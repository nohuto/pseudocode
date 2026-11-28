/*
 * XREFs of ?s_SubclassWndProc@CNotifySubclassWndProc@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x18000FDC0
 * Callers:
 *     <none>
 * Callees:
 *     ?s_CompareRegisterData@CNotifySubclassWndProc@@CAHPEBUNOTIFYREGISTERDATA@1@0_J@Z @ 0x180010104 (-s_CompareRegisterData@CNotifySubclassWndProc@@CAHPEBUNOTIFYREGISTERDATA@1@0_J@Z.c)
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     _GetProcFromComCtl32 @ 0x180190E5C (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

LRESULT __fastcall CNotifySubclassWndProc::s_SubclassWndProc(
        HWND hWnd,
        __int64 uMsg,
        WPARAM wParam,
        LPARAM lParam,
        UINT_PTR uIdSubclass,
        DWORD_PTR dwRefData)
{
  HDSA *v6; // rsi
  __int64 v7; // rbx
  int *v10; // r14
  int v11; // eax
  int v12; // ebp
  int v13; // r15d
  int v14; // eax
  const struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *v15; // rdx
  int v16; // edi
  int v17; // eax
  __int64 (__fastcall *v20)(HWND, __int64, WPARAM, LPARAM); // rax
  int v21; // ebp
  const struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *ItemPtr; // rax
  _QWORD *v23; // rax
  _QWORD *v24; // r14
  HANDLE v25; // rdi
  LPITEMIDLIST *pppidl; // [rsp+40h] [rbp-58h] BYREF
  __int128 v27; // [rsp+48h] [rbp-50h] BYREF
  __int64 v28; // [rsp+58h] [rbp-40h]
  HWND v29; // [rsp+A0h] [rbp+8h]
  unsigned int v30; // [rsp+A8h] [rbp+10h]

  v30 = uMsg;
  v29 = hWnd;
  v6 = (HDSA *)dwRefData;
  v7 = 0LL;
  if ( dwRefData )
  {
    v10 = *(int **)(dwRefData + 8);
    v11 = 0;
    v28 = 0LL;
    v27 = 0LL;
    HIDWORD(v27) = uMsg;
    if ( v10 )
      v11 = *v10;
    v12 = 0;
    v13 = v11 - 1;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( v12 > v13 )
          return (*((__int64 (__fastcall **)(HDSA *, HWND, _QWORD, WPARAM, LPARAM))*v6 + 1))(
                   v6,
                   v29,
                   v30,
                   wParam,
                   lParam);
        v14 = (v13 + v12) / 2;
        v15 = 0LL;
        v16 = v14;
        if ( v10 && v14 >= 0 && v14 < *v10 )
          v15 = (const struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *)(*((_QWORD *)v10 + 1)
                                                                          + (unsigned int)(v10[5] * v14));
        v17 = CNotifySubclassWndProc::s_CompareRegisterData(
                (const struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *)&v27,
                v15,
                0LL);
        if ( v17 >= 0 )
          break;
        v13 = v16 - 1;
      }
      if ( v17 <= 0 )
        break;
      v12 = v16 + 1;
    }
    if ( v16 > 0 )
    {
      do
      {
        v21 = v16 - 1;
        ItemPtr = (const struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *)DSA_GetItemPtr(v6[1], v16 - 1);
        if ( (unsigned int)CNotifySubclassWndProc::s_CompareRegisterData(
                             (const struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *)&v27,
                             ItemPtr,
                             0LL) )
          break;
        --v16;
      }
      while ( v21 > 0 );
    }
    if ( v16 == -1 )
      return (*((__int64 (__fastcall **)(HDSA *, HWND, _QWORD, WPARAM, LPARAM))*v6 + 1))(v6, v29, v30, wParam, lParam);
    v23 = DSA_GetItemPtr(v6[1], v16);
    pppidl = 0LL;
    v24 = v23;
    LODWORD(dwRefData) = 0;
    if ( wParam || lParam )
    {
      v25 = SHChangeNotification_Lock((HANDLE)wParam, lParam, &pppidl, (LONG *)&dwRefData);
      if ( v25 )
      {
        if ( pppidl )
          (*((void (__fastcall **)(HDSA *, _QWORD, _QWORD, LPITEMIDLIST, LPITEMIDLIST, _QWORD))*v6 + 3))(
            v6,
            *v24,
            (unsigned int)dwRefData,
            *pppidl,
            pppidl[1],
            v24[2]);
        SHChangeNotification_Unlock(v25);
      }
    }
  }
  else
  {
    v20 = (__int64 (__fastcall *)(HWND, __int64, WPARAM, LPARAM))qword_18075DAF0;
    if ( qword_18075DAF0 == -1 )
    {
      GetProcFromComCtl32(&qword_18075DAF0, 413LL);
      v20 = (__int64 (__fastcall *)(HWND, __int64, WPARAM, LPARAM))qword_18075DAF0;
      uMsg = v30;
      hWnd = v29;
    }
    if ( v20 )
      return v20(hWnd, uMsg, wParam, lParam);
  }
  return v7;
}
