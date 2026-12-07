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
  unsigned int v2; // edx
  __int64 v3; // rcx
  __int64 v4; // r8

  v1 = *(_QWORD *)(a1 + 960);
  v2 = 3061;
  v3 = *(_QWORD *)v1;
  if ( (*(_DWORD *)(*(_QWORD *)v1 + 44LL) & 0x40) != 0 )
  {
    v4 = *(unsigned __int16 *)(v1 + 186);
    if ( (*(_BYTE *)(v1 + 184) & 8) != 0 )
    {
      HUBREG_UpdateSqmHubOvercurrentDetected(v3, 3061LL, v4);
      v2 = 3065;
LABEL_6:
      *(_DWORD *)(v1 + 1424) = 4;
      return v2;
    }
    if ( (v4 & 8) != 0 )
    {
      HUBREG_UpdateSqmHubOvercurrentDetected(v3, 3061LL);
      v2 = 3069;
      goto LABEL_6;
    }
  }
  return v2;
}
