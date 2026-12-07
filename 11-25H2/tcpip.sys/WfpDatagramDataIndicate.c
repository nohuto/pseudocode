/*
 * XREFs of WfpDatagramDataIndicate
 * Callers:
 *     ProcessALEForTransportPacket
 * Callees:
 *     IsDatagramDataClassifyNeeded
 *     WFPDatagramDataShimV4
 *     WFPDatagramDataShimV6
 *     WfpReportStatus
 */

__int64 __fastcall WfpDatagramDataIndicate(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int16 a6,
        __int16 a7,
        __int16 a8,
        unsigned __int8 a9,
        unsigned __int8 a10,
        int a11,
        __int64 a12,
        unsigned int *a13,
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
  int v26; // eax

  v25 = 0;
  if ( (unsigned int)IsDatagramDataClassifyNeeded(a6, a4) )
  {
    if ( a6 == 2 )
    {
      v26 = WFPDatagramDataShimV4(
              a5,
              a7,
              a8,
              a9,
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
    }
    else
    {
      v26 = WFPDatagramDataShimV6(
              a5,
              a7,
              a8,
              a9,
              a10,
              a11,
              a12,
              (__int64)a13,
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
    }
    if ( v26 )
    {
      if ( v26 == 2 )
      {
        return 259;
      }
    }
    else
    {
      v25 = -1073741823;
      WfpReportStatus(-1073741823, "WfpDatagramDataIndicate", 2606LL);
    }
  }
  return v25;
}
