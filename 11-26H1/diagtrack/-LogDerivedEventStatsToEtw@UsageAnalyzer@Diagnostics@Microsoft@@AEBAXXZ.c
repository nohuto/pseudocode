/*
 * XREFs of ?LogDerivedEventStatsToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x1803198CC
 * Callers:
 *     ?DoCaptureState@UsageAnalyzer@Diagnostics@Microsoft@@UEBAXXZ @ 0x180318F90 (-DoCaptureState@UsageAnalyzer@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$01@@U1@U1@U1@U1@U1@U?$_tlgWrapperByVal@$03@@U3@U2@U2@U2@U2@U2@U2@U2@U1@U3@U3@U2@U3@U2@U2@U2@U2@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$01@@33333AEBU?$_tlgWrapperByVal@$03@@54444444355454444445@Z @ 0x18000E480 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$01@@U1@U1@U1@U1@U1@U-$_tlgWrapperByVal.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180060EAC (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 */

void __fastcall Microsoft::Diagnostics::UsageAnalyzer::LogDerivedEventStatsToEtw(
        Microsoft::Diagnostics::UsageAnalyzer *this)
{
  struct _Mtx_internal_imp_t *v1; // rbx
  ULONGLONG UbiTime; // rsi
  HANDLE CurrentProcess; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned __int64 v7; // rax
  __int64 v8; // rcx
  ULONGLONG v9; // rsi
  __int16 v10; // [rsp+110h] [rbp-80h] BYREF
  __int16 v11; // [rsp+112h] [rbp-7Eh] BYREF
  __int16 v12; // [rsp+114h] [rbp-7Ch] BYREF
  __int16 v13; // [rsp+116h] [rbp-7Ah] BYREF
  __int16 v14; // [rsp+118h] [rbp-78h] BYREF
  __int16 v15; // [rsp+11Ah] [rbp-76h] BYREF
  __int16 v16; // [rsp+11Ch] [rbp-74h] BYREF
  __int16 v17; // [rsp+11Eh] [rbp-72h] BYREF
  __int16 v18; // [rsp+120h] [rbp-70h] BYREF
  __int16 v19; // [rsp+122h] [rbp-6Eh] BYREF
  __int16 v20; // [rsp+124h] [rbp-6Ch] BYREF
  unsigned __int64 CycleTime; // [rsp+128h] [rbp-68h] BYREF
  int v22; // [rsp+130h] [rbp-60h] BYREF
  int v23; // [rsp+134h] [rbp-5Ch] BYREF
  int v24; // [rsp+138h] [rbp-58h] BYREF
  int v25; // [rsp+13Ch] [rbp-54h] BYREF
  int v26; // [rsp+140h] [rbp-50h] BYREF
  int v27; // [rsp+144h] [rbp-4Ch] BYREF
  __int64 v28; // [rsp+148h] [rbp-48h] BYREF
  __int64 v29; // [rsp+150h] [rbp-40h] BYREF
  __int64 v30; // [rsp+158h] [rbp-38h] BYREF
  __int64 v31; // [rsp+160h] [rbp-30h] BYREF
  __int64 v32; // [rsp+168h] [rbp-28h] BYREF
  __int64 v33; // [rsp+170h] [rbp-20h] BYREF
  unsigned __int64 v34[5]; // [rsp+178h] [rbp-18h] BYREF
  __int16 v35; // [rsp+1B0h] [rbp+20h] BYREF
  __int16 v36; // [rsp+1B8h] [rbp+28h] BYREF
  __int16 v37; // [rsp+1C0h] [rbp+30h] BYREF
  __int16 v38; // [rsp+1C8h] [rbp+38h] BYREF

  v1 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 328);
  std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 328));
  UbiTime = Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
  CurrentProcess = GetCurrentProcess();
  CycleTime = 0LL;
  QueryProcessCycleTime(CurrentProcess, &CycleTime);
  if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 0x400000000LL) )
  {
    v22 = *((_DWORD *)this + 110);
    v35 = *((_WORD *)this + 223);
    v36 = *((_WORD *)this + 222);
    v37 = *((_WORD *)this + 242);
    v38 = *((_WORD *)this + 225);
    v10 = *((_WORD *)this + 274);
    v11 = *((_WORD *)this + 273);
    v23 = (int)*((float *)this + 109);
    v12 = *((_WORD *)this + 224);
    v24 = *((_DWORD *)this + 108);
    v25 = *((_DWORD *)this + 107);
    v28 = *((_QWORD *)this + 57);
    v13 = *((_WORD *)this + 249);
    v14 = *((_WORD *)this + 252);
    v15 = *((_WORD *)this + 251);
    v16 = *((_WORD *)this + 250);
    v17 = *((_WORD *)this + 246);
    v18 = *((_WORD *)this + 245);
    v19 = *((_WORD *)this + 244);
    v26 = *((_DWORD *)this + 138);
    v27 = *((_DWORD *)this + 120);
    v29 = *((_QWORD *)this + 58);
    v30 = *((_QWORD *)this + 70);
    v31 = *((_QWORD *)this + 59);
    v32 = *((_QWORD *)this + 67);
    v33 = *((_QWORD *)this + 66);
    v20 = *((_WORD *)this + 272);
    v7 = *((_QWORD *)this + 65);
    v8 = CycleTime - v7;
    v9 = UbiTime - *((_QWORD *)this + 64);
    CycleTime = (CycleTime - v7) & -(__int64)(v7 < CycleTime);
    v34[0] = v9 / 0x989680;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<2>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>>(
      v8,
      (__int64)&unk_18042361C,
      v5,
      v6,
      (__int64)v34,
      (__int64)&CycleTime,
      (__int64)&v20,
      (__int64)&v33,
      (__int64)&v32,
      (__int64)&v31,
      (__int64)&v30,
      (__int64)&v29,
      (__int64)&v27,
      (__int64)&v26,
      (__int64)&v19,
      (__int64)&v18,
      (__int64)&v17,
      (__int64)&v16,
      (__int64)&v15,
      (__int64)&v14,
      (__int64)&v13,
      (__int64)&v28,
      (__int64)&v25,
      (__int64)&v24,
      (__int64)&v12,
      (__int64)&v23,
      (__int64)&v11,
      (__int64)&v10,
      (__int64)&v38,
      (__int64)&v37,
      (__int64)&v36,
      (__int64)&v35,
      (__int64)&v22);
  }
  _Mtx_unlock(v1);
}
