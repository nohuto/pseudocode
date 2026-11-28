/*
 * XREFs of ?_RemovePenProcessesWorker@CServiceModule@@IEAAXKKK@Z @ 0x180029B10
 * Callers:
 *     ?ShutdownDisabledPenProcesses@CServiceModule@@QEAAXH@Z @ 0x18000FEE0 (-ShutdownDisabledPenProcesses@CServiceModule@@QEAAXH@Z.c)
 *     ?OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x1800122C0 (-OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?OnSessionLogon@CServiceModule@@QEAAXK_N@Z @ 0x180012430 (-OnSessionLogon@CServiceModule@@QEAAXK_N@Z.c)
 *     ?OnSessionLogoff@CServiceModule@@UEAAXK@Z @ 0x180021760 (-OnSessionLogoff@CServiceModule@@UEAAXK@Z.c)
 *     ?OnSessionLogon@CServiceModule@@UEAAXK@Z @ 0x180021880 (-OnSessionLogon@CServiceModule@@UEAAXK@Z.c)
 *     ?_ExecuteSecureTeardown@CServiceModule@@IEAAXPEAVCPenSession@@K@Z @ 0x180027970 (-_ExecuteSecureTeardown@CServiceModule@@IEAAXPEAVCPenSession@@K@Z.c)
 *     ?_OnDesktopSwitchReport@CServiceModule@@IEAAXAEBUtagDESKTOP_SWITCH_REPORT@@@Z @ 0x1800285C8 (-_OnDesktopSwitchReport@CServiceModule@@IEAAXAEBUtagDESKTOP_SWITCH_REPORT@@@Z.c)
 *     ?_OnSessionConnect@CServiceModule@@IEAAXK_N@Z @ 0x18002890C (-_OnSessionConnect@CServiceModule@@IEAAXK_N@Z.c)
 *     ?_StopOobeProcesses@CServiceModule@@IEAAXK@Z @ 0x18002A908 (-_StopOobeProcesses@CServiceModule@@IEAAXK@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800014A0 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     _tlgKeywordOn @ 0x18000E830 (_tlgKeywordOn.c)
 *     ?FindPenSession@CServiceModule@@QEAAHK@Z @ 0x180010B50 (-FindPenSession@CServiceModule@@QEAAHK@Z.c)
 *     ?Release@CPenProcess@@QEAAKXZ @ 0x180011678 (-Release@CPenProcess@@QEAAKXZ.c)
 *     ?_IsTabtipTypeEnabledForSession@CServiceModule@@IEBA_NPEAVCPenSession@@W4Id@@@Z @ 0x180028398 (-_IsTabtipTypeEnabledForSession@CServiceModule@@IEBA_NPEAVCPenSession@@W4Id@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NXZ @ 0x18002AFDC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@detail_ea_18002AFDC.c)
 *     WPP_SF_s @ 0x18002FB14 (WPP_SF_s.c)
 *     ?Relinquish@CPenProcess@@QEAAHXZ @ 0x180031F7C (-Relinquish@CPenProcess@@QEAAHXZ.c)
 *     wcscmp_0 @ 0x1800369B4 (wcscmp_0.c)
 *     memcpy_0 @ 0x1800369CC (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180038010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CServiceModule::_RemovePenProcessesWorker(CServiceModule *this, char a2, char a3, int a4)
{
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // ebx
  char v11; // r13
  int v12; // r14d
  char v13; // r12
  __int64 v14; // r15
  char v15; // di
  __int64 v16; // rbx
  int v17; // esi
  unsigned int v18; // r8d
  __int64 v19; // rcx
  __int64 v20; // rax
  bool v21; // cl
  __int64 v22; // rcx
  int v23; // r9d
  unsigned int PenSession; // eax
  int v25; // r9d
  __int64 v26; // rdx
  bool v27; // zf
  __int64 v28; // rax
  int v29; // edx
  int v30; // [rsp+30h] [rbp-58h]
  int v31; // [rsp+34h] [rbp-54h]
  int v32; // [rsp+90h] [rbp+8h]
  int v33; // [rsp+98h] [rbp+10h] BYREF
  BOOL v34; // [rsp+A0h] [rbp+18h]
  int v35; // [rsp+A8h] [rbp+20h]

  v35 = a4;
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      54LL,
      &WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
      "PENSERVICE_CServiceModule::_RemovePenProcessesWorker");
  if ( (unsigned int)dword_1800491A8 > 5 && tlgKeywordOn((__int64)&dword_1800491A8, 0x4000000LL) )
  {
    v33 = v9;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v7,
      byte_180041524,
      v8,
      v9,
      (__int64)&v33);
  }
  v30 = a3 & 4;
  v10 = a3 & 8;
  v11 = a3 & 1;
  v31 = a3 & 2;
  v32 = a3 & 0x10;
  v12 = a3 & 0x20;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
    v13 = 1;
  else
    v13 = a2 & 1;
  v14 = 0LL;
  v33 = a2 & 2;
  if ( *((_DWORD *)this + 99) )
  {
    v34 = v10 != 0;
    do
    {
      v15 = 0;
      v16 = *(_QWORD *)(*((_QWORD *)this + 48) + 8 * v14);
      v17 = *(_DWORD *)(v16 + 40);
      if ( v11 )
      {
        v18 = *((_DWORD *)this + 75);
        v19 = 0LL;
        if ( v18 )
        {
          while ( 1 )
          {
            v20 = *(_QWORD *)(*((_QWORD *)this + 36) + 8 * v19);
            if ( *(_DWORD *)(v20 + 12) == v17 )
              break;
            v19 = (unsigned int)(v19 + 1);
            if ( (unsigned int)v19 >= v18 )
              goto LABEL_18;
          }
          v15 = *(_BYTE *)(v20 + 17);
        }
      }
LABEL_18:
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
      {
        v21 = 0;
        if ( v11 )
        {
          v22 = *(_QWORD *)(v16 + 8);
          v23 = *(_DWORD *)(v22 + 8);
          if ( v23 && (unsigned int)(v23 - 1) > 1 )
          {
            v21 = *(_DWORD *)(v22 + 12) == 0;
          }
          else
          {
            PenSession = CServiceModule::FindPenSession(this, v17);
            v21 = 1;
            if ( PenSession != -1 )
            {
              v26 = *(_QWORD *)(*((_QWORD *)this + 36) + 8LL * PenSession);
              if ( v26 )
              {
                if ( CServiceModule::_IsTabtipTypeEnabledForSession((__int64)this, v26, v25) )
                  v21 = 0;
              }
            }
          }
        }
        if ( v34 != (v17 == v35) )
          goto LABEL_54;
        if ( v11 )
        {
          v27 = !v21;
          goto LABEL_38;
        }
      }
      else
      {
        if ( v34 != (v17 == v35) || v30 && wcscmp_0((const wchar_t *)(v16 + 566), L"Default") )
          goto LABEL_54;
        if ( v11 )
        {
          if ( *(_DWORD *)(*(_QWORD *)(v16 + 8) + 12LL) )
            goto LABEL_54;
          if ( v15 )
          {
            v27 = v31 == 0;
LABEL_38:
            if ( v27 )
              goto LABEL_54;
          }
        }
      }
      if ( !v12 || (v28 = *(_QWORD *)(v16 + 8), *(_DWORD *)(v28 + 8) == 2) || *(_DWORD *)(v28 + 8) == 4 )
      {
        if ( !v32 || (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(v16 + 8) + 56LL))(*(_QWORD *)(v16 + 8)) )
        {
          if ( v13 && *(_DWORD *)(v16 + 1088) == 1 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
          if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl)
            && v33 )
          {
            CPenProcess::Relinquish((CPenProcess *)v16);
          }
          if ( *(_DWORD *)(v16 + 1088) != 1 )
          {
            v29 = *((_DWORD *)this + 99);
            if ( (unsigned int)v14 < v29 - 1 )
              memcpy_0(
                (void *)(*((_QWORD *)this + 48) + 8 * v14),
                (const void *)(*((_QWORD *)this + 48) + 8LL * (unsigned int)(v14 + 1)),
                (unsigned int)(8 * (v29 - v14) - 8));
            --*((_DWORD *)this + 99);
            CPenProcess::Release((CPenProcess *)v16);
            continue;
          }
        }
      }
LABEL_54:
      v14 = (unsigned int)(v14 + 1);
    }
    while ( (unsigned int)v14 < *((_DWORD *)this + 99) );
  }
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      55LL,
      &WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
      "PENSERVICE_CServiceModule::_RemovePenProcessesWorker");
}
