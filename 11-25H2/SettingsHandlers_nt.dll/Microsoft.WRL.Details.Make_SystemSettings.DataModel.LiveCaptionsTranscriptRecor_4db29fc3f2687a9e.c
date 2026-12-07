/*
 * XREFs of ??$Make@VLiveCaptionsTranscriptRecordingLengthSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLiveCaptionsTranscriptRecordingLengthSetting@DataModel@SystemSettings@@@12@XZ
 * Callers:
 *     ?CreateInstance@LiveCaptionsTranscriptRecordingLengthSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z
 * Callees:
 *     ??0LiveCaptionsTranscriptRecordingLengthSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::LiveCaptionsTranscriptRecordingLengthSetting **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::LiveCaptionsTranscriptRecordingLengthSetting,>(
        SystemSettings::DataModel::LiveCaptionsTranscriptRecordingLengthSetting **a1)
{
  SystemSettings::DataModel::LiveCaptionsTranscriptRecordingLengthSetting *v2; // rax
  SystemSettings::DataModel::LiveCaptionsTranscriptRecordingLengthSetting *v3; // rdi
  SystemSettings::DataModel::LiveCaptionsTranscriptRecordingLengthSetting *v4; // rdi
  SystemSettings::DataModel::LiveCaptionsTranscriptRecordingLengthSetting *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::LiveCaptionsTranscriptRecordingLengthSetting *)operator new(
                                                                                    208LL,
                                                                                    (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  v6 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0xD0uLL);
    v4 = SystemSettings::DataModel::LiveCaptionsTranscriptRecordingLengthSetting::LiveCaptionsTranscriptRecordingLengthSetting(v3);
    if ( *a1 )
    {
      (*(void (__fastcall **)(SystemSettings::DataModel::LiveCaptionsTranscriptRecordingLengthSetting *))(*(_QWORD *)*a1 + 16LL))(*a1);
    }
    *a1 = v4;
    v6 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v6);
  return a1;
}
