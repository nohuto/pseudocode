/*
 * XREFs of WfpDatagramDataIndicate @ 0x1400CB80C
 * Callers:
 *     ProcessALEForTransportPacket @ 0x14005563C (ProcessALEForTransportPacket.c)
 * Callees:
 *     WfpReportStatus @ 0x1400701E0 (WfpReportStatus.c)
 *     IsDatagramDataClassifyNeeded @ 0x1400CB990 (IsDatagramDataClassifyNeeded.c)
 *     WFPDatagramDataShimV6 @ 0x1400CBA00 (WFPDatagramDataShimV6.c)
 *     WFPDatagramDataShimV4 @ 0x1400CBFDC (WFPDatagramDataShimV4.c)
 */

__int64 __fastcall WfpDatagramDataIndicate(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        unsigned __int16 a6,
        unsigned __int16 a7,
        unsigned __int16 a8,
        char a9,
        char a10,
        int a11,
        __int64 a12,
        __int64 a13,
        int a14,
        int a15,
        int a16,
        int a17,
        char a18,
        __int64 a19,
        int a20,
        __int64 a21)
{
  unsigned int v25; // ebx
  int v26; // r9d
  int v27; // eax

  v25 = 0;
  if ( (unsigned int)IsDatagramDataClassifyNeeded(a6, a4) )
  {
    LOBYTE(v26) = a9;
    if ( a6 == 2 )
      v27 = WFPDatagramDataShimV4(
              a5,
              a7,
              a8,
              v26,
              a10,
              a11,
              a12,
              a13,
              a14,
              a15,
              a16,
              a17,
              a18,
              a19,
              a20,
              a1,
              a2,
              a3,
              a21,
              a4);
    else
      v27 = WFPDatagramDataShimV6(
              a5,
              a7,
              a8,
              v26,
              a10,
              a11,
              a12,
              a13,
              a14,
              a15,
              a16,
              a17,
              a18,
              a19,
              a20,
              a1,
              a2,
              a3,
              a21,
              a4);
    if ( v27 )
    {
      if ( v27 == 2 )
        return 259;
    }
    else
    {
      v25 = -1073741823;
      WfpReportStatus(1, (int)"WfpDatagramDataIndicate", 2606);
    }
  }
  return v25;
}
