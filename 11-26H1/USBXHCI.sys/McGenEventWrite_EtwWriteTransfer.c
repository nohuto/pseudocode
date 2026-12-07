/*
 * XREFs of McGenEventWrite_EtwWriteTransfer
 * Callers:
 *     McTemplateK0_EtwWriteTransfer
 *     McTemplateK0p_EtwWriteTransfer
 *     McTemplateK0pjqq_EtwWriteTransfer
 *     McTemplateK0pn_EtwWriteTransfer
 *     McTemplateK0ppb16_EtwWriteTransfer
 *     McTemplateK0ppb16qu_EtwWriteTransfer
 *     McTemplateK0ppb16u_EtwWriteTransfer
 *     McTemplateK0pppnnn_EtwWriteTransfer
 *     McTemplateK0pppqqQ6qqqqntttuuuqttttU32U32_EtwWriteTransfer
 *     McTemplateK0pppxsb16b16_EtwWriteTransfer
 *     McTemplateK0ppqqqq_EtwWriteTransfer
 *     McTemplateK0pptqqqq_EtwWriteTransfer
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateK0pqqh_EtwWriteTransfer
 *     McTemplateK0pqqhq_EtwWriteTransfer
 *     McTemplateK0pqqq_EtwWriteTransfer
 *     McTemplateK0pqqqqqqqsssxqqqt_EtwWriteTransfer
 *     McTemplateK0pqqqqqqqsssxqqqtn_EtwWriteTransfer
 *     McTemplateK0pqqt_EtwWriteTransfer
 *     McTemplateK0pquuqqqqqqsssxqqqttqqqqtxxqqqqqqqqqqn_EtwWriteTransfer
 *     McTemplateK0pquuqqqqqqsssxqqqttqqqqtxxqqqqqqqqqqnn_EtwWriteTransfer
 *     McTemplateK0pqzr1q_EtwWriteTransfer
 *     McTemplateK0pt_EtwWriteTransfer
 *     McTemplateK0ptqqp_EtwWriteTransfer
 *     McTemplateK0pzquuqqqqqqsssxqq_EtwWriteTransfer
 *     McTemplateK0pzquuqqqqqqsssxqqqxx_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qqqq_EtwWriteTransfer
 *     McTemplateK0qqx_EtwWriteTransfer
 *     McTemplateK0qzq_EtwWriteTransfer
 *     McTemplateK0uqq_EtwWriteTransfer
 *     McTemplateK0uqqq_EtwWriteTransfer
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall McGenEventWrite_EtwWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  unsigned __int16 *v5; // rcx
  int v6; // r10d

  v5 = (unsigned __int16 *)qword_14006FF48;
  if ( qword_14006FF48 )
  {
    UserData->Ptr = qword_14006FF48;
    v6 = 2;
    LODWORD(v5) = *v5;
  }
  else
  {
    UserData->Ptr = 0LL;
    v6 = 0;
  }
  UserData->Size = (unsigned int)v5;
  UserData->Reserved = v6;
  return EtwWriteTransfer(MS_USBXHCI_ETW_PROVIDER_Context, a2, a3, 0LL, UserDataCount, UserData);
}
