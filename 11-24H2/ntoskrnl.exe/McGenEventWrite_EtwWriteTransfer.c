/*
 * XREFs of McGenEventWrite_EtwWriteTransfer
 * Callers:
 *     McTemplateK0_EtwWriteTransfer
 *     McTemplateK0d_EtwWriteTransfer
 *     McTemplateK0dszud_EtwWriteTransfer
 *     McTemplateK0dz_EtwWriteTransfer
 *     McTemplateK0dzd_EtwWriteTransfer
 *     McTemplateK0hzr0_EtwWriteTransfer
 *     McTemplateK0hzr0d_EtwWriteTransfer
 *     McTemplateK0hzr0hzr2_EtwWriteTransfer
 *     McTemplateK0hzr0qqhzr4_EtwWriteTransfer
 *     McTemplateK0izzx_EtwWriteTransfer
 *     McTemplateK0izzxqjddjz_EtwWriteTransfer
 *     McTemplateK0j_EtwWriteTransfer
 *     McTemplateK0jhzr1_EtwWriteTransfer
 *     McTemplateK0jhzr1d_EtwWriteTransfer
 *     McTemplateK0jjq_EtwWriteTransfer
 *     McTemplateK0jjtq_EtwWriteTransfer
 *     McTemplateK0jq_EtwWriteTransfer
 *     McTemplateK0jqzjzx_EtwWriteTransfer
 *     McTemplateK0jxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer
 *     McTemplateK0jxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer
 *     McTemplateK0jxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer
 *     McTemplateK0jzt_EtwWriteTransfer
 *     McTemplateK0p_EtwWriteTransfer
 *     McTemplateK0pqzzzzzzz_EtwWriteTransfer
 *     McTemplateK0pzz_EtwWriteTransfer
 *     McTemplateK0pzzqdqd_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qhzr1jxjhzr6_EtwWriteTransfer
 *     McTemplateK0qhzr1z_EtwWriteTransfer
 *     McTemplateK0qqzqqjqzjztd_EtwWriteTransfer
 *     McTemplateK0qqzqqjqzjztx_EtwWriteTransfer
 *     McTemplateK0qqzqqtjqzjzttx_EtwWriteTransfer
 *     McTemplateK0xxq_EtwWriteTransfer
 *     McTemplateK0xxxqq_EtwWriteTransfer
 *     McTemplateK0xxxqqqq_EtwWriteTransfer
 *     McTemplateK0xxxxxxxxxxxxxxxxxxq_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 *     McTemplateK0zd_EtwWriteTransfer
 *     McTemplateK0zdq_EtwWriteTransfer
 *     McTemplateK0zjdd_EtwWriteTransfer
 *     McTemplateK0zjqdtd_EtwWriteTransfer
 *     McTemplateK0zq_EtwWriteTransfer
 *     McTemplateK0zqdi_EtwWriteTransfer
 *     McTemplateK0zqz_EtwWriteTransfer
 *     McTemplateK0zz_EtwWriteTransfer
 *     McTemplateK0zzd_EtwWriteTransfer
 *     McTemplateK0zzjzitd_EtwWriteTransfer
 *     McTemplateK0zzjzzzdd_EtwWriteTransfer
 *     McTemplateK0zzjzzztzdzztdzz_EtwWriteTransfer
 *     McTemplateK0zzq_EtwWriteTransfer
 *     McTemplateK0zzqqzttquqqzxt_EtwWriteTransfer
 *     McTemplateK0zzqqzttquxt_EtwWriteTransfer
 *     McTemplateK0zztt_EtwWriteTransfer
 *     McTemplateK0zzz_EtwWriteTransfer
 *     McTemplateK0zzzd_EtwWriteTransfer
 *     McTemplateK0zzzdzzq_EtwWriteTransfer
 *     McTemplateK0zzzt_EtwWriteTransfer
 *     McTemplateK0zzztdd_EtwWriteTransfer
 *     McTemplateK0zzzzdd_EtwWriteTransfer
 *     McTemplateK0zzzzz_EtwWriteTransfer
 *     McTemplateU0qqqqzr3_EtwWriteTransfer
 *     McTemplateU0qqzr1qzr3qqqqpqqzr11_EtwWriteTransfer
 *     McTemplateU0qqzr1qzr3qqqxqpqqqzr13q_EtwWriteTransfer
 *     McTemplateU0qqzr1qzr3qqqxqqqpqzr13q_EtwWriteTransfer
 *     McTemplateU0qqzr1qzr3qqxqpqqzr11q_EtwWriteTransfer
 * Callees:
 *     EtwWriteEx
 */

NTSTATUS __fastcall McGenEventWrite_EtwWriteTransfer(
        REGHANDLE *a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *ActivityId,
        ULONG a4,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  unsigned __int16 *v5; // r10
  int v7; // r11d
  ULONG v8; // r9d

  v5 = (unsigned __int16 *)a1[1];
  if ( v5 )
  {
    UserData->Ptr = (ULONGLONG)v5;
    v7 = 2;
    v8 = *v5;
  }
  else
  {
    UserData->Ptr = 0LL;
    v7 = 0;
    v8 = 0;
  }
  UserData->Size = v8;
  UserData->Reserved = v7;
  return EtwWriteEx(*a1, a2, 0LL, 0, ActivityId, 0LL, a4, UserData);
}
