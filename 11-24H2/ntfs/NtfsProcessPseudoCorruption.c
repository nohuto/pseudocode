/*
 * XREFs of NtfsProcessPseudoCorruption @ 0x1400BBA4C
 * Callers:
 *     NtfsForceFullChkdsk @ 0x1400CB504 (NtfsForceFullChkdsk.c)
 *     NtfsSpotFixCorruption @ 0x1400CCB64 (NtfsSpotFixCorruption.c)
 *     NtfsVerifyCorruption @ 0x14029CF74 (NtfsVerifyCorruption.c)
 * Callees:
 *     NtfsDecideCorruption @ 0x1400B8D10 (NtfsDecideCorruption.c)
 *     NtfsTriggerFullChkdsk @ 0x1400B9154 (NtfsTriggerFullChkdsk.c)
 *     NtfsTriggerProactiveScan @ 0x1402A8B40 (NtfsTriggerProactiveScan.c)
 */

__int64 __fastcall NtfsProcessPseudoCorruption(__int64 a1, __int64 a2, __int64 *a3, int a4, char *a5)
{
  unsigned int v7; // ebx
  char v8; // cl
  unsigned int v11; // eax
  __int64 v12; // rcx
  unsigned int v13; // eax

  v7 = 0;
  v8 = 0;
  v11 = *(unsigned __int16 *)(*a3 + 24);
  if ( v11 <= 2 )
  {
    if ( v11 == 1 )
    {
      v12 = a1;
    }
    else
    {
      if ( v11 != 2 )
      {
LABEL_9:
        NtfsDecideCorruption(a1, a2, a3, 15, a4, 0LL, 0);
        v8 = 1;
        goto LABEL_10;
      }
      v12 = a1;
      if ( !_bittest16((const signed __int16 *)(*a3 + 2), 8u) )
      {
        v13 = NtfsTriggerProactiveScan(a1, a2, 0LL);
LABEL_8:
        v7 = v13;
        goto LABEL_9;
      }
    }
    v13 = NtfsTriggerFullChkdsk(v12, a2);
    goto LABEL_8;
  }
LABEL_10:
  if ( a5 )
    *a5 = v8;
  return v7;
}
