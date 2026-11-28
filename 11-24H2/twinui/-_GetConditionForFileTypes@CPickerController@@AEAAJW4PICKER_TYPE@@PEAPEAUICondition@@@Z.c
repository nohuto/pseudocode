/*
 * XREFs of ?_GetConditionForFileTypes@CPickerController@@AEAAJW4PICKER_TYPE@@PEAPEAUICondition@@@Z @ 0x1802B1620
 * Callers:
 *     ?_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z @ 0x1800A5588 (-_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@AEBU_tagpropertykey@@PEAPEBGIPEAPEAUICondition@@@Z @ 0x18009A180 (-CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTIO.c)
 *     ?FillFileTypesArray@@YAJPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAV?$CDPACoTaskMem@G@@@Z @ 0x1800D5584 (-FillFileTypesArray@@YAJPEAU-$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAV-$.c)
 *     ??1?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAA@XZ @ 0x1802AC2B4 (--1-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAA@XZ.c)
 *     ?_GetFileTypes@CPickerController@@IEAAJPEAPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x1802B1924 (-_GetFileTypes@CPickerController@@IEAAJPEAPEAU-$IVectorView@PEAUHSTRING__@@@Collections@Foundati.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPickerController::_GetConditionForFileTypes(__int64 a1, __int64 a2, void **a3)
{
  int FileTypes; // ebx
  unsigned int v6; // ecx
  __int64 v7; // rdx
  const PROPERTYKEY *v8; // r9
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF
  struct _DPA *v11; // [rsp+68h] [rbp+20h] BYREF

  *a3 = 0LL;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  FileTypes = CPickerController::_GetFileTypes(a1, &v10);
  if ( FileTypes >= 0 )
  {
    v11 = 0LL;
    FileTypes = FillFileTypesArray(v10, &v11);
    if ( FileTypes < 0 )
    {
LABEL_11:
      CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::~CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>(&v11);
      goto LABEL_12;
    }
    if ( v11 )
    {
      v6 = *(_DWORD *)v11;
      if ( *(_DWORD *)v11 )
      {
        v7 = *((_QWORD *)v11 + 1);
LABEL_8:
        v8 = &PKEY_AppContract_SupportedFileTypes;
        if ( !v6 )
          v8 = &PKEY_Null;
        FileTypes = CreateConditionForExtensionList(0, 0, 0, (__int64)v8, v7, v6, a3);
        goto LABEL_11;
      }
    }
    else
    {
      v6 = 0;
    }
    v7 = 0LL;
    goto LABEL_8;
  }
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  return (unsigned int)FileTypes;
}
