/*
 * XREFs of ?BeginBCMStartupLatencyGracePeriod@CApplication@@QEAAXXZ
 * Callers:
 *     ?OnApplicationInteractivityChanged@CApplicationManager@@QEAAXPEAVCApplication@@@Z
 * Callees:
 *     ?AudPolicyLogError@@YAXPEBDHJ@Z
 *     ?CleanupBCMStartupLatencyGracePeriod@CApplication@@QEAAXXZ
 *     ?IsRestrictedBackgroundAudioCapable@CApplication@@QEAAHXZ
 *     ?RestrictAudioPlaybackToPrimaryCategories@CApplication@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall CApplication::BeginBCMStartupLatencyGracePeriod(CApplication *this)
{
  _RTL_CRITICAL_SECTION *v2; // rdi
  _QWORD *v3; // r8
  _DWORD *v4; // rdx
  __int64 v5; // rax
  signed __int32 LastError; // eax
  bool v7; // sf
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v9; // [rsp+48h] [rbp+10h]

  v8 = 0LL;
  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 440);
  EnterCriticalSection((LPCRITICAL_SECTION)this + 11);
  v9 = v2;
  CApplication::CleanupBCMStartupLatencyGracePeriod((_RTL_CRITICAL_SECTION *)this);
  if ( *((_QWORD *)this + 60)
    || (v5 = (*(__int64 (__fastcall **)(struct CAudioThreadPool *, _QWORD, CApplication *))(*(_QWORD *)ThreadPool + 8LL))(
               ThreadPool,
               CApplication::BCMStartupGracePeriodExpiredCallback,
               this),
        (*((_QWORD *)this + 60) = v5) != 0LL) )
  {
    v8 = -100000000LL;
    *((_DWORD *)this + 122) = 1;
    if ( (unsigned int)CApplication::IsRestrictedBackgroundAudioCapable(this) )
    {
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
      v3 = (_QWORD *)*((_QWORD *)this + 9);
      while ( v3 )
      {
        v4 = (_DWORD *)v3[2];
        v3 = (_QWORD *)*v3;
        if ( !v4[104] && !v4[120] && v4[119] != 7 )
        {
          v4[119] = 7;
          v4[120] = 1;
          v4[121] = 1;
        }
      }
      if ( this != (CApplication *)-32LL )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
      }
      CApplication::RestrictAudioPlaybackToPrimaryCategories(this);
    }
    (*(void (__fastcall **)(struct CAudioThreadPool *, _QWORD, __int64 *, _QWORD, int))(*(_QWORD *)ThreadPool + 24LL))(
      ThreadPool,
      *((_QWORD *)this + 60),
      &v8,
      0LL,
      100);
  }
  else
  {
    LastError = GetLastError();
    v7 = LastError < 0;
    if ( LastError > 0 )
    {
      LastError = (unsigned __int16)LastError | 0x80070000;
      v7 = LastError < 0;
    }
    if ( v7 )
    {
      AudPolicyLogError("CApplication::BeginBCMStartupLatencyGracePeriod", 2190, LastError);
    }
  }
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
}
