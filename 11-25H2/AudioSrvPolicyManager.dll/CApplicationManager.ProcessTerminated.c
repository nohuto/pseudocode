/*
 * XREFs of ?ProcessTerminated@CApplicationManager@@QEAAJPEAVCProcess@@@Z
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_a57db9963e5a44e7e98dd749c7c1930c__void_::_Do_call
 * Callees:
 *     ?CanBeRemoved@CProcess@@QEAAHXZ
 *     ?CastingStateChanged@CApplication@@QEAAXH@Z
 *     ?ClearSmtcSubscriptions@CProcess@@QEAAXXZ
 *     ?DelinkProcess@CApplication@@QEAAJPEAVCProcess@@@Z
 *     ?DialogSessionStateChanged@CApplication@@QEAAXH@Z
 *     ?MarkAsTerminated@CProcess@@QEAAXXZ
 *     ?NotifyPLM@CProcess@@QEAAXW4_PLM_EXEMPTION@@@Z
 *     ?OnSmtcSubscriptionChanged@CApplication@@QEAAXXZ
 *     ?ReevaluateActiveMediaAppStatusForApplication@CApplicationManager@@IEAAXPEAVCApplication@@@Z
 *     ?RegisteredForSoundLevelNotifications@CProcess@@QEAAXHW4__MIDL___MIDL_itf_audiosrv_0000_0000_0003@@@Z
 *     ?RegisteredForTrackStateNotifications@CProcess@@QEAAXHW4__MIDL___MIDL_itf_audiosrv_0000_0000_0003@@@Z
 *     ?RemoveProcess@CApplicationManager@@QEAAJPEAVCProcess@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TsSessionCreate@@YAJKPEAPEAVTSSession@@@Z
 *     ?TsSessionIdDeleteAppManagerClient@@YAXPEAVCProcess@@@Z
 *     ?TsSessionIdScreenReaderStateChanged@@YAJKKHMPEAH@Z
 *     ?TsSessionIsActiveMediaApplication@@YA_NPEAVCApplication@@@Z
 *     ?UpdateVolumeForAllAppsInSession@CApplicationManager@@QEAAJKW4AudioVolumeChangeType@@@Z
 *     ?VoipCallStateChanged@CApplication@@QEAAXH@Z
 *     __std_find_trivial_4
 *     WPP_SF_d
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CApplicationManager::ProcessTerminated(CApplicationManager *this, struct CProcess *a2)
{
  CApplicationManager *v3; // rbx
  _RTL_CRITICAL_SECTION *v4; // r14
  struct CApplication *v5; // r13
  DWORD v6; // r12d
  __int64 v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // rax
  int v10; // eax
  CApplicationManager *v11; // rbx
  int v12; // edx
  int v13; // edx
  int v14; // edx
  CApplication *v15; // rcx
  struct TSSession *v17; // rbx
  const __m128i *trivial_4; // rdi
  const __m128i *v19; // rbx
  struct TSSession *v20[13]; // [rsp+30h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  CApplicationManager *v22; // [rsp+A0h] [rbp+8h] BYREF
  unsigned int v23; // [rsp+A8h] [rbp+10h]
  CApplicationManager *v24; // [rsp+B0h] [rbp+18h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+B8h] [rbp+20h]

  v22 = this;
  v3 = g_ApplicationManager;
  v24 = g_ApplicationManager;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x27u,
      &WPP_59e035d602913b4e0b92a83edb8064c8_Traceguids,
      *((_DWORD *)a2 + 40));
  }
  v4 = (_RTL_CRITICAL_SECTION *)((char *)v3 + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)v3 + 32));
  v20[1] = (CApplicationManager *)((char *)v3 + 32);
  v5 = (struct CApplication *)*((_QWORD *)a2 + 28);
  LODWORD(v22) = 0;
  CProcess::MarkAsTerminated(a2);
  v23 = *((_DWORD *)a2 + 40);
  v6 = *((_DWORD *)a2 + 41);
  v7 = HIBYTE(v6);
  lpCriticalSection = (LPCRITICAL_SECTION)((char *)g_ApplicationManager + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)g_ApplicationManager + 32));
  v20[2] = (struct TSSession *)lpCriticalSection;
  v20[0] = 0LL;
  EnterCriticalSection(&stru_180069AB8);
  v8 = *(_QWORD *)(qword_180069AF8
                 + 16
                 * (qword_180069B10 & (0x100000001B3LL
                                     * (v7 ^ (0x100000001B3LL
                                            * (BYTE2(v6) ^ (0x100000001B3LL
                                                          * (BYTE1(v6) ^ (0x100000001B3LL
                                                                        * ((unsigned __int8)v6 ^ 0xCBF29CE484222325uLL)))))))))
                 + 8);
  if ( v8 == qword_180069AE8 )
  {
LABEL_6:
    v8 = 0LL;
  }
  else
  {
    while ( v6 != *(_DWORD *)(v8 + 16) )
    {
      if ( v8 == *(_QWORD *)(qword_180069AF8
                           + 16
                           * (qword_180069B10 & (0x100000001B3LL
                                               * (v7 ^ (0x100000001B3LL
                                                      * (BYTE2(v6) ^ (0x100000001B3LL
                                                                    * (BYTE1(v6) ^ (0x100000001B3LL
                                                                                  * ((unsigned __int8)v6 ^ 0xCBF29CE484222325uLL)))))))))) )
      {
        goto LABEL_6;
      }
      v8 = *(_QWORD *)(v8 + 8);
    }
  }
  v9 = qword_180069AE8;
  if ( v8 )
  {
    v9 = v8;
  }
  if ( v9 == qword_180069AE8 )
  {
    LeaveCriticalSection(&stru_180069AB8);
    v10 = TsSessionCreate(v6, v20);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1082LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
        (const char *)(unsigned int)v10);
      if ( lpCriticalSection )
      {
        LeaveCriticalSection(lpCriticalSection);
      }
      goto LABEL_16;
    }
    v17 = v20[0];
  }
  else
  {
    v17 = *(struct TSSession **)(v9 + 24);
    LeaveCriticalSection(&stru_180069AB8);
  }
  trivial_4 = _std_find_trivial_4(*((const __m128i **)v17 + 123), *((const __m128i **)v17 + 124), v23);
  v19 = (const __m128i *)*((_QWORD *)v17 + 124);
  if ( lpCriticalSection )
  {
    LeaveCriticalSection(lpCriticalSection);
  }
  if ( trivial_4 != v19 )
  {
    TsSessionIdScreenReaderStateChanged(
      *((unsigned int *)a2 + 41),
      *((_DWORD *)a2 + 40),
      0,
      1.0,
      (struct TSSession *)&v22);
    if ( (_DWORD)v22 )
    {
      v11 = v24;
      CApplicationManager::UpdateVolumeForAllAppsInSession((__int64)v24, *((_DWORD *)a2 + 41), 3);
      goto LABEL_17;
    }
  }
LABEL_16:
  v11 = v24;
LABEL_17:
  if ( v5 && TsSessionIsActiveMediaApplication((DWORD *)v5) )
  {
    CApplicationManager::ReevaluateActiveMediaAppStatusForApplication(v11, v5);
  }
  if ( (*((_BYTE *)a2 + 488) & 1) != 0 )
  {
    CProcess::RegisteredForSoundLevelNotifications((__int64)a2, 0, -1);
  }
  if ( *((_DWORD *)a2 + 134) )
  {
    CProcess::ClearSmtcSubscriptions(a2);
    if ( v5 )
    {
      CApplication::OnSmtcSubscriptionChanged(v5);
    }
  }
  if ( (*((_DWORD *)a2 + 122) & 0x1000) != 0 )
  {
    CProcess::RegisteredForTrackStateNotifications((__int64)a2, 0, -1);
  }
  if ( *((_DWORD *)a2 + 123) )
  {
    TsSessionIdDeleteAppManagerClient(a2);
    *((_DWORD *)a2 + 123) = 0;
  }
  if ( *((_DWORD *)a2 + 124) )
  {
    *((_DWORD *)a2 + 124) = 0;
  }
  *((_DWORD *)a2 + 132) = 0;
  v12 = *((_DWORD *)a2 + 137);
  if ( v12 > 0 )
  {
    CApplication::CastingStateChanged(*((CApplication **)a2 + 28), -v12);
    *((_DWORD *)a2 + 137) = 0;
  }
  v13 = *((_DWORD *)a2 + 138);
  if ( v13 > 0 )
  {
    CApplication::VoipCallStateChanged(*((CApplication **)a2 + 28), -v13);
    *((_DWORD *)a2 + 138) = 0;
  }
  v14 = *((_DWORD *)a2 + 139);
  if ( v14 > 0 )
  {
    CApplication::DialogSessionStateChanged(*((CApplication **)a2 + 28), -v14);
    *((_DWORD *)a2 + 139) = 0;
  }
  CProcess::NotifyPLM((__int64)a2, 1);
  EnterCriticalSection(v4);
  v22 = (CApplicationManager *)v4;
  if ( (unsigned int)CProcess::CanBeRemoved(a2) )
  {
    v15 = (CApplication *)*((_QWORD *)a2 + 28);
    if ( v15 )
    {
      CApplication::DelinkProcess(v15, a2);
    }
    CApplicationManager::RemoveProcess(v11, a2);
  }
  if ( v4 )
  {
    LeaveCriticalSection(v4);
    LeaveCriticalSection(v4);
  }
  return 0LL;
}
