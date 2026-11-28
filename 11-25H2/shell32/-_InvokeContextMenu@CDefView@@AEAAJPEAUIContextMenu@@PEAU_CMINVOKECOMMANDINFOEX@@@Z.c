/*
 * XREFs of ?_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x18002A644
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18018B168 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?Invoke@CDefView@@UEAAXPEAUIContextMenu@@PEAUIShellItemArray@@PEAUHMENU__@@IUtagPOINT@@@Z @ 0x1802E8710 (-Invoke@CDefView@@UEAAXPEAUIContextMenu@@PEAUIShellItemArray@@PEAUHMENU__@@IUtagPOINT@@@Z.c)
 *     ?_ExplorerCommand@CDefView@@AEAAJI@Z @ 0x1802F5104 (-_ExplorerCommand@CDefView@@AEAAJI@Z.c)
 * Callees:
 *     ?GetWorkingDirectory@CDefView@@AEAAJPEAPEAG@Z @ 0x18002A784 (-GetWorkingDirectory@CDefView@@AEAAJPEAPEAG@Z.c)
 *     ?_ReportDevirtualizationSQMData@CDefView@@AEAAXW4SQM_DEVIRTUALIZATION_SOURCE@@@Z @ 0x18002A8FC (-_ReportDevirtualizationSQMData@CDefView@@AEAAXW4SQM_DEVIRTUALIZATION_SOURCE@@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18003A140 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ @ 0x180082BA4 (-_OnDelayedSelectionChange@CDefView@@AEAAXXZ.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x180082CF4 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_InvokeContextMenu(
        CDefView *this,
        struct IContextMenu *a2,
        struct _CMINVOKECOMMANDINFOEX *a3)
{
  int WorkingDirectory; // eax
  WCHAR *v7; // rbx
  unsigned __int64 v8; // rax
  DWORD fMask; // eax
  int v10; // esi
  PCWSTR pwszSrc[2]; // [rsp+20h] [rbp-158h] BYREF
  CHAR pszDst[272]; // [rsp+30h] [rbp-148h] BYREF

  pwszSrc[0] = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    pwszSrc,
    0LL);
  WorkingDirectory = CDefView::GetWorkingDirectory(this, (unsigned __int16 **)pwszSrc);
  v7 = (WCHAR *)pwszSrc[0];
  if ( WorkingDirectory >= 0 )
  {
    a3->lpDirectoryW = pwszSrc[0];
    v8 = -1LL;
    do
      ++v8;
    while ( v7[v8] );
    if ( v8 < 0x104 )
    {
      SHUnicodeToAnsi(v7, pszDst, 260);
      a3->lpDirectory = pszDst;
    }
    a3->fMask |= 0x4000u;
  }
  fMask = a3->fMask;
  if ( (fMask & 0x20000000) == 0 )
  {
    GetMsgPos(&a3->ptInvoke);
    a3->fMask |= 0x20000000u;
    fMask = a3->fMask;
  }
  a3->fMask = fMask | 0x100000;
  CDefView::_OnDelayedSelectionChange(this);
  v10 = CDefView::_FireEvent(this, 202, 0LL);
  if ( v10 >= 0 )
    v10 = ((__int64 (__fastcall *)(struct IContextMenu *, struct _CMINVOKECOMMANDINFOEX *))a2->lpVtbl->InvokeCommand)(
            a2,
            a3);
  CDefView::_ReportDevirtualizationSQMData(this);
  if ( v7 )
    CoTaskMemFree(v7);
  return (unsigned int)v10;
}
