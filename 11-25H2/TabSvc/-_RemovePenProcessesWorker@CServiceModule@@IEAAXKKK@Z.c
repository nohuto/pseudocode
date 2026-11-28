/*
 * XREFs of ?_RemovePenProcessesWorker@CServiceModule@@IEAAXKKK@Z @ 0x18002AE48
 * Callers:
 *     ?ShutdownDisabledPenProcesses@CServiceModule@@QEAAXH@Z @ 0x1800108D0 (-ShutdownDisabledPenProcesses@CServiceModule@@QEAAXH@Z.c)
 *     ?OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180013620 (-OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?OnSessionLogon@CServiceModule@@QEAAXK_N@Z @ 0x180013790 (-OnSessionLogon@CServiceModule@@QEAAXK_N@Z.c)
 *     ?OnSessionLogoff@CServiceModule@@UEAAXK@Z @ 0x180022780 (-OnSessionLogoff@CServiceModule@@UEAAXK@Z.c)
 *     ?OnSessionLogon@CServiceModule@@UEAAXK@Z @ 0x1800229A0 (-OnSessionLogon@CServiceModule@@UEAAXK@Z.c)
 *     ?_ExecuteSecureTeardown@CServiceModule@@IEAAXPEAVCPenSession@@K@Z @ 0x180028CDC (-_ExecuteSecureTeardown@CServiceModule@@IEAAXPEAVCPenSession@@K@Z.c)
 *     ?_OnDesktopSwitchReport@CServiceModule@@IEAAXAEBUtagDESKTOP_SWITCH_REPORT@@@Z @ 0x18002965C (-_OnDesktopSwitchReport@CServiceModule@@IEAAXAEBUtagDESKTOP_SWITCH_REPORT@@@Z.c)
 *     ?_OnSessionConnect@CServiceModule@@IEAAXK_N@Z @ 0x180029BBC (-_OnSessionConnect@CServiceModule@@IEAAXK_N@Z.c)
 *     ?_StopOobeProcesses@CServiceModule@@IEAAXK@Z @ 0x18002BBA4 (-_StopOobeProcesses@CServiceModule@@IEAAXK@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000149C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     _tlgKeywordOn @ 0x18000EFD0 (_tlgKeywordOn.c)
 *     ?FindPenSession@CServiceModule@@QEAAHK@Z @ 0x1800111C0 (-FindPenSession@CServiceModule@@QEAAHK@Z.c)
 *     ?Release@CPenProcess@@QEAAKXZ @ 0x180011D08 (-Release@CPenProcess@@QEAAKXZ.c)
 *     memcpy_0 @ 0x180018136 (memcpy_0.c)
 *     ?_IsTabtipTypeEnabledForSession@CServiceModule@@IEBA_NPEAVCPenSession@@W4Id@@@Z @ 0x180029424 (-_IsTabtipTypeEnabledForSession@CServiceModule@@IEBA_NPEAVCPenSession@@W4Id@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NXZ @ 0x18002C278 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@detail_ea_18002C278.c)
 *     WPP_SF_s @ 0x1800314E8 (WPP_SF_s.c)
 *     ?Relinquish@CPenProcess@@QEAAHXZ @ 0x180033BC8 (-Relinquish@CPenProcess@@QEAAHXZ.c)
 *     wcscmp_0 @ 0x180037BDE (wcscmp_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180039010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  char v15; // bp
  __int64 v16; // rbx
  int v17; // esi
  unsigned int v18; // r8d
  __int64 v19; // rcx
  __int64 v20; // rax
  bool v21; // cl
  __int64 v22; // rax
  unsigned int PenSession; // eax
  int v24; // r9d
  __int64 v25; // rdx
  bool v26; // zf
  int v27; // edx
  int v28; // [rsp+30h] [rbp-58h]
  int v29; // [rsp+34h] [rbp-54h]
  int v30; // [rsp+90h] [rbp+8h]
  int v31; // [rsp+98h] [rbp+10h] BYREF
  BOOL v32; // [rsp+A0h] [rbp+18h]
  int v33; // [rsp+A8h] [rbp+20h]

  v33 = a4;
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      54LL,
      &WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
      "PENSERVICE_CServiceModule::_RemovePenProcessesWorker");
  if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
  {
    v31 = v9;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v7,
      byte_180043B71,
      v8,
      v9,
      (__int64)&v31);
  }
  v28 = a3 & 4;
  v10 = a3 & 8;
  v11 = a3 & 1;
  v29 = a3 & 2;
  v30 = a3 & 0x10;
  v12 = a3 & 0x20;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
    v13 = 1;
  else
    v13 = a2 & 1;
  v14 = 0LL;
  v31 = a2 & 2;
  if ( *((_DWORD *)this + 99) )
  {
    v32 = v10 != 0;
    do
    {
      v15 = 0;
      v16 = *(_QWORD *)(*((_QWORD *)this + 48) + 8 * v14);
      v17 = *(_DWORD *)(v16 + 48);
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
          v15 = *(_BYTE *)(v20 + 19);
        }
      }
LABEL_18:
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
      {
        v21 = 0;
        if ( v11 )
        {
          v22 = *(_QWORD *)(v16 + 16);
          if ( *(_DWORD *)(v22 + 8) <= 2u )
          {
            PenSession = CServiceModule::FindPenSession(this, v17);
            v21 = 1;
            if ( PenSession != -1 )
            {
              v25 = *(_QWORD *)(*((_QWORD *)this + 36) + 8LL * PenSession);
              if ( v25 )
              {
                if ( CServiceModule::_IsTabtipTypeEnabledForSession((__int64)this, v25, v24) )
                  v21 = 0;
              }
            }
          }
          else
          {
            v21 = *(_DWORD *)(v22 + 12) == 0;
          }
        }
        if ( v32 != (v17 == v33) )
          goto LABEL_52;
        if ( v11 )
        {
          v26 = !v21;
          goto LABEL_37;
        }
      }
      else
      {
        if ( v32 != (v17 == v33) || v28 && wcscmp_0((const wchar_t *)(v16 + 574), L"Default") )
          goto LABEL_52;
        if ( v11 )
        {
          if ( *(_DWORD *)(*(_QWORD *)(v16 + 16) + 12LL) )
            goto LABEL_52;
          if ( v15 )
          {
            v26 = v29 == 0;
LABEL_37:
            if ( v26 )
              goto LABEL_52;
          }
        }
      }
      if ( (!v12 || ((*(_DWORD *)(*(_QWORD *)(v16 + 16) + 8LL) - 2) & 0xFFFFFFFD) == 0)
        && (!v30 || (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(v16 + 16) + 56LL))(*(_QWORD *)(v16 + 16))) )
      {
        if ( v13 && *(_DWORD *)(v16 + 1096) == 1 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl)
          && v31 )
        {
          CPenProcess::Relinquish((CPenProcess *)v16);
        }
        if ( *(_DWORD *)(v16 + 1096) != 1 )
        {
          v27 = *((_DWORD *)this + 99);
          if ( (unsigned int)v14 < v27 - 1 )
            memcpy_0(
              (void *)(*((_QWORD *)this + 48) + 8 * v14),
              (const void *)(*((_QWORD *)this + 48) + 8LL * (unsigned int)(v14 + 1)),
              (unsigned int)(8 * (v27 - v14) - 8));
          --*((_DWORD *)this + 99);
          CPenProcess::Release((CPenProcess *)v16);
          continue;
        }
      }
LABEL_52:
      v14 = (unsigned int)(v14 + 1);
    }
    while ( (unsigned int)v14 < *((_DWORD *)this + 99) );
  }
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      55LL,
      &WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
      "PENSERVICE_CServiceModule::_RemovePenProcessesWorker");
}
