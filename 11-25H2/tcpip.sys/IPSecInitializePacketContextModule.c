/*
 * XREFs of IPSecInitializePacketContextModule
 * Callers:
 *     IPSecInitAllModules
 * Callees:
 *     WfpCreatePerProcessorLookasideList
 *     WfpReportErrorIPSec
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
                                  0LL,
                                  0LL,
                                  0LL,
                                  0x208uLL,
                                  0x6F727449u,
                                  0x400u,
                                  &qword_14022D8D8);
    if ( !PerProcessorLookasideList )
    {
      PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                    0LL,
                                    0LL,
                                    0LL,
                                    0x1D8uLL,
                                    0x69727449u,
                                    0x400u,
                                    &qword_14022D8E0);
      if ( !PerProcessorLookasideList )
      {
        PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                      0LL,
                                      0LL,
                                      0LL,
                                      0x278uLL,
                                      0x6F757449u,
                                      0x400u,
                                      &qword_14022D8E8);
        if ( !PerProcessorLookasideList )
        {
          PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                        0LL,
                                        0LL,
                                        0LL,
                                        0x238uLL,
                                        0x69757449u,
                                        0x400u,
                                        &qword_14022D8F0);
        }
      }
    }
  }
  if ( PerProcessorLookasideList )
  {
    WfpReportErrorIPSec(PerProcessorLookasideList, "IPSecInitializePacketContextModule", 110LL);
  }
  return PerProcessorLookasideList;
}
