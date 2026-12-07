/*
 * XREFs of RtlSidIsHigherLevel
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 */

NTSTATUS RtlSidIsHigherLevel(PSID Sid1, PSID Sid2, PBOOLEAN HigherLevel)
{
  int v3; // r9d
  int v5; // ecx

  v3 = *(_DWORD *)((char *)Sid1 + 2);
  if ( !v3 )
  {
    v3 = *((unsigned __int16 *)Sid1 + 3) - 4096;
  }
  if ( v3 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v5 = *(_DWORD *)((char *)Sid2 + 2);
  if ( !v5 )
  {
    v5 = *((unsigned __int16 *)Sid2 + 3) - 4096;
  }
  if ( v5 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  *HigherLevel = *((_DWORD *)Sid1 + 2) > *((_DWORD *)Sid2 + 2);
  return 0;
}
