/*
 * XREFs of ?Invoke@CDrivesDefragmentCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61203640@@@details@wil@@QEAA_NXZ
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z
 *     ?InvokeAsync@CDrivesDefragmentCommand@@AEAA?AUfire_and_forget@winrt@@PEAUIShellItemArray@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDrivesDefragmentCommand::Invoke(
        CDrivesDefragmentCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  unsigned int v5; // ebx
  IUnknown *v7; // rcx
  __int64 v8; // [rsp+28h] [rbp-30h]
  _BYTE v9[8]; // [rsp+30h] [rbp-28h] BYREF
  HWND phwnd; // [rsp+38h] [rbp-20h] BYREF

  v5 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61203640>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61203640>::GetImpl'::`2'::impl) )
  {
    if ( a2 )
    {
      CDrivesDefragmentCommand::InvokeAsync((__int64)this - 16, v9, (__int64)a2);
    }
    return 0LL;
  }
  else
  {
    if ( *((_WORD *)this + 32) )
    {
      v7 = (IUnknown *)*((_QWORD *)this - 1);
      phwnd = 0LL;
      GetWindowFromSite(v7, &phwnd);
      LODWORD(v8) = 3;
      return (unsigned int)ShellExecCmdLine((__int64)phwnd, (__int64)this + 64, 0LL, 1LL, 0LL, v8);
    }
    return v5;
  }
}
