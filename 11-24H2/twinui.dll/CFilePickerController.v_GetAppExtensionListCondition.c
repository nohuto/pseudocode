/*
 * XREFs of ?v_GetAppExtensionListCondition@CFilePickerController@@EEAAJW4EXTENSIONLIST_PINNED_OPTION@@PEAPEAUICondition@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAA@XZ
 *     ?_GetFileTypes@CPickerController@@IEAAJPEAPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z
 *     ?CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@AEBU_tagpropertykey@@PEAPEBGIPEAPEAUICondition@@@Z
 *     ?FillFileTypesArray@@YAJPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAV?$CDPACoTaskMem@G@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFilePickerController::v_GetAppExtensionListCondition(__int64 a1, int a2, void **a3)
{
  int FileTypes; // ebx
  unsigned int v7; // ecx
  __int64 v8; // rdx
  const PROPERTYKEY *v9; // r9
  __int64 v11; // [rsp+40h] [rbp-30h] BYREF
  struct _DPA *v12; // [rsp+48h] [rbp-28h] BYREF
  __int128 v13; // [rsp+50h] [rbp-20h] BYREF
  int v14; // [rsp+60h] [rbp-10h]

  *a3 = 0LL;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  FileTypes = CPickerController::_GetFileTypes(a1, &v11);
  if ( FileTypes >= 0 )
  {
    v12 = 0LL;
    FileTypes = FillFileTypesArray(v11, &v12);
    if ( FileTypes < 0 )
    {
LABEL_11:
      CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::~CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>(&v12);
      goto LABEL_12;
    }
    v13 = 0LL;
    v14 = 0;
    (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a1 + 232LL))(a1, &v13);
    if ( v12 )
    {
      v7 = *(_DWORD *)v12;
      if ( *(_DWORD *)v12 )
      {
        v8 = *((_QWORD *)v12 + 1);
LABEL_8:
        v9 = (const PROPERTYKEY *)&v13;
        if ( !v7 )
        {
          v9 = &PKEY_Null;
        }
        FileTypes = CreateConditionForExtensionList(a2, 1, 0, (__int64)v9, v8, v7, a3);
        goto LABEL_11;
      }
    }
    else
    {
      v7 = 0;
    }
    v8 = 0LL;
    goto LABEL_8;
  }
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return (unsigned int)FileTypes;
}
