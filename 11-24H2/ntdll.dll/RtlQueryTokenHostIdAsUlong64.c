/*
 * XREFs of RtlQueryTokenHostIdAsUlong64
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     ZwQuerySecurityAttributesToken
 */

NTSTATUS RtlQueryTokenHostIdAsUlong64(HANDLE TokenHandle, PULONG64 HostId)
{
  NTSTATUS result; // eax
  ULONG ReturnLength; // [rsp+30h] [rbp-348h] BYREF
  _BYTE Buffer[4]; // [rsp+38h] [rbp-340h] BYREF
  int v7; // [rsp+3Ch] [rbp-33Ch]
  __int64 v8; // [rsp+40h] [rbp-338h]

  memset_thunk_772440563353939046(Buffer, 0, 0x330uLL);
  ReturnLength = 0;
  result = ZwQuerySecurityAttributesToken(TokenHandle, &stru_180179098, 1u, Buffer, 0x330u, &ReturnLength);
  if ( result >= 0 )
  {
    if ( v7 )
    {
      *HostId = **(_QWORD **)(v8 + 32);
      return 0;
    }
    else
    {
      return STATUS_NOT_FOUND;
    }
  }
  return result;
}
