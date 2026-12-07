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
        ULONG a4,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  unsigned __int16 *v5; // r10
  int v7; // eax
  unsigned int v8; // r9d

  v5 = (unsigned __int16 *)qword_140070F48;
  if ( qword_140070F48 )
  {
    UserData->Ptr = qword_140070F48;
    v7 = 2;
    v8 = *v5;
  }
  else
  {
    v7 = 0;
    UserData->Ptr = 0LL;
    v8 = 0;
  }
  UserData->Size = v8;
  UserData->Reserved = v7;
  return EtwWriteTransfer(MS_USBXHCI_ETW_PROVIDER_Context, a2, a3, 0LL, a4, UserData);
}
