/*
 * XREFs of ?s_LpcCommandHandler@CDwmAppHost@@CAJPEAUIPortMessage@@PEBUPORT_CONTEXT@@PEAH2@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Cleanup@CSettingsManager@@QEAAXXZ
 *     ?HandleDisplayModeChange@CDwmAppHost@@AEAAJXZ
 *     ?LpcNotifySettingsChange@CDwmAppHost@@AEAAJK@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PropagateUserLogon@CSettingsManager@@QEAAXPEAUHKEY__@@00_N@Z
 *     ?RefreshPreferencesAndPolicies@CSettingsManager@@QEAAXXZ
 *     ?Shutdown@CDwmAppHost@@QEAAXJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsDWMGhostHandleGhostMsgPresent
 */

__int64 __fastcall CDwmAppHost::s_LpcCommandHandler(
        struct IPortMessage *a1,
        const struct PORT_CONTEXT *a2,
        int *a3,
        int *a4)
{
  unsigned __int32 v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // r8
  CDwmAppHost *v10; // rcx
  __int64 result; // rax
  signed __int32 v12; // eax
  CDwmAppHost *v13; // rcx
  CDwmAppHost *v14; // rcx

  v7 = 0;
  v8 = (*(__int64 (__fastcall **)(struct IPortMessage *, const struct PORT_CONTEXT *))(*(_QWORD *)a1 + 16LL))(a1, a2);
  v9 = *(_WORD *)(v8 + 4) >> 15;
  *a3 = 1;
  *a4 = 0;
  if ( (*(unsigned __int16 *)(v8 + 4) & 0xFFFF00FF) == 1 )
  {
    if ( *(_DWORD *)(v8 + 40) == 536870913 )
    {
      if ( *(_DWORD *)(v8 + 8) == (_DWORD)qword_14001BFD0 )
      {
        (*(void (__fastcall **)(struct IPortMessage *, _QWORD, __int64))(*(_QWORD *)a1 + 24LL))(a1, 0LL, v9);
        *a4 = 1;
        CDwmAppHost::Shutdown(v14, 0xD00002FE);
      }
      return v7;
    }
    if ( *(_DWORD *)(v8 + 40) != 536870915 )
    {
      if ( *(_DWORD *)(v8 + 40) == 1073741876 )
      {
        if ( (_BYTE)v9 && IsDWMGhostHandleGhostMsgPresent() )
        {
          DWMGhostHandleGhostMsg((__int64)a1);
          *a4 = 1;
        }
        return v7;
      }
      goto LABEL_6;
    }
    if ( *(_DWORD *)(v8 + 8) != (_DWORD)qword_14001BFD0 )
    {
      return v7;
    }
    CSettingsManager::Cleanup((RTL_SRWLOCK *)&qword_14001BFE8);
    AcquireSRWLockExclusive(&SRWLock);
    GetCurrentThreadId();
    byte_14001C008 = 1;
    dword_14001C020 = 0;
    ReleaseSRWLockExclusive(&SRWLock);
    CSettingsManager::RefreshPreferencesAndPolicies((CSettingsManager *)&qword_14001BFE8);
    CDwmAppHost::LpcNotifySettingsChange(v13);
    (*(void (__fastcall **)(struct IPortMessage *, _QWORD))(*(_QWORD *)a1 + 24LL))(a1, 0LL);
    result = 0LL;
    *a4 = 1;
  }
  else
  {
    if ( (*(unsigned __int16 *)(v8 + 4) & 0xFFFF00FF) != 3 )
    {
      return v7;
    }
    if ( *(_DWORD *)(v8 + 40) == 536870914 )
    {
      if ( *(_DWORD *)(v8 + 8) != (_DWORD)qword_14001BFD0 )
      {
        return v7;
      }
      CSettingsManager::PropagateUserLogon(
        (RTL_SRWLOCK *)&qword_14001BFE8,
        *(HKEY *)(v8 + 52),
        *(HKEY *)(v8 + 60),
        *(HKEY *)(v8 + 68),
        *(_DWORD *)(v8 + 76) != 0);
      return 0LL;
    }
    else
    {
      v10 = (CDwmAppHost *)(unsigned int)(*(_DWORD *)(v8 + 40) - 1073741876);
      if ( *(_DWORD *)(v8 + 40) == 1073741876 )
      {
        if ( !(_BYTE)v9 || !IsDWMGhostHandleGhostMsgPresent() )
        {
          return v7;
        }
        DWMGhostHandleGhostMsg((__int64)a1);
        return 0LL;
      }
      else
      {
        if ( *(_DWORD *)(v8 + 40) != 1073741878 )
        {
LABEL_6:
          *a3 = 0;
          return v7;
        }
        if ( !(_BYTE)v9 )
        {
          return v7;
        }
        *a3 = 0;
        v12 = CDwmAppHost::HandleDisplayModeChange(v10);
        v7 = v12;
        if ( v12 >= 0 )
        {
          return v7;
        }
        MilInstrumentationCheckHR_MaybeFailFast(0x14u, 0LL, 0LL, v12, 0x1BDu, 0LL);
        return v7;
      }
    }
  }
  return result;
}
