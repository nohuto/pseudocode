/*
 * XREFs of ?_IsTabtipTypeEnabledForSession@CServiceModule@@IEBA_NPEAVCPenSession@@W4Id@@@Z @ 0x180028398
 * Callers:
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x180012850 (-StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProc.c)
 *     ?_RemovePenProcessesWorker@CServiceModule@@IEAAXKKK@Z @ 0x180029B10 (-_RemovePenProcessesWorker@CServiceModule@@IEAAXKKK@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3333@Z @ 0x180001580 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U1@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEB.c)
 *     _tlgKeywordOn @ 0x18000E830 (_tlgKeywordOn.c)
 *     ?GetModifiedManualOverride@CPenProcessInfo@@QEBAKK@Z @ 0x1800108D0 (-GetModifiedManualOverride@CPenProcessInfo@@QEBAKK@Z.c)
 *     ?GetManualOverride@@YAKXZ @ 0x180011B18 (-GetManualOverride@@YAKXZ.c)
 *     __security_check_cookie @ 0x180015A10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180038010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall CServiceModule::_IsTabtipTypeEnabledForSession(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // r15
  int SystemMetrics; // eax
  CPenProcessInfo *v7; // rbx
  int ManualOverride; // eax
  int ModifiedManualOverride; // eax
  bool v10; // zf
  unsigned __int8 v11; // al
  bool v12; // bl
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  BOOL v17; // [rsp+50h] [rbp-9h] BYREF
  int v18; // [rsp+54h] [rbp-5h] BYREF
  int v19; // [rsp+58h] [rbp-1h] BYREF
  int v20; // [rsp+5Ch] [rbp+3h] BYREF
  int v21; // [rsp+60h] [rbp+7h] BYREF
  _DWORD v22[4]; // [rsp+68h] [rbp+Fh] BYREF
  int v23; // [rsp+78h] [rbp+1Fh]

  v4 = a3;
  SystemMetrics = GetSystemMetrics(67);
  v7 = *(CPenProcessInfo **)(a1 + 8 * v4 + 576);
  v22[3] = *(_DWORD *)(a1 + 84);
  v22[2] = SystemMetrics != 0;
  ManualOverride = GetManualOverride();
  ModifiedManualOverride = CPenProcessInfo::GetModifiedManualOverride(v7, ManualOverride);
  v10 = *(_BYTE *)(a2 + 16) == 0;
  v22[1] = ModifiedManualOverride;
  if ( v10 )
  {
    v10 = *(_BYTE *)(a1 + 80) == 0;
    v23 = *(_DWORD *)(a1 + 92);
    if ( !v10 || (v10 = *(_BYTE *)(a1 + 81) == 0, v22[0] = 0, !v10) )
      v22[0] = 1;
  }
  else
  {
    v11 = *(_BYTE *)(a2 + 17);
    v22[0] = v11;
    v23 = v11 != 0;
  }
  v12 = (*(unsigned int (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)(a1 + 8 * v4 + 576) + 8LL))(
          *(_QWORD *)(a1 + 8 * v4 + 576),
          v22) != 0;
  if ( (unsigned int)dword_1800491A8 > 5 && tlgKeywordOn((__int64)&dword_1800491A8, 0x4000000LL) )
  {
    v17 = v12;
    v18 = v22[0];
    v19 = *(unsigned __int8 *)(a2 + 16);
    v21 = *(_DWORD *)(a2 + 12);
    v20 = v4;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v13,
      byte_180040A30,
      v14,
      v15,
      (__int64)&v21,
      (__int64)&v20,
      (__int64)&v19,
      (__int64)&v18,
      (__int64)&v17);
  }
  return v12;
}
