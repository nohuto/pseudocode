/*
 * XREFs of IPSecInitializePacketContextModule @ 0x14026B474
 * Callers:
 *     IPSecInitAllModules @ 0x1402653C0 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 *     WfpCreatePerProcessorLookasideList @ 0x14015B978 (WfpCreatePerProcessorLookasideList.c)
 */

__int64 __fastcall IPSecInitializePacketContextModule(_DWORD *a1)
{
  __int64 PerProcessorLookasideList; // rbx

  PerProcessorLookasideList = 0LL;
  if ( !*a1 )
  {
    *a1 = 1;
    qword_14022D8D8 = 0LL;
    qword_14022D8E0 = 0LL;
    qword_14022D8E8 = 0LL;
    qword_14022D8F0 = 0LL;
    PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                  0,
                                  0,
                                  0LL,
                                  0x208uLL,
                                  0x6F727449u,
                                  1024,
                                  (__int64 *)&qword_14022D8D8);
    if ( !PerProcessorLookasideList )
    {
      PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                    0,
                                    0,
                                    0LL,
                                    0x1D8uLL,
                                    0x69727449u,
                                    1024,
                                    (__int64 *)&qword_14022D8E0);
      if ( !PerProcessorLookasideList )
      {
        PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                      0,
                                      0,
                                      0LL,
                                      0x278uLL,
                                      0x6F757449u,
                                      1024,
                                      (__int64 *)&qword_14022D8E8);
        if ( !PerProcessorLookasideList )
          PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                        0,
                                        0,
                                        0LL,
                                        0x238uLL,
                                        0x69757449u,
                                        1024,
                                        (__int64 *)&qword_14022D8F0);
      }
    }
  }
  if ( PerProcessorLookasideList )
    WfpReportErrorIPSec(PerProcessorLookasideList, "IPSecInitializePacketContextModule", 110LL);
  return PerProcessorLookasideList;
}
