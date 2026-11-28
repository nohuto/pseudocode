/*
 * XREFs of ?Invoke@CSharePointView@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x180487240
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_OnClickEvent@CSharePointView@@AEAAJHPEAUtagVARIANT@@@Z @ 0x180488E1C (-_OnClickEvent@CSharePointView@@AEAAJHPEAUtagVARIANT@@@Z.c)
 *     ?_OnDocumentComplete@CSharePointView@@AEAAHXZ @ 0x180488F2C (-_OnDocumentComplete@CSharePointView@@AEAAHXZ.c)
 *     ?_OnFocusChange@CSharePointView@@AEAAJH@Z @ 0x180488FBC (-_OnFocusChange@CSharePointView@@AEAAJH@Z.c)
 *     ?_OnKeyEvent@CSharePointView@@AEAAJPEAUtagVARIANT@@@Z @ 0x180489060 (-_OnKeyEvent@CSharePointView@@AEAAJPEAUtagVARIANT@@@Z.c)
 *     ?_ShowProgress@CSharePointView@@AEAAXH@Z @ 0x180489A88 (-_ShowProgress@CSharePointView@@AEAAXH@Z.c)
 *     ?_SyncDocEvents@CSharePointView@@AEAAXH@Z @ 0x180489BD0 (-_SyncDocEvents@CSharePointView@@AEAAXH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSharePointView::Invoke(
        CSharePointView *this,
        int a2,
        const struct _GUID *a3,
        __int64 a4,
        unsigned __int16 a5,
        struct tagDISPPARAMS *a6,
        struct tagVARIANT *a7)
{
  int v8; // eax
  HWND v9; // rcx
  VARIANTARG *rgvarg; // rsi
  LONGLONG llVal; // rcx
  OLECHAR *v12; // rbx
  int v13; // edx
  int v14; // edx
  __int64 v16; // [rsp+48h] [rbp-29h] BYREF
  __int16 v17; // [rsp+50h] [rbp-21h] BYREF
  __int128 v18; // [rsp+52h] [rbp-1Fh]
  int v19; // [rsp+62h] [rbp-Fh]
  __int16 v20; // [rsp+66h] [rbp-Bh]
  __int128 v21; // [rsp+68h] [rbp-9h] BYREF
  __int64 v22; // [rsp+78h] [rbp+7h]

  if ( a7 )
  {
    *(_OWORD *)&a7->vt = 0LL;
    a7->pRecInfo = 0LL;
  }
  switch ( a2 )
  {
    case -2147418112:
      v14 = 0;
      goto LABEL_34;
    case -2147418111:
      v14 = 1;
LABEL_34:
      CSharePointView::_OnFocusChange((CSharePointView *)((char *)this - 8), v14);
      return 0LL;
    case -602:
      CSharePointView::_OnKeyEvent((CSharePointView *)((char *)this - 8), a7);
      return 0LL;
    case -601:
      v13 = 1;
      goto LABEL_30;
    case -600:
      v13 = 0;
LABEL_30:
      CSharePointView::_OnClickEvent((CSharePointView *)((char *)this - 8), v13, a7);
      return 0LL;
    case 250:
      if ( *((_DWORD *)this + 464) || a6->cArgs != 7 )
        return 0LL;
      rgvarg = a6->rgvarg;
      if ( a6->rgvarg[6].vt == 9 )
      {
        v16 = 0LL;
        if ( (**(int (__fastcall ***)(LONGLONG, GUID *, __int64 *))rgvarg[6].llVal)(
               rgvarg[6].llVal,
               &GUID_d30c1661_cdaf_11d0_8a3e_00c04fc9e26e,
               &v16) >= 0 )
        {
          if ( rgvarg[5].vt == 16396 )
          {
            llVal = rgvarg[5].llVal;
            if ( *(_WORD *)llVal == 8 )
            {
              v12 = SysAllocString(*(const OLECHAR **)(llVal + 8));
              if ( v12 )
              {
                v21 = 0LL;
                v22 = 0LL;
                v17 = 3;
                v18 = 0LL;
                v19 = 0;
                v20 = 0;
                WORD3(v18) = 1;
                (*(void (__fastcall **)(__int64, OLECHAR *, __int16 *, __int128 *, __int128 *, __int128 *))(*(_QWORD *)v16 + 88LL))(
                  v16,
                  v12,
                  &v17,
                  &v21,
                  &v21,
                  &v21);
              }
              SysFreeString(v12);
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        }
      }
      if ( rgvarg->vt == 16395 )
        *rgvarg->bstrVal = -1;
LABEL_15:
      *((_DWORD *)this + 464) = 0;
      return 0LL;
    case 259:
      CSharePointView::_ShowProgress((CSharePointView *)((char *)this - 8), 0);
      v8 = CSharePointView::_OnDocumentComplete((CSharePointView *)((char *)this - 8));
      v9 = (HWND)*((_QWORD *)this + 228);
      if ( v8 )
      {
        ShowWindow(v9, 5);
        CSharePointView::_SyncDocEvents((CSharePointView *)((char *)this - 8), 1);
      }
      else
      {
        ShowWindow(v9, 0);
      }
      goto LABEL_15;
    case 1023:
      a7->vt = 11;
      a7->iVal = 0;
      break;
  }
  return 0LL;
}
