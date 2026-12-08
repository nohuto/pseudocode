/*
 * XREFs of ?RemovePenSession@CServiceModule@@QEAAXK@Z
 * Callers:
 *     ?OnSessionLogoff@CServiceModule@@UEAAXK@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?FindPenSession@CServiceModule@@QEAAHK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     memcpy_0
 *     WPP_SF_s
 *     WPP_SF_sd
 */

void __fastcall CServiceModule::RemovePenSession(CServiceModule *this, int a2)
{
  WPP_TRACE_CONTROL_BLOCK *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned int PenSession; // eax
  __int64 v9; // r9
  __int64 *v10; // rcx
  __int64 v11; // rsi
  int v12; // r8d
  int v14; // [rsp+50h] [rbp+18h] BYREF

  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_sd(
      WPP_GLOBAL_Control->Logger,
      0x29u,
      (__int64)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
      "PENSERVICE_CServiceModule::RemovePenSession",
      a2);
    v4 = WPP_GLOBAL_Control;
  }
  if ( (unsigned int)dword_1800491A8 > 5 && tlgKeywordOn((__int64)&dword_1800491A8, 0x4000000LL) )
  {
    v14 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v5,
      byte_18004134B,
      v6,
      v7,
      (__int64)&v14);
    v4 = WPP_GLOBAL_Control;
  }
  PenSession = CServiceModule::FindPenSession(this, a2);
  if ( PenSession != -1 )
  {
    v9 = *((_QWORD *)this + 36);
    v10 = (__int64 *)(v9 + 8LL * PenSession);
    v11 = *v10;
    if ( *v10 )
    {
      if ( *(_BYTE *)(v11 + 17) )
      {
        --*((_DWORD *)this + 25);
      }
      v12 = *((_DWORD *)this + 75);
      if ( PenSession < v12 - 1 )
      {
        memcpy_0(v10, (const void *)(v9 + 8LL * (PenSession + 1)), 8 * (v12 - PenSession) - 8);
      }
      --*((_DWORD *)this + 75);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 8), 0xFFFFFFFF) == 1 )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 16LL))(v11, 1LL);
      }
      v4 = WPP_GLOBAL_Control;
    }
  }
  if ( v4 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v4->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      v4->Logger,
      0x2Au,
      (__int64)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
      "PENSERVICE_CServiceModule::RemovePenSession");
  }
}
