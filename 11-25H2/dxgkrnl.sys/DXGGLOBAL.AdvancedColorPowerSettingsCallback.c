/*
 * XREFs of ?AdvancedColorPowerSettingsCallback@DXGGLOBAL@@SAJPEBU_GUID@@PEAXK1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireShared@DXGADAPTERLISTLOCK@@QEAAXXZ
 *     ?CalcActivePathDisplayConfigBufferSizeCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 *     ?DxgkpCanEnumerateAdapter@@YA_NPEAVDXGSESSIONDATA@@PEAVDXGADAPTER@@@Z
 *     ?EnumAdaptersCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 *     ?FindDisplayModeResetNeededDueToHdrPowerPolicy@@YAJPEAVDXGADAPTER@@PEAX@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?HdrPowerPolicyChangeCallout@DXGGLOBAL@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?ReleaseShared@DXGADAPTERLISTLOCK@@QEAAXXZ
 *     _BtlPreAcquireSharedAccess_&CCD_BTL_CONNECTIVITY_COLLECTOR::_AppendConnectedSetAdaptersCallback_0_1_
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGGLOBAL::AdvancedColorPowerSettingsCallback(
        LPCGUID SettingGuid,
        _DWORD *Value,
        __int64 ValueLength,
        PVOID Context)
{
  __int64 v6; // rax
  char v7; // bl
  struct DXGGLOBAL *Global; // rbx
  int v9; // edi
  DXGADAPTERLISTLOCK *v10; // r15
  DXGGLOBAL *v11; // rax
  struct DXGSESSIONDATA *SessionData; // rbp
  _QWORD *v13; // r14
  _QWORD *v14; // rsi
  _QWORD *v15; // rbx
  signed __int64 v16; // rax
  signed __int64 v17; // rtt
  int active; // eax
  DXGGLOBAL *v19; // rcx
  __int64 v21; // [rsp+90h] [rbp+18h] BYREF

  if ( (unsigned int)ValueLength < 4 )
  {
    WdLogSingleEntry0(1LL, Value, ValueLength, Context);
    WdLogGlobalForLineNumber = 7503;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"ValueLength >= sizeof(DWORD)", 7503LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *Value >= 2u )
  {
    WdLogSingleEntry0(1LL, Value, ValueLength, Context);
    WdLogGlobalForLineNumber = 7504;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(*(DWORD*)pValue == 0) || (*(DWORD*)pValue == 1)",
      7504LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v6 = *(_QWORD *)&SettingGuid->Data1 - *(_QWORD *)&GUID_ADVANCED_COLOR_QUALITY_BIAS.Data1;
  if ( *(_QWORD *)&SettingGuid->Data1 == *(_QWORD *)&GUID_ADVANCED_COLOR_QUALITY_BIAS.Data1 )
  {
    v6 = *(_QWORD *)SettingGuid->Data4 - *(_QWORD *)GUID_ADVANCED_COLOR_QUALITY_BIAS.Data4;
  }
  if ( !v6 )
  {
    v7 = *Value != 0;
    if ( v7 != *((_BYTE *)DXGGLOBAL::GetGlobal() + 305204) )
    {
      *((_BYTE *)DXGGLOBAL::GetGlobal() + 305204) = v7;
      LOBYTE(v21) = 0;
      Global = DXGGLOBAL::GetGlobal();
      v9 = 0;
      v10 = (struct DXGGLOBAL *)((char *)Global + 672);
      if ( (PEPROCESS)PsGetCurrentProcess() == PsInitialSystemProcess )
      {
        SessionData = 0LL;
      }
      else
      {
        v11 = DXGGLOBAL::GetGlobal();
        SessionData = DXGGLOBAL::GetSessionData(v11);
      }
      DXGADAPTERLISTLOCK::AcquireShared(v10);
      v13 = (_QWORD *)((char *)Global + 800);
      v14 = (_QWORD *)*((_QWORD *)Global + 100);
LABEL_13:
      while ( v14 != v13 && v14 && !v9 )
      {
        v15 = v14;
        v14 = (_QWORD *)*v14;
        _m_prefetchw(v15 + 3);
        v16 = v15[3];
        while ( v16 )
        {
          v17 = v16;
          v16 = _InterlockedCompareExchange64(v15 + 3, v16 + 1, v16);
          if ( v17 == v16 )
          {
            if ( v15[396] && DxgkpCanEnumerateAdapter(SessionData, (struct DXGADAPTER *)v15) )
            {
              if ( (char *)FindDisplayModeResetNeededDueToHdrPowerPolicy == (char *)EnumAdaptersCallback )
              {
                active = EnumAdaptersCallback((struct DXGADAPTER *)v15, &v21);
              }
              else if ( (char *)FindDisplayModeResetNeededDueToHdrPowerPolicy == (char *)CalcActivePathDisplayConfigBufferSizeCallback )
              {
                active = CalcActivePathDisplayConfigBufferSizeCallback((struct DXGADAPTER *)v15, &v21);
              }
              else if ( (char *)FindDisplayModeResetNeededDueToHdrPowerPolicy == (char *)BtlPreAcquireSharedAccess__CCD_BTL_CONNECTIVITY_COLLECTOR::_AppendConnectedSetAdaptersCallback_0_1_ )
              {
                active = BtlPreAcquireSharedAccess__CCD_BTL_CONNECTIVITY_COLLECTOR::_AppendConnectedSetAdaptersCallback_0_1_(
                           (DXGADAPTER *)v15,
                           (__int64)&v21);
              }
              else
              {
                active = FindDisplayModeResetNeededDueToHdrPowerPolicy((struct DXGADAPTER *)v15, &v21);
              }
              v9 = active;
            }
            DXGADAPTER::ReleaseReference((DXGADAPTER *)v15);
            goto LABEL_13;
          }
        }
      }
      DXGADAPTERLISTLOCK::ReleaseShared(v10);
      if ( v9 == -2147483622 && (_BYTE)v21 )
      {
        DXGGLOBAL::GetGlobal();
        DXGGLOBAL::HdrPowerPolicyChangeCallout(v19);
      }
    }
  }
  return 0LL;
}
