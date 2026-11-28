/*
 * XREFs of ?GetPickerOverrideFolder@CFilePickerController@@AEAAJPEAPEAUIShellItem@@@Z @ 0x1800FA850
 * Callers:
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x1800A5220 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800203A8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180076228 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?GetAllowedOverrideFolderParsingName@@YAJQEBGPEAPEAG@Z @ 0x1800FA978 (-GetAllowedOverrideFolderParsingName@@YAJQEBGPEAPEAG@Z.c)
 *     BindCtx_AddObjectParam_0 @ 0x1802B91C4 (BindCtx_AddObjectParam_0.c)
 *     BindCtx_CreateWithObjectParam_3 @ 0x1802B9244 (BindCtx_CreateWithObjectParam_3.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFilePickerController::GetPickerOverrideFolder(IBindCtx *this, struct IShellItem **a2)
{
  int AllowedOverrideFolderParsingName; // ebx
  __int64 v4; // rdx
  HRESULT v5; // eax
  __int64 v6; // rdx
  unsigned __int16 *v8; // [rsp+28h] [rbp-18h] BYREF
  char v9; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  IBindCtx *pbc; // [rsp+50h] [rbp+10h] BYREF
  LPVOID pv; // [rsp+58h] [rbp+18h] BYREF

  pbc = this;
  *a2 = 0LL;
  pv = 0LL;
  v8 = 0LL;
  v9 = 1;
  AllowedOverrideFolderParsingName = GetAllowedOverrideFolderParsingName((const unsigned __int16 *const)this, &v8);
  if ( v9 )
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      v8);
  if ( AllowedOverrideFolderParsingName >= 0 )
  {
    pbc = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pbc);
    v5 = BindCtx_CreateWithObjectParam_3(L"Parse Translate Aliases", v4, &pbc);
    AllowedOverrideFolderParsingName = v5;
    if ( v5 >= 0 )
    {
      v5 = BindCtx_AddObjectParam_0(pbc, L"BindApplicationAsFolder");
      AllowedOverrideFolderParsingName = v5;
      if ( v5 >= 0 )
      {
        v5 = SHCreateItemFromParsingName((PCWSTR)pv, pbc, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
        AllowedOverrideFolderParsingName = v5;
        if ( v5 >= 0 )
        {
          AllowedOverrideFolderParsingName = 0;
          goto LABEL_14;
        }
        v6 = 312LL;
      }
      else
      {
        v6 = 311LL;
      }
    }
    else
    {
      v6 = 310LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v5);
LABEL_14:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pbc);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
    return (unsigned int)AllowedOverrideFolderParsingName;
  }
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)AllowedOverrideFolderParsingName;
}
