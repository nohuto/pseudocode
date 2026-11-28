/*
 * XREFs of NtfsQueryMftRecord @ 0x140156BB0
 * Callers:
 *     NtfsBuildNormalizedName2 @ 0x1400CABD8 (NtfsBuildNormalizedName2.c)
 *     NtfsRepairObjectId @ 0x1400E7860 (NtfsRepairObjectId.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1400F0A28 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1400F1800 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1400F3744 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1400F4850 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1400F54F0 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsTryOpenFcb @ 0x140156400 (NtfsTryOpenFcb.c)
 *     NtfsOpenFcbById @ 0x140211EB0 (NtfsOpenFcbById.c)
 * Callees:
 *     NtfsReadMftRecord @ 0x140156C90 (NtfsReadMftRecord.c)
 */

void __fastcall NtfsQueryMftRecord(int a1, int a2, int a3, __int64 a4, _WORD *a5, _QWORD *a6, int *a7)
{
  int v7; // ebx
  int *v8; // rdx
  _BYTE *v9; // rcx
  int v10; // [rsp+20h] [rbp-38h]
  PVOID Bcb; // [rsp+40h] [rbp-18h] BYREF
  _BYTE *v12; // [rsp+78h] [rbp+20h] BYREF

  v7 = 0;
  Bcb = 0LL;
  v12 = 0LL;
  NtfsReadMftRecord(a1, a2, a3, 0, v10, 4, &Bcb, (PVOID *)&v12);
  v8 = a7;
  if ( a7 )
  {
    *a7 = 0;
    v9 = v12;
    if ( (v12[22] & 1) != 0 )
    {
      *v8 = 1;
      v7 = 1;
    }
    if ( (v9[22] & 4) != 0 )
    {
      v7 |= 4u;
      *v8 = v7;
    }
    if ( (v9[22] & 2) != 0 )
    {
      v7 |= 0x10u;
      *v8 = v7;
    }
    if ( !*((_QWORD *)v9 + 4) )
    {
      v7 |= 2u;
      *v8 = v7;
    }
    if ( *(_DWORD *)v9 != FileSignature )
      *v8 = v7 | 8;
  }
  else
  {
    v9 = v12;
  }
  if ( a5 )
    *a5 = *((_WORD *)v9 + 8);
  if ( a6 )
    *a6 = *((_QWORD *)v9 + 4);
  if ( Bcb )
    CcUnpinData(Bcb);
}
