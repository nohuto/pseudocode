/*
 * XREFs of ?_TryStartSystemProcesses@CServiceModule@@IEAAXPEAVCPenSession@@_N@Z @ 0x18002AC10
 * Callers:
 *     ?OnSystemTextInputProcessRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z @ 0x180021CEC (-OnSystemTextInputProcessRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z.c)
 *     ?_OnDesktopSwitchReport@CServiceModule@@IEAAXAEBUtagDESKTOP_SWITCH_REPORT@@@Z @ 0x1800285C8 (-_OnDesktopSwitchReport@CServiceModule@@IEAAXAEBUtagDESKTOP_SWITCH_REPORT@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800014A0 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     _tlgKeywordOn @ 0x18000E830 (_tlgKeywordOn.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180038010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CServiceModule::_TryStartSystemProcesses(CServiceModule *this, struct CPenSession *a2, char a3)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  bool v10; // zf
  int v11; // eax
  __int64 v12; // rax
  __int64 v13; // rdx
  void (__fastcall *v14)(CServiceModule *, __int64, struct CPenSession *, _QWORD *); // rax
  __int128 v15; // [rsp+30h] [rbp-30h] BYREF
  __int64 v16; // [rsp+40h] [rbp-20h]
  _QWORD v17[3]; // [rsp+48h] [rbp-18h] BYREF
  int v18; // [rsp+80h] [rbp+20h] BYREF

  if ( (unsigned int)dword_1800491A8 > 5 && tlgKeywordOn((__int64)&dword_1800491A8, 0x4000000LL) )
  {
    v18 = *((_DWORD *)a2 + 3);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v6,
      byte_1800409E5,
      v7,
      v8,
      (__int64)&v18);
  }
  if ( (*((_BYTE *)this + 80) || *((_BYTE *)this + 81) || *((_BYTE *)a2 + 17) || a3)
    && !(*(unsigned __int8 (__fastcall **)(CServiceModule *, _QWORD))(*(_QWORD *)this + 104LL))(
          this,
          *((unsigned int *)a2 + 3)) )
  {
    v9 = *((_QWORD *)this + 74);
    v16 = 1LL;
    v15 = 0LL;
    v10 = *(_DWORD *)(v9 + 12) == 0;
    v11 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4));
    LODWORD(v15) = 1;
    DWORD2(v15) = 1;
    if ( v10 )
      v11 = 1;
    DWORD1(v15) = v11;
    (*(void (__fastcall **)(CServiceModule *, __int64, struct CPenSession *, __int128 *))(*(_QWORD *)this + 24LL))(
      this,
      v9,
      a2,
      &v15);
  }
  v12 = *(_QWORD *)this;
  v13 = *((_QWORD *)this + 76);
  v17[0] = 1LL;
  v17[1] = 1LL;
  v14 = *(void (__fastcall **)(CServiceModule *, __int64, struct CPenSession *, _QWORD *))(v12 + 24);
  v17[2] = 1LL;
  v14(this, v13, a2, v17);
}
