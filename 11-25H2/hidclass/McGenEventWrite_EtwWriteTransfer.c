/*
 * XREFs of McGenEventWrite_EtwWriteTransfer @ 0x1800165B4
 * Callers:
 *     McTemplateK0_EtwWriteTransfer @ 0x180016578 (McTemplateK0_EtwWriteTransfer.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall McGenEventWrite_EtwWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        __int64 a4,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  unsigned __int16 *v5; // r9
  unsigned int v6; // eax
  unsigned int v7; // r9d

  v5 = (unsigned __int16 *)qword_180031098;
  v6 = 0;
  if ( qword_180031098 )
  {
    UserData->Ptr = qword_180031098;
    v6 = 2;
    v7 = *v5;
  }
  else
  {
    UserData->Ptr = 0LL;
    v7 = 0;
  }
  UserData->Size = v7;
  UserData->Reserved = v6;
  return EtwWriteTransfer(MS_HIDCLASS_ETW_PROVIDER_Context, a2, a3, 0LL, 1u, UserData);
}
