/*
 * XREFs of ?GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z
 * Callers:
 *     ?_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAU2@@Z
 *     ?FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z
 *     ?InitializeWithAppIdFilter@CExtensionList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@$$QEAV?$function@$$A6A_NPEBG@Z@wistd@@@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall GetAppIdForExtensionListItem(struct IExtensionListItem *a1, char **a2)
{
  __int64 v3; // rax
  __int64 (__fastcall *v5)(struct IExtensionListItem *, __int64 *); // rbx
  int v6; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rdi
  __int64 (__fastcall ***v9)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v10)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, __int64 *); // rdi
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  HSTRING string[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v18; // [rsp+60h] [rbp+28h] BYREF
  __int64 v19; // [rsp+68h] [rbp+30h] BYREF
  __int64 (__fastcall ***v20)(_QWORD, GUID *, __int64 *); // [rsp+70h] [rbp+38h] BYREF
  __int64 v21; // [rsp+78h] [rbp+40h] BYREF

  *a2 = 0LL;
  v3 = *(_QWORD *)a1;
  v21 = 0LL;
  v5 = *(__int64 (__fastcall **)(struct IExtensionListItem *, __int64 *))(v3 + 24);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v21);
  v6 = v5(a1, &v21);
  if ( v6 >= 0 )
  {
    v7 = v21;
    v20 = 0LL;
    v8 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v21 + 80LL);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v20);
    v6 = v8(v7, &v20);
    if ( v6 >= 0 )
    {
      v9 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v20;
      v19 = 0LL;
      v10 = **v20;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v19);
      v6 = v10(v9, &GUID_9308c3c5_c2ac_49d1_a024_660a2bb5d5ac, &v19);
      if ( v6 >= 0 )
      {
        v11 = v19;
        v18 = 0LL;
        v12 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v19 + 48LL);
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v18);
        v6 = v12(v11, &v18);
        if ( v6 >= 0 )
        {
          string[0] = 0LL;
          v6 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v18 + 72LL))(v18, string);
          if ( v6 >= 0 )
          {
            StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
            v6 = _AllocString<CTCoAllocPolicy>(v15, v14, StringRawBuffer, a2);
          }
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(string);
        }
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v18);
      }
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v19);
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v20);
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v21);
  return (unsigned int)v6;
}
