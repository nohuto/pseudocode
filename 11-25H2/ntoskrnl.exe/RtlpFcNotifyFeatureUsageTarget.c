/*
 * XREFs of RtlpFcNotifyFeatureUsageTarget
 * Callers:
 *     RtlpFcSendFeatureUsageNotifications
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ZwQueryWnfStateData
 *     ZwUpdateWnfStateData
 */

__int64 __fastcall RtlpFcNotifyFeatureUsageTarget(__int64 a1, _WNF_STATE_NAME *a2)
{
  PVOID Buffer; // rbx
  NTSTATUS updated; // edi
  ULONG v5; // r8d
  __int64 v6; // rdx
  __int64 i; // rcx
  ULONG BufferLength; // [rsp+40h] [rbp-28h] BYREF
  ULONG ChangeStamp; // [rsp+44h] [rbp-24h] BYREF
  _WNF_STATE_NAME StateName; // [rsp+48h] [rbp-20h] BYREF

  StateName = *a2;
  Buffer = ExAllocatePool2(POOL_FLAG_PAGED, 0x1000uLL, 'nocF');
  if ( Buffer )
  {
    while ( 1 )
    {
      ChangeStamp = 0;
      BufferLength = 4096;
      updated = ZwQueryWnfStateData(&StateName, 0LL, 0LL, &ChangeStamp, Buffer, &BufferLength);
      if ( updated >= 0 )
      {
        v5 = BufferLength;
        if ( (BufferLength & 7) != 0 )
        {
          v5 = 0;
        }
        v6 = v5 >> 3;
        for ( i = 0LL; (unsigned int)i < (unsigned int)v6; i = (unsigned int)(i + 1) )
        {
          if ( *((_DWORD *)Buffer + 2 * i) == *(_DWORD *)a1 && *((_WORD *)Buffer + 4 * i + 2) == *(_WORD *)(a1 + 4) )
          {
            goto LABEL_14;
          }
        }
        if ( (unsigned __int64)v5 + 8 > 0x1000 )
        {
LABEL_14:
          ExFreePoolWithTag(Buffer, 0);
          return (unsigned int)updated;
        }
        *((_DWORD *)Buffer + 2 * v6) = *(_DWORD *)a1;
        *((_WORD *)Buffer + 4 * v6 + 2) = *(_WORD *)(a1 + 4);
        BufferLength = v5 + 8;
        updated = ZwUpdateWnfStateData(&StateName, Buffer, v5 + 8, 0LL, 0LL, ChangeStamp, 1u);
      }
      if ( updated != STATUS_UNSUCCESSFUL )
      {
        goto LABEL_14;
      }
    }
  }
  return (unsigned int)-1073741801;
}
