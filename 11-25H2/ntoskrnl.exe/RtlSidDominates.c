/*
 * XREFs of RtlSidDominates
 * Callers:
 *     RtlpNewSecurityObject
 *     RtlpSetSecurityObject
 *     SeIsTokenAssignableToProcess
 *     SepAdjustPrivileges
 *     SepMandatorySubProcessToken
 *     SeTokenCanImpersonate
 * Callees:
 *     __security_check_cookie
 *     memcmp
 */

NTSTATUS RtlSidDominates(PSID Sid1, PSID Sid2, PBOOLEAN Dominates)
{
  int v4; // r9d
  int v7; // eax
  __int16 v9; // di
  __int16 v10; // bx
  unsigned int v11; // edx

  *Dominates = 0;
  v4 = *(_DWORD *)((char *)Sid1 + 2);
  if ( !v4 )
  {
    v4 = *((unsigned __int16 *)Sid1 + 3) - 4096;
  }
  if ( v4 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v7 = *(_DWORD *)((char *)Sid2 + 2);
  if ( !v7 )
  {
    v7 = *((unsigned __int16 *)Sid2 + 3) - 4096;
  }
  if ( v7 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v9 = HIBYTE(*(_WORD *)Sid1);
  v10 = HIBYTE(*(_WORD *)Sid2);
  if ( *(_WORD *)Sid1 == *(_WORD *)Sid2 && !memcmp(Sid1, Sid2, 4LL * (unsigned __int8)v9 + 8)
    || (!(_BYTE)v9 ? (v11 = 0) : (v11 = *((_DWORD *)Sid1 + (unsigned int)(unsigned __int8)v9 + 1)),
        !(_BYTE)v10 || v11 >= *((_DWORD *)Sid2 + (unsigned int)(unsigned __int8)v10 + 1)) )
  {
    *Dominates = 1;
    return 0;
  }
  else
  {
    *Dominates = 0;
    return 0;
  }
}
