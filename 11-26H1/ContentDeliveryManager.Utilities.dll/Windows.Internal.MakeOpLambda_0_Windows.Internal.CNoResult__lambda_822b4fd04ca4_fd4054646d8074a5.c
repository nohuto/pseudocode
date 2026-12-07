/*
 * XREFs of Windows::Internal::MakeOpLambda_0_Windows::Internal::CNoResult__lambda_822b4fd04ca4bb1472820328fff37fc1___
 * Callers:
 *     ?EnableContextualSuggestionsAsync@ContentManagementService@ContentManagement@@UEAAJEPEAPEAUIAsyncAction@Foundation@Windows@@@Z
 * Callees:
 *     ??0?$ComPtr@VContentManagementService@ContentManagement@@@WRL@Microsoft@@QEAA@$$QEAV012@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z
 */

void *__fastcall Windows::Internal::MakeOpLambda_0_Windows::Internal::CNoResult__lambda_822b4fd04ca4bb1472820328fff37fc1___(
        __int64 a1)
{
  void *v2; // rbx

  v2 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v2 )
  {
    return 0LL;
  }
  *(_QWORD *)v2 = &Windows::Internal::AsyncCallbackBase<Windows::Internal::CMarshaledInterfaceResult<Windows::Foundation::Collections::IVectorView<Windows::Services::TargetedContent::Internal::TargetedContentTriggerInternal *>>>::`vftable';
  Microsoft::WRL::ComPtr<ContentManagement::ContentManagementService>::ComPtr<ContentManagement::ContentManagementService>(
    (_QWORD *)v2 + 1,
    (_QWORD *)a1);
  *((_BYTE *)v2 + 16) = *(_BYTE *)(a1 + 8);
  *(_QWORD *)v2 = off_1800C77A0;
  *((_DWORD *)v2 + 6) = 0;
  `eh vector constructor iterator'(
    (char *)v2 + 32,
    8LL,
    1,
    (void (__fastcall *)(char *))Microsoft::WRL::AgileRef::AgileRef);
  *((_DWORD *)v2 + 6) = 0;
  return v2;
}
