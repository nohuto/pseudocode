/*
 * XREFs of ?GetActiveRenderStreamCount@CProcess@@QEAAIK@Z
 * Callers:
 *     ?ApplySmtcRelatedPolicy@CApplication@@QEAAXXZ
 *     ?IsPlaying@CApplication@@QEAAHH@Z
 *     ?OnStreamStarted@CApplicationManager@@QEAAJPEAVCProcess@@PEAUIAudioSessionInfo@@PEAUIAudioStreamInfo@@@Z
 *     ?OnStreamStopped@CApplicationManager@@QEAAJPEAVCProcess@@PEAUIAudioSessionInfo@@PEAUIAudioStreamInfo@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_2925688120@@@details@wil@@QEAA_NXZ
 *     ?_AtlRaiseException@ATL@@YAXKK@Z
 */

__int64 __fastcall CProcess::GetActiveRenderStreamCount(CProcess *this, unsigned int a2)
{
  __int64 v2; // rsi
  unsigned int v4; // ebx
  __int64 v5; // r9
  int v6; // r8d
  __int64 i; // rdx
  __int64 v8; // rax
  __int64 v10; // r9
  int v11; // r8d
  __int64 j; // rdx
  __int64 v13; // rax

  v2 = a2;
  v4 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_2925688120>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_2925688120>::GetImpl'::`2'::impl) )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 256));
    v5 = *((int *)this + 78);
    v6 = 0;
    if ( (int)v5 > 0 )
    {
      for ( i = 0LL; i < v5; ++i )
      {
        if ( i < 0 || v6 >= (int)v5 )
        {
          ATL::_AtlRaiseException();
          __debugbreak();
        }
        ++v6;
        v8 = *(_QWORD *)(*((_QWORD *)this + 38) + 8 * i);
        v4 += *(_DWORD *)(v8 + 4 * v2);
      }
    }
    if ( this != (CProcess *)-256LL )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 256));
    }
  }
  else
  {
    v10 = *((int *)this + 78);
    v11 = 0;
    if ( (int)v10 > 0 )
    {
      for ( j = 0LL; j < v10; ++j )
      {
        if ( j < 0 || v11 >= (int)v10 )
        {
          ATL::_AtlRaiseException();
          JUMPOUT(0x180008957LL);
        }
        ++v11;
        v13 = *(_QWORD *)(*((_QWORD *)this + 38) + 8 * j);
        v4 += *(_DWORD *)(v13 + 4 * v2);
      }
    }
  }
  return v4;
}
