/*
 * XREFs of ?s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180067D00
 * Callers:
 *     <none>
 * Callees:
 *     DSA_Destroy @ 0x1800671C4 (DSA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1800681EC (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x18006845C (DPA_Destroy.c)
 *     ?Release@CBrowserProgressAggregator@@UEAAKXZ @ 0x1800685B0 (-Release@CBrowserProgressAggregator@@UEAAKXZ.c)
 *     DSA_DeleteItem @ 0x180076158 (DSA_DeleteItem.c)
 *     ?_UpdateInfoBars@CBrowserProgressAggregator@@AEAAXPEAV?$CDSA@U_GUID@@@@PEAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z @ 0x180116654 (-_UpdateInfoBars@CBrowserProgressAggregator@@AEAAXPEAV-$CDSA@U_GUID@@@@PEAV-$CDPA@UIInfoBarMessa.c)
 *     DPA_DeletePtr @ 0x1801167B8 (DPA_DeletePtr.c)
 *     ?_UpdateTarget@CBrowserProgressAggregator@@AEAAXPEAV?$CDSA@U_GUID@@@@PEAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z @ 0x180118AAC (-_UpdateTarget@CBrowserProgressAggregator@@AEAAXPEAV-$CDSA@U_GUID@@@@PEAV-$CDPA@UIInfoBarMessage.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1805FD9D4 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall CBrowserProgressAggregator::s_WndProc(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  LONG_PTR WindowLongPtrW; // r15
  HDSA v9; // rbx
  struct _DPA *v10; // rdi
  WPARAM v11; // rsi
  int v12; // eax
  int v13; // r14d
  int i; // edi
  int v15; // r12d
  int v16; // r13d
  int v19; // eax
  int v20; // r14d
  int j; // edi
  int v22; // r12d
  int v23; // r13d
  PVOID v24; // r14
  int v25; // esi
  HWND v26; // rcx
  PVOID v27; // r14
  int v28; // esi
  struct _DSA *v29; // rax
  struct _DPA *v30; // rax
  HDPA hdpa; // [rsp+20h] [rbp-38h] BYREF
  __int64 v32; // [rsp+28h] [rbp-30h]
  void *ppvOut; // [rsp+30h] [rbp-28h] BYREF
  HDSA hdsa[2]; // [rsp+38h] [rbp-20h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  v32 = 0LL;
  v9 = 0LL;
  hdsa[0] = 0LL;
  v10 = 0LL;
  hdpa = 0LL;
  switch ( Msg )
  {
    case 0x82u:
      SetWindowLongPtrW(hWnd, 0, 0LL);
      goto LABEL_17;
    case 0x113u:
      if ( WindowLongPtrW )
      {
        _InterlockedIncrement((volatile signed __int32 *)(WindowLongPtrW + 16));
        EnterCriticalSection((LPCRITICAL_SECTION)(WindowLongPtrW + 24));
        v11 = wParam - 1;
        if ( v11 )
        {
          if ( v11 != 1 )
          {
LABEL_6:
            LeaveCriticalSection((LPCRITICAL_SECTION)(WindowLongPtrW + 24));
            ppvOut = 0LL;
            if ( IUnknown_QueryService(
                   *(IUnknown **)(WindowLongPtrW + 136),
                   &IID_IInfoBarHost,
                   &GUID_e38fe0f3_3db0_47ee_a314_25cf7f4bf521,
                   &ppvOut) >= 0 )
            {
              v12 = 0;
              v9 = hdsa[0];
              if ( hdsa[0] )
                v13 = *(_DWORD *)hdsa[0];
              else
                v13 = 0;
              for ( i = 0; i < v13; ++i )
              {
                v12 = -2147467259;
                *(_OWORD *)hdsa = 0LL;
                if ( !v9 )
                  break;
                if ( *(int *)v9 <= 0 )
                  break;
                memcpy_0(hdsa, *((const void **)v9 + 1), *((unsigned int *)v9 + 5));
                v12 = (*(__int64 (__fastcall **)(void *, HDSA *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, hdsa);
                if ( v12 < 0 )
                  break;
                if ( !DSA_DeleteItem(v9, 0) )
                {
                  v12 = -2147467259;
                  break;
                }
                v12 = 0;
              }
              v10 = hdpa;
              if ( hdpa )
                v15 = *(_DWORD *)hdpa;
              else
                v15 = 0;
              v16 = 0;
              if ( v12 >= 0 )
              {
                do
                {
                  if ( v16 >= v15 )
                    break;
                  v27 = DPA_DeletePtr(v10, 0);
                  v28 = (*(__int64 (__fastcall **)(void *, PVOID))(*(_QWORD *)ppvOut + 24LL))(ppvOut, v27);
                  (*(void (__fastcall **)(PVOID))(*(_QWORD *)v27 + 16LL))(v27);
                  ++v16;
                }
                while ( v28 >= 0 );
              }
LABEL_15:
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
LABEL_16:
              CBrowserProgressAggregator::Release((CBrowserProgressAggregator *)WindowLongPtrW);
LABEL_17:
              if ( v9 )
                DSA_Destroy(v9);
              if ( v10 )
                DPA_DestroyCallback(v10, DPA_ReleaseCB<IChildId>, 0LL);
              return v32;
            }
            goto LABEL_63;
          }
          KillTimer(hWnd, 2uLL);
          *(_DWORD *)(WindowLongPtrW + 88) = 0;
          v26 = *(HWND *)(WindowLongPtrW + 104);
          if ( v26 )
            PostMessageW(v26, *(_DWORD *)(WindowLongPtrW + 112), 0LL, 10000LL);
        }
        CBrowserProgressAggregator::_UpdateTarget(WindowLongPtrW, hdsa, &hdpa);
        goto LABEL_6;
      }
      break;
    case 0x8000u:
      if ( WindowLongPtrW )
      {
        _InterlockedIncrement((volatile signed __int32 *)(WindowLongPtrW + 16));
        EnterCriticalSection((LPCRITICAL_SECTION)(WindowLongPtrW + 24));
        CBrowserProgressAggregator::_UpdateTarget(WindowLongPtrW, hdsa, &hdpa);
        LeaveCriticalSection((LPCRITICAL_SECTION)(WindowLongPtrW + 24));
        ppvOut = 0LL;
        if ( IUnknown_QueryService(
               *(IUnknown **)(WindowLongPtrW + 136),
               &IID_IInfoBarHost,
               &GUID_e38fe0f3_3db0_47ee_a314_25cf7f4bf521,
               &ppvOut) >= 0 )
        {
          v19 = 0;
          v9 = hdsa[0];
          if ( hdsa[0] )
            v20 = *(_DWORD *)hdsa[0];
          else
            v20 = 0;
          for ( j = 0; j < v20; ++j )
          {
            v19 = -2147467259;
            *(_OWORD *)hdsa = 0LL;
            if ( !v9 )
              break;
            if ( *(int *)v9 <= 0 )
              break;
            memcpy_0(hdsa, *((const void **)v9 + 1), *((unsigned int *)v9 + 5));
            v19 = (*(__int64 (__fastcall **)(void *, HDSA *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, hdsa);
            if ( v19 < 0 )
              break;
            if ( !DSA_DeleteItem(v9, 0) )
            {
              v19 = -2147467259;
              break;
            }
            v19 = 0;
          }
          v10 = hdpa;
          if ( hdpa )
            v22 = *(_DWORD *)hdpa;
          else
            v22 = 0;
          v23 = 0;
          if ( v19 >= 0 )
          {
            do
            {
              if ( v23 >= v22 )
                break;
              v24 = DPA_DeletePtr(v10, 0);
              v25 = (*(__int64 (__fastcall **)(void *, PVOID))(*(_QWORD *)ppvOut + 24LL))(ppvOut, v24);
              (*(void (__fastcall **)(PVOID))(*(_QWORD *)v24 + 16LL))(v24);
              ++v23;
            }
            while ( v25 >= 0 );
          }
          goto LABEL_15;
        }
LABEL_63:
        v9 = hdsa[0];
        v10 = hdpa;
        goto LABEL_16;
      }
      break;
    case 0x8001u:
      if ( WindowLongPtrW )
      {
        _InterlockedIncrement((volatile signed __int32 *)(WindowLongPtrW + 16));
        EnterCriticalSection((LPCRITICAL_SECTION)(WindowLongPtrW + 24));
        v29 = *(struct _DSA **)(WindowLongPtrW + 152);
        *(_QWORD *)(WindowLongPtrW + 152) = 0LL;
        hdsa[0] = v29;
        v30 = *(struct _DPA **)(WindowLongPtrW + 144);
        *(_QWORD *)(WindowLongPtrW + 144) = 0LL;
        hdpa = v30;
        LeaveCriticalSection((LPCRITICAL_SECTION)(WindowLongPtrW + 24));
        CBrowserProgressAggregator::_UpdateInfoBars(WindowLongPtrW, hdsa, &hdpa);
        CBrowserProgressAggregator::Release((CBrowserProgressAggregator *)WindowLongPtrW);
        v9 = hdsa[0];
        v10 = hdpa;
        goto LABEL_17;
      }
      break;
    default:
      return DefWindowProcW(hWnd, Msg, wParam, lParam);
  }
  return v32;
}
