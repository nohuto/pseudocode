/*
 * XREFs of PiAuAllocateAndInitializeSid
 * Callers:
 *     PiAuCreateStandardSecurityObject
 *     PiAuCreateUserSids
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlInitializeSid
 *     RtlLengthRequiredSid
 */

__int64 __fastcall PiAuAllocateAndInitializeSid(PVOID *a1, _SID_IDENTIFIER_AUTHORITY *a2, ULONG a3)
{
  UCHAR v4; // bl
  ULONG v6; // eax
  PVOID Pool2; // rax
  NTSTATUS v8; // ebx

  v4 = a3;
  v6 = RtlLengthRequiredSid(a3);
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v6, '  pP');
  *a1 = Pool2;
  if ( Pool2 )
  {
    v8 = RtlInitializeSid(Pool2, a2, v4);
    if ( v8 >= 0 )
    {
      return (unsigned int)v8;
    }
  }
  else
  {
    v8 = STATUS_INSUFFICIENT_RESOURCES;
  }
  if ( *a1 )
  {
    ExFreePoolWithTag(*a1, 0);
    *a1 = 0LL;
  }
  return (unsigned int)v8;
}
