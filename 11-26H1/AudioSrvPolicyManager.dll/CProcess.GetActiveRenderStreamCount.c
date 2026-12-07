/*
 * XREFs of ?GetActiveRenderStreamCount@CProcess@@QEAAIK@Z
 * Callers:
 *     ?GetActiveRenderStreamCount@CApplication@@IEAAIK@Z
 *     ?IsPlaying@CApplication@@QEAAHH@Z
 *     ?OnStreamStopped@CApplicationManager@@QEAAJPEAVCProcess@@PEAUIAudioSessionInfo@@PEAUIAudioStreamInfo@@@Z
 * Callees:
 *     ?_AtlRaiseException@ATL@@YAXKK@Z
 */

__int64 __fastcall CProcess::GetActiveRenderStreamCount(CProcess *this, unsigned int a2)
{
  int v2; // r10d
  __int64 result; // rax
  int v5; // r8d
  __int64 v6; // r9
  __int64 v7; // rcx

  v2 = *((_DWORD *)this + 68);
  result = 0LL;
  v5 = 0;
  if ( v2 > 0 )
  {
    v6 = 0LL;
    do
    {
      if ( v6 < 0 || v5 >= v2 )
      {
        ATL::_AtlRaiseException();
        JUMPOUT(0x18002204FLL);
      }
      ++v5;
      v7 = *(_QWORD *)(*((_QWORD *)this + 33) + v6);
      v6 += 8LL;
      result = (unsigned int)(*(_DWORD *)(v7 + 4LL * a2) + result);
    }
    while ( v5 < v2 );
  }
  return result;
}
