/*
 * XREFs of Windows::Internal::MakeOpLambda_0_Windows::Internal::CNoResult__lambda_986e623d0ce256a5f32fdc507965e6c2___
 * Callers:
 *     ?ResolveLayoutBindingsAsync@ContentManagementService@ContentManagement@@UEAAJPEAUHSTRING__@@PEAPEAUIAsyncAction@Foundation@Windows@@@Z
 * Callees:
 *     ??0?$ComPtr@VContentManagementService@ContentManagement@@@WRL@Microsoft@@QEAA@$$QEAV012@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z
 */

// Hidden C++ exception states: #wind=3
void *__fastcall Windows::Internal::MakeOpLambda_0_Windows::Internal::CNoResult__lambda_986e623d0ce256a5f32fdc507965e6c2___(
        __int64 a1)
{
  void *v2; // rbx
  __int64 v3; // rcx

  v2 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v2 )
  {
    return 0LL;
  }
  *(_QWORD *)v2 = &Windows::Internal::AsyncCallbackBase<Windows::Internal::CMarshaledInterfaceResult<Windows::Foundation::Collections::IVectorView<Windows::Services::TargetedContent::Internal::TargetedContentTriggerInternal *>>>::`vftable';
  Microsoft::WRL::ComPtr<ContentManagement::ContentManagementService>::ComPtr<ContentManagement::ContentManagementService>(
    (_QWORD *)v2 + 1,
    (_QWORD *)a1);
  *(_QWORD *)(v3 + 8) = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_BYTE *)(v3 + 16) = 0;
  *(_BYTE *)(a1 + 16) = 1;
  *(_QWORD *)v2 = off_1800C6FA0;
  *((_DWORD *)v2 + 8) = 0;
  `eh vector constructor iterator'(
    (char *)v2 + 40,
    8LL,
    1,
    (void (__fastcall *)(char *))Microsoft::WRL::AgileRef::AgileRef);
  *((_DWORD *)v2 + 8) = 0;
  return v2;
}
