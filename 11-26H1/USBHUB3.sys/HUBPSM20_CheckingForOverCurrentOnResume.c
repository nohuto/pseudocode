/*
 * XREFs of HUBPSM20_CheckingForOverCurrentOnResume
 * Callers:
 *     <none>
 * Callees:
 *     HUBREG_UpdateSqmHubOvercurrentDetected
 */

__int64 __fastcall HUBPSM20_CheckingForOverCurrentOnResume(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int v2; // r8d
  __int64 v3; // rcx

  v1 = *(_QWORD *)(a1 + 960);
  v2 = 3061;
  v3 = *(_QWORD *)v1;
  if ( (*(_DWORD *)(*(_QWORD *)v1 + 44LL) & 0x40) != 0 )
  {
    if ( (*(_BYTE *)(v1 + 184) & 8) != 0 )
    {
      HUBREG_UpdateSqmHubOvercurrentDetected(v3);
      v2 = 3065;
LABEL_6:
      *(_DWORD *)(v1 + 1424) = 4;
      return v2;
    }
    if ( (*(_WORD *)(v1 + 186) & 8) != 0 )
    {
      HUBREG_UpdateSqmHubOvercurrentDetected(v3);
      v2 = 3069;
      goto LABEL_6;
    }
  }
  return v2;
}
