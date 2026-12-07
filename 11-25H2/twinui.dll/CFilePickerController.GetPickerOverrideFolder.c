/*
 * XREFs of ?GetPickerOverrideFolder@CFilePickerController@@AEAAJPEAPEAUIShellItem@@@Z
 * Callers:
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?GetAllowedOverrideFolderParsingName@@YAJQEBGPEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     BindCtx_AddObjectParam_0
 *     BindCtx_CreateWithObjectParam_3
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFilePickerController::GetPickerOverrideFolder(IBindCtx *this, struct IShellItem **a2)
{
  int AllowedOverrideFolderParsingName; // ebx
  __int64 v4; // rdx
  int v5; // eax
  CDummyUnknown *v6; // r8
  __int64 v7; // rdx
  unsigned __int16 *v9; // [rsp+28h] [rbp-18h] BYREF
  char v10; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  IBindCtx *pbc; // [rsp+50h] [rbp+10h] BYREF
  LPVOID pv; // [rsp+58h] [rbp+18h] BYREF

  pbc = this;
  *a2 = 0LL;
  pv = 0LL;
  v9 = 0LL;
  v10 = 1;
  AllowedOverrideFolderParsingName = GetAllowedOverrideFolderParsingName((unsigned __int16 *)this, &v9);
  if ( v10 )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      v9);
  }
  if ( AllowedOverrideFolderParsingName >= 0 )
  {
    pbc = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pbc);
    v5 = BindCtx_CreateWithObjectParam_3((__int64)L"Parse Translate Aliases", v4, (__int64 *)&pbc);
    AllowedOverrideFolderParsingName = v5;
    if ( v5 >= 0 )
    {
      v5 = BindCtx_AddObjectParam_0((__int64)pbc, (__int64)L"BindApplicationAsFolder", v6);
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
        v7 = 312LL;
      }
      else
      {
        v7 = 311LL;
      }
    }
    else
    {
      v7 = 310LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v5);
LABEL_14:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pbc);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
    return (unsigned int)AllowedOverrideFolderParsingName;
  }
  if ( pv )
  {
    CoTaskMemFree(pv);
  }
  return (unsigned int)AllowedOverrideFolderParsingName;
}
