/*
 * XREFs of ?IsLinkedToProcess@CAudioSession@@QEAA_NK@Z
 * Callers:
 *     ?CreateAudioSession@CAudioSessionManager@@QEAAJPEAUIAudioProcess@@AEAVCAudioSessionInstanceId@@KKKPEAPEAVCAudioSession@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
char __fastcall CAudioSession::IsLinkedToProcess(CAudioSession *this, int a2)
{
  _RTL_CRITICAL_SECTION *v4; // rsi
  _QWORD *v5; // rbx
  _QWORD *v6; // rdi

  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 728);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 728));
  v5 = (_QWORD *)*((_QWORD *)this + 96);
  v6 = (_QWORD *)*((_QWORD *)this + 97);
  while ( v5 != v6 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 40LL))(*v5) == a2 )
    {
      if ( v4 )
      {
        LeaveCriticalSection(v4);
      }
      return 1;
    }
    ++v5;
  }
  if ( v4 )
  {
    LeaveCriticalSection(v4);
  }
  return 0;
}
