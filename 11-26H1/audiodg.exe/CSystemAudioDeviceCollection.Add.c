/*
 * XREFs of ?Add@CSystemAudioDeviceCollection@@SAHPEBGPEAVCSystemAudioDeviceBase@@@Z
 * Callers:
 *     ?Initialize@CSystemAudioDeviceExclusive@@UEAAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAUIUnknown@@PEAUIAudioGraphCallback@@K@Z
 *     ?Initialize@CSystemAudioDeviceSharedBase@@UEAAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAUIUnknown@@PEAUIAudioGraphCallback@@K@Z
 * Callees:
 *     ?Add@?$CSimpleMap@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@PEAVCSystemAudioDeviceBase@@V?$CSimpleMapEqualHelper@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@PEAVCSystemAudioDeviceBase@@@2@@ATL@@QEAAHAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@2@AEBQEAVCSystemAudioDeviceBase@@@Z
 *     ?LoadStringW@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAHI@Z
 *     ?Release@CStringData@ATL@@QEAAXXZ
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSystemAudioDeviceCollection::Add(const unsigned __int16 *a1, struct CSystemAudioDeviceBase *a2)
{
  __int64 v3; // r8
  __int64 v4; // rcx
  unsigned int v5; // ebx
  void *v7; // [rsp+38h] [rbp+10h] BYREF
  char *v8; // [rsp+40h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v9; // [rsp+48h] [rbp+20h]

  v7 = a2;
  EnterCriticalSection(&g_CritSecSadMap);
  v9 = &g_CritSecSadMap;
  v8 = (char *)(((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24);
  if ( a1 )
  {
    if ( (unsigned __int64)a1 < 0x10000 )
    {
      ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::LoadStringW(
        (ATL::CAtlBaseModule *)&v8,
        (unsigned __int16)a1);
      goto LABEL_4;
    }
    v3 = -1LL;
    do
    {
      ++v3;
    }
    while ( a1[v3] );
  }
  else
  {
    LODWORD(v3) = 0;
  }
  ATL::CSimpleStringT<unsigned short,0>::SetString((__int64 *)&v8, a1, v3);
LABEL_4:
  v5 = ATL::CSimpleMap<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,CSystemAudioDeviceBase *,ATL::CSimpleMapEqualHelper<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,CSystemAudioDeviceBase *>>::Add(
         v4,
         (const void **)&v8,
         &v7);
  ATL::CStringData::Release((ATL::CStringData *)(v8 - 24));
  LeaveCriticalSection(&g_CritSecSadMap);
  return v5;
}
