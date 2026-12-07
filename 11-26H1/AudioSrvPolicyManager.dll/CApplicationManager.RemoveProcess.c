/*
 * XREFs of ?RemoveProcess@CApplicationManager@@QEAAJPEAVCProcess@@@Z
 * Callers:
 *     ?ProcessTerminated@CApplicationManager@@QEAAJPEAVCProcess@@@Z
 *     ?Unregister@CApplicationManager@@IEAAJPEAVCProcess@@@Z
 * Callees:
 *     ?AudPolicyLogError@@YAXPEBDHJ@Z
 *     ?Cleanup@CProcess@@QEAAJH@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAudioProcess@@UIAudioProcessInternal@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RemoveAt@?$CAtlList@PEAVCProcess@@V?$CElementTraits@PEAVCProcess@@@ATL@@@ATL@@QEAAXPEAU__POSITION@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CApplicationManager::RemoveProcess(CApplicationManager *this, struct CProcess *a2)
{
  _RTL_CRITICAL_SECTION *v4; // r15
  __int64 **v5; // r12
  __int64 i; // rsi
  RTL_SRWLOCK *v7; // r14

  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  v5 = (__int64 **)((char *)this + 128);
  for ( i = *((_QWORD *)this + 16); i; i = *(_QWORD *)i )
  {
    if ( *(struct CProcess **)(i + 16) == a2 )
    {
      v7 = (RTL_SRWLOCK *)((char *)this + 120);
      AcquireSRWLockExclusive(v7);
      ATL::CAtlList<CProcess *,ATL::CElementTraits<CProcess *>>::RemoveAt(v5, (__int64 *)i);
      if ( v7 )
      {
        ReleaseSRWLockExclusive(v7);
      }
      if ( a2 )
      {
        CProcess::Cleanup(a2, 0);
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAudioProcess,IAudioProcessInternal>::Release((volatile signed __int32 *)a2);
      }
      break;
    }
  }
  if ( v4 )
  {
    LeaveCriticalSection(v4);
  }
  return 0LL;
}
