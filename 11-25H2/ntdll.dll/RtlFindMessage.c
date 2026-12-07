/*
 * XREFs of RtlFindMessage
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     LdrpAccessResourceData
 *     LdrpSearchResourceSection_U
 */

NTSTATUS RtlFindMessage(
        PVOID DllHandle,
        ULONG MessageTableId,
        ULONG MessageLanguageId,
        ULONG MessageId,
        PMESSAGE_RESOURCE_ENTRY *MessageEntry)
{
  NTSTATUS v5; // esi
  NTSTATUS result; // eax
  int v9; // edx
  ULONG *i; // rax
  _MESSAGE_RESOURCE_ENTRY *v12; // rdx
  ULONG v13; // ebx
  int v15; // [rsp+30h] [rbp-48h] BYREF
  unsigned int *v16; // [rsp+38h] [rbp-40h] BYREF
  _DWORD *v17; // [rsp+40h] [rbp-38h] BYREF
  _QWORD v18[4]; // [rsp+48h] [rbp-30h] BYREF

  v5 = 0;
  v18[0] = MessageTableId;
  v18[2] = MessageLanguageId;
  v16 = 0LL;
  v17 = 0LL;
  v15 = 0;
  v18[1] = 1LL;
  v18[3] = MessageId;
  LdrpSearchResourceSection_U(DllHandle, (__int64)v18, 4u, 0x40u, (__int64)&v16);
  if ( result >= 0 )
  {
    result = LdrpAccessResourceData((__int64)DllHandle, v16, (unsigned __int64 *)&v17, &v15);
    if ( result >= 0 )
    {
      v9 = *v17;
      for ( i = v17 + 1; ; i += 3 )
      {
        if ( !v9-- )
        {
          return STATUS_MESSAGE_NOT_FOUND;
        }
        if ( MessageId >= *i && MessageId <= i[1] )
        {
          break;
        }
      }
      v12 = (_MESSAGE_RESOURCE_ENTRY *)((char *)v17 + i[2]);
      v13 = MessageId - *i;
      while ( v13-- )
      {
        v12 = (_MESSAGE_RESOURCE_ENTRY *)((char *)v12 + v12->Length);
        if ( v12 > (_MESSAGE_RESOURCE_ENTRY *)((char *)v17 + (unsigned int)(v15 - 1)) )
        {
          return STATUS_MESSAGE_NOT_FOUND;
        }
      }
      *MessageEntry = v12;
      return v5;
    }
  }
  return result;
}
