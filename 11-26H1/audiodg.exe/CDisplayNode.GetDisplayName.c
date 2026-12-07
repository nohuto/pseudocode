/*
 * XREFs of ?GetDisplayName@CDisplayNode@@QEAAPEBDXZ
 * Callers:
 *     ?Serialize@CDisplayNode@@QEAAJAEAV?$CAtlList@PEAVCDisplayNode@@V?$CElementTraits@PEAVCDisplayNode@@@ATL@@@ATL@@AEAPEAEAEAI@Z
 * Callees:
 *     ?SYSTEM_AUDIO_STREAM_TYPE_2_String@@YAPEBDW4SYSTEM_AUDIO_STREAM_TYPE@@@Z
 *     sprintf_s
 */

const char *__fastcall CDisplayNode::GetDisplayName(CDisplayNode *this)
{
  __int64 v1; // rbp
  int v2; // eax
  const char *v3; // rax
  __int64 v5; // rbp

  v1 = *(_QWORD *)this;
  v2 = *(_DWORD *)(*(_QWORD *)this + 40LL);
  switch ( v2 )
  {
    case 3:
      v3 = SYSTEM_AUDIO_STREAM_TYPE_2_String(*(_DWORD *)(v1 + 60));
      sprintf_s(ScratchSpace, 0x4EuLL, "PID: %d (%s)", *(_DWORD *)(v1 + 56), v3);
      return ScratchSpace;
    case 1:
      return "Device";
    case 5:
      sprintf_s(ScratchSpace, 0x4EuLL, "Bridge Source #%I64d", *(_QWORD *)(v1 + 64));
      return ScratchSpace;
    case 6:
      sprintf_s(ScratchSpace, 0x4EuLL, "Streaming from bridge source #%I64d", *(_QWORD *)(v1 + 64));
      return ScratchSpace;
  }
  v5 = *(_QWORD *)(v1 + 32);
  if ( *(_QWORD *)(v5 + 8) == *(_QWORD *)&GUID_d69e0717_dd4b_4b25_997a_da813833b8ac.Data1
    && *(_QWORD *)(v5 + 16) == *(_QWORD *)GUID_d69e0717_dd4b_4b25_997a_da813833b8ac.Data4 )
  {
    return "Limiter";
  }
  if ( *(_QWORD *)(v5 + 8) == *(_QWORD *)&GUID_3dc09436_7d83_4ba0_addc_cd47f996c5ba.Data1
    && *(_QWORD *)(v5 + 16) == *(_QWORD *)GUID_3dc09436_7d83_4ba0_addc_cd47f996c5ba.Data4 )
  {
    return "Meter";
  }
  if ( *(_QWORD *)(v5 + 8) == *(_QWORD *)&GUID_06587e71_f043_403a_bf49_cb591ba6e103.Data1
    && *(_QWORD *)(v5 + 16) == *(_QWORD *)GUID_06587e71_f043_403a_bf49_cb591ba6e103.Data4 )
  {
    return "Volume";
  }
  if ( *(_QWORD *)(v5 + 8) == *(_QWORD *)&GUID_27c98999_2895_4829_b080_5a8b65bd3db0.Data1
    && *(_QWORD *)(v5 + 16) == *(_QWORD *)GUID_27c98999_2895_4829_b080_5a8b65bd3db0.Data4 )
  {
    return "SRC";
  }
  if ( *(_QWORD *)(v5 + 8) == *(_QWORD *)&GUID_c58bd103_e87f_4b78_a0fa_7a5c95970ee2.Data1
    && *(_QWORD *)(v5 + 16) == *(_QWORD *)GUID_c58bd103_e87f_4b78_a0fa_7a5c95970ee2.Data4 )
  {
    return "SRC-old";
  }
  if ( *(_QWORD *)(v5 + 8) == *(_QWORD *)&GUID_07252659_bb6b_4b79_b78b_623f6699a579.Data1
    && *(_QWORD *)(v5 + 16) == *(_QWORD *)GUID_07252659_bb6b_4b79_b78b_623f6699a579.Data4 )
  {
    return "Constrictor";
  }
  if ( *(_QWORD *)(v5 + 8) == *(_QWORD *)&GUID_12dd4dbb_532b_4fce_8653_74cdb9c8fe5a.Data1
    && *(_QWORD *)(v5 + 16) == *(_QWORD *)GUID_12dd4dbb_532b_4fce_8653_74cdb9c8fe5a.Data4 )
  {
    return "Mixer";
  }
  if ( *(_QWORD *)(v5 + 8) == *(_QWORD *)&GUID_541987ee_0e02_411e_9a85_1fc6156e7f4b.Data1
    && *(_QWORD *)(v5 + 16) == *(_QWORD *)GUID_541987ee_0e02_411e_9a85_1fc6156e7f4b.Data4 )
  {
    return "Matrix";
  }
  if ( *(_QWORD *)(v5 + 8) == *(_QWORD *)&GUID_e916b6b2_22bd_4afc_b337_d3d9fb27670e.Data1
    && *(_QWORD *)(v5 + 16) == *(_QWORD *)GUID_e916b6b2_22bd_4afc_b337_d3d9fb27670e.Data4 )
  {
    return "Copy";
  }
  if ( *(_QWORD *)(v5 + 8) == *(_QWORD *)&GUID_0f92ff8d_2f19_4b9a_b9dd_3efc2b3becec.Data1
    && *(_QWORD *)(v5 + 16) == *(_QWORD *)GUID_0f92ff8d_2f19_4b9a_b9dd_3efc2b3becec.Data4 )
  {
    return "Cleanup";
  }
  if ( *(_QWORD *)(v5 + 8) == *(_QWORD *)&GUID_693badea_1eb1_4013_b799_285f624a55bd.Data1
    && *(_QWORD *)(v5 + 16) == *(_QWORD *)GUID_693badea_1eb1_4013_b799_285f624a55bd.Data4 )
  {
    return "SilenceMonitor";
  }
  if ( *(_QWORD *)(v5 + 8) == *(_QWORD *)&GUID_0fa53099_5317_46af_9376_9a04a4b550f9.Data1
    && *(_QWORD *)(v5 + 16) == *(_QWORD *)GUID_0fa53099_5317_46af_9376_9a04a4b550f9.Data4 )
  {
    return "Accessibility";
  }
  if ( *(_QWORD *)(v5 + 8) == *(_QWORD *)&GUID_3fd7f233_a716_472e_8f2f_c25954f34e96.Data1
    && *(_QWORD *)(v5 + 16) == *(_QWORD *)GUID_3fd7f233_a716_472e_8f2f_c25954f34e96.Data4 )
  {
    return "Format Converter";
  }
  if ( *(_QWORD *)(v5 + 8) == *(_QWORD *)&GUID_fed4acc3_87c9_45e9_a026_5b59a855e687.Data1
    && *(_QWORD *)(v5 + 16) == *(_QWORD *)GUID_fed4acc3_87c9_45e9_a026_5b59a855e687.Data4 )
  {
    return "SASP";
  }
  if ( *(_QWORD *)(v5 + 8) == *(_QWORD *)&GUID_5bbc2c71_dec2_4ba3_961a_36f37d1cc8a5.Data1
    && *(_QWORD *)(v5 + 16) == *(_QWORD *)GUID_5bbc2c71_dec2_4ba3_961a_36f37d1cc8a5.Data4 )
  {
    return "ASAR";
  }
  if ( *(_QWORD *)(v5 + 8) == *(_QWORD *)&GUID_73fb9979_623f_41a6_bf1c_ba817c519c4f.Data1
    && *(_QWORD *)(v5 + 16) == *(_QWORD *)GUID_73fb9979_623f_41a6_bf1c_ba817c519c4f.Data4 )
  {
    return "AEC";
  }
  if ( *(_QWORD *)(v5 + 8) == *(_QWORD *)&GUID_f82eff51_99fa_4393_a31d_6d5d9f3972c3.Data1
    && *(_QWORD *)(v5 + 16) == *(_QWORD *)GUID_f82eff51_99fa_4393_a31d_6d5d9f3972c3.Data4 )
  {
    return "AGC";
  }
  if ( *(_QWORD *)(v5 + 8) == *(_QWORD *)&GUID_7ecead6d_6452_4ded_b567_7bb9947d7669.Data1
    && *(_QWORD *)(v5 + 16) == *(_QWORD *)GUID_7ecead6d_6452_4ded_b567_7bb9947d7669.Data4 )
  {
    return "NS";
  }
  if ( *(_QWORD *)(v5 + 8) == *(_QWORD *)&GUID_62dc1a93_ae24_464c_a43e_452f824c4250.Data1
    && *(_QWORD *)(v5 + 16) == *(_QWORD *)GUID_62dc1a93_ae24_464c_a43e_452f824c4250.Data4 )
  {
    return "Wmalfx";
  }
  if ( *(_QWORD *)(v5 + 8) == *(_QWORD *)&GUID_637c490d_eee3_4c0a_973f_371958802da2.Data1
    && *(_QWORD *)(v5 + 16) == *(_QWORD *)GUID_637c490d_eee3_4c0a_973f_371958802da2.Data4 )
  {
    return "Wmagfx";
  }
  if ( *(_QWORD *)(v5 + 8) == *(_QWORD *)&GUID_4be8a061_c73b_4f23_8114_317aae3e8698.Data1
    && *(_QWORD *)(v5 + 16) == *(_QWORD *)GUID_4be8a061_c73b_4f23_8114_317aae3e8698.Data4 )
  {
    return "VSS";
  }
  if ( *(_QWORD *)(v5 + 8) == *(_QWORD *)&GUID_c9453e73_8c5c_4463_9984_af8bab2f5447.Data1
    && *(_QWORD *)(v5 + 16) == *(_QWORD *)GUID_c9453e73_8c5c_4463_9984_af8bab2f5447.Data4 )
  {
    return "Wmacapxlfx";
  }
  if ( *(_QWORD *)(v5 + 8) == *(_QWORD *)&GUID_13ab3ebd_137e_4903_9d89_60be8277fd17.Data1
    && *(_QWORD *)(v5 + 16) == *(_QWORD *)GUID_13ab3ebd_137e_4903_9d89_60be8277fd17.Data4 )
  {
    return "Wmacapxgfx";
  }
  if ( *(_DWORD *)(v5 + 4) )
  {
    sprintf_s(
      ScratchSpace,
      0x4EuLL,
      "{%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
      *(_DWORD *)(v5 + 8),
      *(unsigned __int16 *)(v5 + 12),
      *(unsigned __int16 *)(v5 + 14),
      *(unsigned __int8 *)(v5 + 16),
      *(unsigned __int8 *)(v5 + 17),
      *(unsigned __int8 *)(v5 + 18),
      *(unsigned __int8 *)(v5 + 19),
      *(unsigned __int8 *)(v5 + 20),
      *(unsigned __int8 *)(v5 + 21),
      *(unsigned __int8 *)(v5 + 22),
      *(unsigned __int8 *)(v5 + 23));
    return ScratchSpace;
  }
  return "Unknown";
}
