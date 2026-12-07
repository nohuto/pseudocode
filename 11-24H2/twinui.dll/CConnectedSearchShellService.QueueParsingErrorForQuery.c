/*
 * XREFs of ?QueueParsingErrorForQuery@CConnectedSearchShellService@@UEAAJPEBGJII00@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z
 *     ?_FindMatchingActiveImpression@CConnectedSearchShellService@@AEAAJPEBGPEAPEAVCImpressionData@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?QueueParsingError@CImpressionData@@QEAAJPEAVCJsonSerializer@@JIIPEBG1@Z
 */

__int64 __fastcall CConnectedSearchShellService::QueueParsingErrorForQuery(
        CConnectedSearchShellService *this,
        const unsigned __int16 *a2,
        int a3,
        int a4,
        unsigned int a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7)
{
  int MatchingActiveImpression; // ebx
  struct CImpressionData *v13; // [rsp+60h] [rbp+8h] BYREF

  LOBYTE(v13) = 0;
  MatchingActiveImpression = CConnectedSearchShellService::_EnsureLoggerInitialized(
                               (CConnectedSearchShellService *)((char *)this - 104),
                               (bool *)&v13);
  if ( MatchingActiveImpression >= 0 && !(_BYTE)v13 )
  {
    v13 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
    MatchingActiveImpression = CConnectedSearchShellService::_FindMatchingActiveImpression(
                                 (RTL_SRWLOCK *)this - 13,
                                 a2,
                                 (RTL_SRWLOCK **)&v13);
    if ( MatchingActiveImpression >= 0 )
    {
      MatchingActiveImpression = CImpressionData::QueueParsingError(
                                   (RTL_SRWLOCK *)v13,
                                   *((struct CJsonSerializer **)this + 50),
                                   a3,
                                   a4,
                                   a5,
                                   a6,
                                   a7);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
  }
  return (unsigned int)MatchingActiveImpression;
}
