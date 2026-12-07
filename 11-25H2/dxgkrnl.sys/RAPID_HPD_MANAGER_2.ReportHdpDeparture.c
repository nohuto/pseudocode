/*
 * XREFs of ?ReportHdpDeparture@RAPID_HPD_MANAGER_2@@QEAAEPEAVDXGADAPTER@@IE@Z
 * Callers:
 *     ?_HandleRemovePhysicalMonitor@MONITOR_MGR@@QEAAJIEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U1@U?$_tlgWrapperByRef@$0BA@@@U2@U2@U1@U2@U2@U1@U2@U2@U2@U2@U1@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@43AEBU?$_tlgWrapperByRef@$0BA@@@443443444434@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U1@U?$_tlgWrapperByRef@$0BA@@@U2@U2@U1@U2@U2@U1@U2@U2@U2@U2@U1@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@43AEBU?$_tlgWrapperByRef@$0BA@@@4434434444344@Z
 *     ??0DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ?ArmReEnableTimer@RAPID_HPD_MANAGER_2@@AEAAXXZ
 *     ?CheckForTriggerPeriodTimeout@RAPID_HPD_MANAGER_2@@AEAAXT_LARGE_INTEGER@@@Z
 *     ?GetCurrentInterruptTime@RAPID_HPD_MANAGER_2@@AEAA?AT_LARGE_INTEGER@@XZ
 *     ?IsAdapterSessionized@DXGADAPTER@@QEBA_NPEAU_LUID@@PEAIPEA_K@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?Release@DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

unsigned __int8 __fastcall RAPID_HPD_MANAGER_2::ReportHdpDeparture(
        RAPID_HPD_MANAGER_2 *this,
        struct DXGADAPTER *a2,
        ULONG a3,
        unsigned __int8 a4)
{
  int v5; // r15d
  RAPID_HPD_MANAGER_2 *v7; // rcx
  int v8; // r14d
  struct _LUID *v9; // rdx
  __int64 v11; // rdi
  char *v12; // r12
  BOOL v13; // r13d
  union _LARGE_INTEGER v14; // rbx
  union _LARGE_INTEGER v15; // r8
  unsigned __int8 v16; // r15
  RAPID_HPD_MANAGER_2 *v17; // rcx
  bool v18; // zf
  __int64 QuadPart; // rcx
  __int64 v20; // r9
  __int64 v21; // r8
  int v22; // edx
  BOOL v23; // [rsp+B0h] [rbp-80h] BYREF
  int v24; // [rsp+B4h] [rbp-7Ch] BYREF
  int v25; // [rsp+B8h] [rbp-78h] BYREF
  int v26; // [rsp+BCh] [rbp-74h] BYREF
  int v27; // [rsp+C0h] [rbp-70h] BYREF
  int v28; // [rsp+C4h] [rbp-6Ch] BYREF
  int v29; // [rsp+C8h] [rbp-68h] BYREF
  int v30; // [rsp+CCh] [rbp-64h] BYREF
  int v31; // [rsp+D0h] [rbp-60h] BYREF
  int v32; // [rsp+D4h] [rbp-5Ch] BYREF
  ULONG v33; // [rsp+D8h] [rbp-58h] BYREF
  union _LARGE_INTEGER v34; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v35; // [rsp+E8h] [rbp-48h] BYREF
  union _LARGE_INTEGER v36; // [rsp+F0h] [rbp-40h] BYREF
  char *v37; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v38; // [rsp+100h] [rbp-30h] BYREF
  union _LARGE_INTEGER v39; // [rsp+108h] [rbp-28h] BYREF
  __int64 v40; // [rsp+110h] [rbp-20h] BYREF
  unsigned __int64 *v41[3]; // [rsp+118h] [rbp-18h] BYREF

  v5 = a4;
  v8 = 0;
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)a2) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 377;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDxgAdapter->IsCoreResourceExclusiveOwner()",
      377LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  RAPID_HPD_MANAGER_2::GetCurrentInterruptTime(v7, (ULONG64 *)&v34.QuadPart);
  if ( DXGADAPTER::IsAdapterSessionized(a2, v9, 0LL, 0LL) )
  {
    return 0;
  }
  DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE((DXGAUTOPUSHLOCKFASTEXCLUSIVE *)v41, this);
  v11 = *(_QWORD *)((char *)a2 + 412);
  if ( (unsigned int)dword_14016A5F0 <= 5 )
  {
    v14 = v34;
    v12 = (char *)this + 24;
    v13 = v5;
  }
  else
  {
    v12 = (char *)this + 24;
    v13 = v5;
    v23 = *((_DWORD *)this + 66) != 0;
    v35 = *((_QWORD *)this + 13);
    v14 = v34;
    v15 = *(union _LARGE_INTEGER *)((char *)this + 48);
    v24 = *((_DWORD *)this + 24);
    v25 = *((_DWORD *)this + 20);
    v26 = *((_DWORD *)this + 19);
    v36 = v15;
    v37 = (char *)*((_QWORD *)this + 8);
    v38 = (__int64)this + 24;
    v28 = *((_DWORD *)this + 14);
    v27 = (signed int)(v34.LowPart - v15.LowPart) / 10000;
    v39 = v34;
    v32 = v5;
    v40 = v11;
    v30 = *((_DWORD *)this + 18);
    v31 = *((_DWORD *)this + 10);
    v33 = a3;
    v29 = (signed int)(v34.LowPart - (int)v37) / 10000;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      v34.QuadPart - (_QWORD)v37,
      byte_140147E64,
      (__int64)v37,
      0x346DC5D63886594BLL,
      (__int64)&v40,
      (__int64)&v33,
      (__int64)&v32,
      (__int64)&v39,
      &v38,
      (__int64)&v31,
      (__int64)&v30,
      (__int64)&v37,
      (__int64)&v29,
      (__int64)&v28,
      (__int64)&v36,
      (__int64)&v27,
      (__int64)&v26,
      (__int64)&v25,
      (__int64)&v24,
      (__int64)&v35,
      (__int64)&v23);
  }
  if ( (_BYTE)v5 )
  {
    ++*((_DWORD *)this + 19);
  }
  else
  {
    ++*((_DWORD *)this + 20);
  }
  v16 = 0;
  if ( *((_DWORD *)this + 10) == 1 )
  {
    RAPID_HPD_MANAGER_2::CheckForTriggerPeriodTimeout((union _LARGE_INTEGER *)this, v14);
    if ( *((_DWORD *)this + 10) == 1 )
    {
      *((_QWORD *)this + 13) = *((_QWORD *)this + 8);
      RAPID_HPD_MANAGER_2::ArmReEnableTimer(v17);
      v16 = 1;
    }
  }
  else if ( *((_DWORD *)this + 10) == 3
         && v14.QuadPart + 10000LL * *((unsigned int *)this + 21) <= *((_QWORD *)this + 13)
                                                                   + 10000LL * *((unsigned int *)this + 22) )
  {
    RAPID_HPD_MANAGER_2::ArmReEnableTimer(this);
  }
  if ( (unsigned int)dword_14016A5F0 > 5 )
  {
    v18 = *((_DWORD *)this + 66) == 0;
    v33 = v16;
    LOBYTE(v8) = !v18;
    v40 = *((_QWORD *)this + 13);
    QuadPart = v34.QuadPart;
    v20 = *((_QWORD *)this + 6);
    v31 = *((_DWORD *)this + 24);
    v30 = *((_DWORD *)this + 20);
    v29 = *((_DWORD *)this + 19);
    v32 = v8;
    v39.QuadPart = v20;
    v37 = v12;
    v21 = *((_QWORD *)this + 8);
    v28 = (signed int)(v34.LowPart - v20) / 10000;
    v27 = *((_DWORD *)this + 14);
    v38 = v21;
    v36 = v34;
    v23 = v13;
    v22 = (signed int)(v34.LowPart - v21) / 10000;
    v35 = v11;
    v25 = *((_DWORD *)this + 18);
    v24 = *((_DWORD *)this + 10);
    v34.LowPart = a3;
    v26 = v22;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      QuadPart,
      byte_140147FC7,
      v21,
      v20,
      (__int64)&v35,
      (__int64)&v34,
      (__int64)&v23,
      (__int64)&v36,
      (__int64 *)&v37,
      (__int64)&v24,
      (__int64)&v25,
      (__int64)&v38,
      (__int64)&v26,
      (__int64)&v27,
      (__int64)&v39,
      (__int64)&v28,
      (__int64)&v29,
      (__int64)&v30,
      (__int64)&v31,
      (__int64)&v40,
      (__int64)&v32,
      (__int64)&v33);
  }
  DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v41);
  return v16;
}
