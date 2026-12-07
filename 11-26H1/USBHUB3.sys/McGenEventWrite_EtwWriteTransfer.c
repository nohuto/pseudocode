/*
 * XREFs of McGenEventWrite_EtwWriteTransfer
 * Callers:
 *     McTemplateK0_EtwWriteTransfer
 *     McTemplateK0p_EtwWriteTransfer
 *     McTemplateK0phhhquuuuu_EtwWriteTransfer
 *     McTemplateK0phuzu_EtwWriteTransfer
 *     McTemplateK0pjq_EtwWriteTransfer
 *     McTemplateK0pnq_EtwWriteTransfer
 *     McTemplateK0ppn_EtwWriteTransfer
 *     McTemplateK0ppp_EtwWriteTransfer
 *     McTemplateK0ppq_EtwWriteTransfer
 *     McTemplateK0ppqq_EtwWriteTransfer
 *     McTemplateK0ppqqqq_EtwWriteTransfer
 *     McTemplateK0ppqzznhUR6zuqQ6qqqqqqqqqsssuuxttqq_EtwWriteTransfer
 *     McTemplateK0ppuq_EtwWriteTransfer
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateK0pqhh_EtwWriteTransfer
 *     McTemplateK0pqhhh_EtwWriteTransfer
 *     McTemplateK0pqhhhqqqqqqhhqhqqqqqqqssshhh_EtwWriteTransfer
 *     McTemplateK0pqn_EtwWriteTransfer
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pqqh_EtwWriteTransfer
 *     McTemplateK0pqqhhhq_EtwWriteTransfer
 *     McTemplateK0pqqq_EtwWriteTransfer
 *     McTemplateK0pqun_EtwWriteTransfer
 *     McTemplateK0pquuuuuuuuxqqqqqqqsss_EtwWriteTransfer
 *     McTemplateK0pqz_EtwWriteTransfer
 *     McTemplateK0psqzq_EtwWriteTransfer
 *     McTemplateK0pthhhtq_EtwWriteTransfer
 *     McTemplateK0puuhz_EtwWriteTransfer
 *     McTemplateK0qhhhqhhh_EtwWriteTransfer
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
  int v6; // eax
  unsigned int v8; // r9d

  v5 = (unsigned __int16 *)qword_14006C2C8;
  v6 = 0;
  if ( qword_14006C2C8 )
  {
    UserData->Ptr = qword_14006C2C8;
    v6 = 2;
    v8 = *v5;
  }
  else
  {
    UserData->Ptr = 0LL;
    v8 = 0;
  }
  UserData->Size = v8;
  UserData->Reserved = v6;
  return EtwWriteTransfer(MS_USBHUB3_ETW_PROVIDER_Context, a2, a3, 0LL, a4, UserData);
}
