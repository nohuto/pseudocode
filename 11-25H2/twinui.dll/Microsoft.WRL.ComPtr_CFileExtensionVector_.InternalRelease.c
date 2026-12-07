/*
 * XREFs of ?InternalRelease@?$ComPtr@VCFileExtensionVector@@@WRL@Microsoft@@IEAAKXZ
 * Callers:
 *     ??$MakeAndInitialize@VCFileExtensionVector@@V1@W4EXTENSIONFORMATOPTIONS@@HHH@Details@WRL@Microsoft@@YAJPEAPEAVCFileExtensionVector@@$$QEAW4EXTENSIONFORMATOPTIONS@@$$QEAH22@Z
 *     ?s_InitializePickerParams@CStorageLibraryUI@@CAJPEAUIShellItem@@PEAVCPickerParameters@@@Z
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@V?$CValidatingVector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CFileExtensionVector>::InternalRelease(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CValidatingVector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>>::Release(v1);
  }
  return result;
}
