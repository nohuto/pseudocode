/*
 * XREFs of ?GetApplicationPBMStatus@CApplicationManager@@QEAAJPEAVCApplication@@PEAW4__MIDL___MIDL_itf_audiosrv_0000_0000_0004@@1PEAW4_PLM_EXEMPTION@@@Z
 * Callers:
 *     ?ReviveProcessesPendingTermination@CApplication@@QEAAXXZ
 * Callees:
 *     ?Category@CApplication@@QEAA?AW4_APPLICATION_CATEGORY@@XZ
 *     ?GetSoundLevel@CApplicationManager@@QEAA?AW4__MIDL___MIDL_itf_audiosrv_0000_0000_0004@@PEAVCApplication@@_N@Z
 *     ?HasBackgroundAudioTask@CApplication@@QEAAHXZ
 *     ?IsBackgroundMediaRecordingCapable@CApplication@@QEAAHXZ
 *     ?IsRestrictedBackgroundAudioCapable@CApplication@@QEAAHXZ
 *     ?IsUnrestrictedBackgroundAudioCapable@CApplication@@QEAAHXZ
 *     ?SoundLevelToString@@YAPEAGW4__MIDL___MIDL_itf_audiosrv_0000_0000_0004@@@Z
 *     WPP_SF_SSSSSSS
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CApplicationManager::GetApplicationPBMStatus(
        CApplicationManager *this,
        struct CApplication *a2,
        enum __MIDL___MIDL_itf_audiosrv_0000_0000_0004 *a3,
        enum __MIDL___MIDL_itf_audiosrv_0000_0000_0004 *a4,
        enum _PLM_EXEMPTION *a5)
{
  _RTL_CRITICAL_SECTION *v9; // rbx
  int SoundLevel; // eax
  int v11; // r15d
  int v12; // r14d
  const wchar_t *v13; // r14
  const wchar_t *v14; // rax
  __int64 v15; // rdx
  const wchar_t *v16; // r8
  const wchar_t *v17; // r9
  const wchar_t *v18; // r10
  const wchar_t *v19; // r11

  v9 = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  SoundLevel = CApplicationManager::GetSoundLevel((__int64)this, (__int64)a2, 0);
  v11 = SoundLevel;
  if ( a3 )
  {
    *(_DWORD *)a3 = SoundLevel;
  }
  if ( a4 )
  {
    if ( *((_DWORD *)a2 + 156) )
    {
      *(_DWORD *)a4 = *((_DWORD *)a2 + 157);
    }
    else
    {
      *(_DWORD *)a4 = SoundLevel;
    }
  }
  if ( a5 )
  {
    EnterCriticalSection(v9);
    if ( *((_DWORD *)a2 + 160) )
    {
      v12 = *((_DWORD *)a2 + 161);
    }
    else if ( dword_180058390[(int)CApplication::Category((__int64)a2)]
           && (unsigned int)CApplication::IsRestrictedBackgroundAudioCapable(a2) )
    {
      v12 = 2;
    }
    else if ( v11
           && (CApplication::IsUnrestrictedBackgroundAudioCapable(a2)
            && !(unsigned int)CApplication::HasBackgroundAudioTask(a2)
            || (unsigned int)CApplication::IsBackgroundMediaRecordingCapable(a2)) )
    {
      v12 = 2;
    }
    else
    {
      v12 = 1;
    }
    if ( v9 )
    {
      LeaveCriticalSection(v9);
    }
    *(_DWORD *)a5 = v12;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    v13 = L"(override)";
    if ( !*((_DWORD *)a2 + 160) )
    {
      v13 = L" ";
    }
    if ( a4 )
    {
      SoundLevelToString(*(_DWORD *)a4);
    }
    v14 = SoundLevelToString(v11);
    if ( !*((_DWORD *)a2 + 158) )
    {
      v18 = L" ";
    }
    WPP_SF_SSSSSSS(*(_QWORD *)(v15 + 16), v15, (__int64)v16, *((const wchar_t **)a2 + 3), v14, v18, v19, v17, v16, v13);
  }
  if ( v9 )
  {
    LeaveCriticalSection(v9);
  }
  return 0LL;
}
