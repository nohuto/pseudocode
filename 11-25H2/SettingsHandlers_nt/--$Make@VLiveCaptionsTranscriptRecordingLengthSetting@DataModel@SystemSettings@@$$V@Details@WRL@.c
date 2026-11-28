/*
 * XREFs of ??$Make@VLiveCaptionsTranscriptRecordingLengthSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLiveCaptionsTranscriptRecordingLengthSetting@DataModel@SystemSettings@@@12@XZ @ 0x180096748
 * Callers:
 *     ?CreateInstance@LiveCaptionsTranscriptRecordingLengthSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18009A250 (-CreateInstance@LiveCaptionsTranscriptRecordingLengthSetting@DataModel@SystemSettings@@SAJPEBUSe.c)
 * Callees:
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18004EE90 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180060DAC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0LiveCaptionsTranscriptRecordingLengthSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180097E5C (--0LiveCaptionsTranscriptRecordingLengthSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::LiveCaptionsTranscriptRecordingLengthSetting,>(
        __int64 *a1)
{
  SystemSettings::DataModel::LiveCaptionsTranscriptRecordingLengthSetting *v2; // rax
  SystemSettings::DataModel::LiveCaptionsTranscriptRecordingLengthSetting *v3; // rdi
  __int64 v4; // rdi
  SystemSettings::DataModel::LiveCaptionsTranscriptRecordingLengthSetting *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::LiveCaptionsTranscriptRecordingLengthSetting *)operator new(
                                                                                    0xD0uLL,
                                                                                    (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  v6 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0xD0uLL);
    v4 = SystemSettings::DataModel::LiveCaptionsTranscriptRecordingLengthSetting::LiveCaptionsTranscriptRecordingLengthSetting(v3);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v4;
    v6 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v6);
  return a1;
}
