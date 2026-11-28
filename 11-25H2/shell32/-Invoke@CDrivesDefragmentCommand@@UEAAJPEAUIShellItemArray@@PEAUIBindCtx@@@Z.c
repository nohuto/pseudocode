/*
 * XREFs of ?Invoke@CDrivesDefragmentCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180311450
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x18001E8F8 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?InvokeAsync@CDrivesDefragmentCommand@@AEAA?AUfire_and_forget@winrt@@PEAUIShellItemArray@@@Z @ 0x1803118B8 (-InvokeAsync@CDrivesDefragmentCommand@@AEAA-AUfire_and_forget@winrt@@PEAUIShellItemArray@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61203640@@@details@wil@@QEAA_NXZ @ 0x1803139C0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61203640@@@details@wil@@QEAA_NXZ.c)
 */

__int64 __fastcall CDrivesDefragmentCommand::Invoke(
        CDrivesDefragmentCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  unsigned int v5; // ebx
  IUnknown *v7; // rcx
  _BYTE v8[8]; // [rsp+30h] [rbp-28h] BYREF
  HWND phwnd; // [rsp+38h] [rbp-20h] BYREF

  v5 = 0;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61203640>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61203640>::GetImpl'::`2'::impl) )
  {
    if ( a2 )
      CDrivesDefragmentCommand::InvokeAsync((char *)this - 16, v8, a2);
    return 0LL;
  }
  else
  {
    if ( *((_WORD *)this + 32) )
    {
      v7 = (IUnknown *)*((_QWORD *)this - 1);
      phwnd = 0LL;
      GetWindowFromSite(v7, &phwnd);
      return (unsigned int)ShellExecCmdLine(phwnd, (char *)this + 64, 0LL, 1LL, 0LL, 3);
    }
    return v5;
  }
}
