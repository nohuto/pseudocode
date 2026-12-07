/*
 * XREFs of ?Invoke@CNewItemSubCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callers:
 *     ?Invoke@CNewItemSubCommand@@W7EAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callees:
 *     ??$ShellNewItemSubCommandInvoke@AEAY0EA@DAEA_K@ShellNewItemMenuTelemetry@@SAXAEAY0EA@DAEA_K@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62059635@@@details@wil@@QEAA_NXZ
 *     ?CreateAndInitializeNewMenu@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHInvokeCommandOnContextMenu2@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIContextMenu@@KIPEBDPEBGPEBUtagPOINT@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CNewItemSubCommand::Invoke(
        CNewItemSubCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  unsigned int v4; // ebx
  const char *v5; // rsi
  const struct _GUID *v6; // rdx
  int v7; // eax
  struct IContextMenu *v8; // rbx
  IUnknown *v9; // rdi
  HWND phwnd; // [rsp+40h] [rbp-28h] BYREF
  struct IContextMenu *v12; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_62059635>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62059635>::GetImpl'::`2'::impl)
    && *((_BYTE *)this + 624) )
  {
    v4 = -2147467263;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3044LL,
      (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)0x80004001LL);
  }
  else
  {
    v5 = (char *)this + 540;
    ShellNewItemMenuTelemetry::ShellNewItemSubCommandInvoke<char (&)[64],unsigned __int64 &>(
      (__int64)this + 540,
      (_DWORD *)this + 154);
    v12 = 0LL;
    v7 = CreateAndInitializeNewMenu(*((struct IUnknown **)this - 1), v6, (void **)&v12);
    v4 = v7;
    if ( v7 >= 0 )
    {
      v8 = v12;
      v9 = (IUnknown *)*((_QWORD *)this - 1);
      phwnd = 0LL;
      GetWindowFromSite(v9, &phwnd);
      v4 = SHInvokeCommandOnContextMenu2(phwnd, v9, (IUnknown *)v8, 603979776, 0x100u, v5, 0LL, 0LL);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3057LL,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v7);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v12);
  }
  return v4;
}
