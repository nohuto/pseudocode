/*
 * XREFs of ?ToPersistedString@CAudioSessionInstanceId@@QEBAJAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@H@Z
 * Callers:
 *     ?GetId@CAudioSession@@UEAAJPEAPEAG@Z
 *     ?GetPersistedIdentifier@CAudioSession@@UEAAJPEAPEAG@Z
 *     ?LoadSessionConfiguration@CPerStreamVolumeAudioSession@@AEAAJXZ
 *     ?PersistSessionConfiguration@CPerStreamVolumeAudioSession@@AEAAJXZ
 *     ?TryOpenSessionPropertyStore@CPerStreamVolumeAudioSession@@AEAAJPEAPEAUIPropertyStore@@@Z
 * Callees:
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?EscapeIdentifierString@CAudioIdentifier@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 *     ?Format@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAXPEBGZZ
 *     ?Release@CStringData@ATL@@QEAAXXZ
 *     ?ToMigratedString@CAudioEndpointId@@QEBAJAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 *     ?ToString@CAppAudioSessionId@@QEBAJAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 *     ?ToString@CAudioEndpointId@@QEBAJAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CAudioSessionInstanceId::ToPersistedString(const void **a1, const void **a2, int a3)
{
  int v6; // eax
  int v7; // ebx
  char *v9; // [rsp+20h] [rbp-28h] BYREF
  char *v10; // [rsp+28h] [rbp-20h] BYREF
  ATL::CAtlException *v11; // [rsp+30h] [rbp-18h] BYREF

  v9 = (char *)(((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24);
  v10 = (char *)(((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24);
  if ( a3 )
  {
    v6 = CAudioEndpointId::ToMigratedString(a1, (const void **)&v9);
  }
  else
  {
    v6 = CAudioEndpointId::ToString(a1, (__int64 *)&v9);
  }
  v7 = v6;
  if ( v6 < 0 )
  {
    goto LABEL_4;
  }
  v7 = CAppAudioSessionId::ToString((__int64)(a1 + 1), (__int64 *)&v10);
  if ( v7 < 0 )
  {
    goto LABEL_4;
  }
  try
  {
    CAudioIdentifier::EscapeIdentifierString((const void **)&v9);
    CAudioIdentifier::EscapeIdentifierString((const void **)&v10);
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Format(
      a2,
      L"%s|%s",
      v9,
      v10);
  }
  catch ( ATL::CAtlException *v11 )
  {
    v7 = *(_DWORD *)v11;
    if ( *(int *)v11 < 0 )
    {
LABEL_4:
      AudSrvTraceLoggingErrorHelper("CAudioSessionInstanceId::ToPersistedString", 1125, v7);
    }
  }
  ATL::CStringData::Release((ATL::CStringData *)(v10 - 24));
  ATL::CStringData::Release((ATL::CStringData *)(v9 - 24));
  return (unsigned int)v7;
}
