/*
 * XREFs of ?IsUnrestrictedBackgroundAudioCapable@CApplication@@QEAAHXZ
 * Callers:
 *     ?GetApplicationPBMStatus@CApplicationManager@@QEAAJPEAVCApplication@@PEAW4__MIDL___MIDL_itf_audiosrv_0000_0000_0004@@1PEAW4_PLM_EXEMPTION@@@Z
 *     ?GetPLMExemptionStatus@CApplicationManager@@QEAA?AW4_PLM_EXEMPTION@@PEAVCApplication@@W4__MIDL___MIDL_itf_audiosrv_0000_0000_0004@@@Z
 *     ?GetSoundLevel@CApplicationManager@@QEAA?AW4__MIDL___MIDL_itf_audiosrv_0000_0000_0004@@PEAVCApplication@@_N@Z
 *     ?OnApplicationInteractivityChanged@CApplicationManager@@QEAAXPEAVCApplication@@@Z
 *     ?OnStreamStarted@CApplicationManager@@QEAAJPEAVCProcess@@PEAUIAudioSessionInfo@@PEAUIAudioStreamInfo@@@Z
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CApplication::IsUnrestrictedBackgroundAudioCapable(CApplication *this)
{
  _RTL_CRITICAL_SECTION *v2; // rdi
  int v3; // ebx
  _QWORD *v4; // rdx
  __int64 v5; // rcx
  int v7; // ebx
  _QWORD *v8; // rax
  __int64 v9; // rdx
  _QWORD *v10; // rdx
  __int64 v11; // r8

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  v3 = 0;
  v4 = (_QWORD *)*((_QWORD *)this + 9);
  while ( v4 )
  {
    v5 = v4[2];
    v4 = (_QWORD *)*v4;
    if ( !*(_DWORD *)(v5 + 456) && *(_DWORD *)(v5 + 472) )
    {
      v3 = 1;
      break;
    }
  }
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
  if ( !v3 )
  {
    return 0LL;
  }
  EnterCriticalSection(v2);
  v7 = 0;
  v8 = (_QWORD *)*((_QWORD *)this + 9);
  while ( v8 )
  {
    v9 = v8[2];
    v8 = (_QWORD *)*v8;
    if ( !*(_DWORD *)(v9 + 456) && *(_DWORD *)(v9 + 476) )
    {
      v7 = 1;
      break;
    }
  }
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
  if ( v7 )
  {
    return 0LL;
  }
  EnterCriticalSection(v2);
  v10 = (_QWORD *)*((_QWORD *)this + 9);
  while ( v10 )
  {
    v11 = v10[2];
    v10 = (_QWORD *)*v10;
    if ( !*(_DWORD *)(v11 + 456) && *(_DWORD *)(v11 + 540) )
    {
      v7 = 1;
      break;
    }
  }
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
  return v7 != 0;
}
