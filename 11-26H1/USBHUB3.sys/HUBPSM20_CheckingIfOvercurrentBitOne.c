/*
 * XREFs of HUBPSM20_CheckingIfOvercurrentBitOne
 * Callers:
 *     <none>
 * Callees:
 *     HUBREG_UpdateSqmHubOvercurrentDetected
 */

__int64 __fastcall HUBPSM20_CheckingIfOvercurrentBitOne(__int64 a1)
{
  __int64 v1; // rbx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 960);
  if ( (*(_BYTE *)(v1 + 184) & 8) == 0 )
  {
    return 3005LL;
  }
  HUBREG_UpdateSqmHubOvercurrentDetected(*(_QWORD *)v1);
  result = 3089LL;
  *(_DWORD *)(v1 + 1424) = 4;
  return result;
}
