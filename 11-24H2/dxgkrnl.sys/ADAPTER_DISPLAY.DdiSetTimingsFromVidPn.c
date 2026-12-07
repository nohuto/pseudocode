/*
 * XREFs of ?DdiSetTimingsFromVidPn@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_SETTIMINGSFROMVIDPN@@@Z
 * Callers:
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@34444@Z
 *     ??0DXGVALIDATIONPROCESSATTACH@@QEAA@PEAVDXGADAPTER@@@Z
 *     ??1DXGVALIDATIONPROCESSATTACH@@QEAA@XZ
 *     ?AcquireDdiSync@DXGADAPTER@@QEAAXW4DXGADAPTERDDISYNC_LEVEL@@@Z
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseDdiSync@DXGADAPTER@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _tlgKeywordOn
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     DxgkWriteDiagEntry
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall ADAPTER_DISPLAY::DdiSetTimingsFromVidPn(
        ADAPTER_DISPLAY *this,
        struct _DXGKARG_SETTIMINGSFROMVIDPN *a2,
        __int64 a3)
{
  int v3; // edi
  ULONG64 v6; // r13
  KIRQL CurrentIrql; // al
  __int64 v8; // r12
  struct DXGTHREAD *v9; // rbx
  struct DXGTHREAD *Current; // rax
  __int64 v11; // rsi
  KIRQL v12; // al
  __int64 TimeIncrement; // rdi
  __int64 v14; // rax
  ULONG64 v15; // rdi
  __int64 v16; // rcx
  struct _DXGK_SET_TIMING_RESULTS::$CBFC710AEA6A7A2FB98CBDA415B9FD4D::$DAC9E6F53CD5E53ADA33D5AFCB19DBC4 v17; // edx
  __int64 v18; // rax
  struct _DXGK_SET_TIMING_RESULTS::$CBFC710AEA6A7A2FB98CBDA415B9FD4D::$DAC9E6F53CD5E53ADA33D5AFCB19DBC4 v19; // edx
  __int64 v20; // r8
  __int64 v21; // r9
  PDXGK_SET_TIMING_RESULTS pResultsFlags; // rax
  UINT Value; // ecx
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // r8
  int v28; // [rsp+60h] [rbp-A0h] BYREF
  UINT v29; // [rsp+64h] [rbp-9Ch] BYREF
  UINT v30; // [rsp+68h] [rbp-98h] BYREF
  int v31; // [rsp+6Ch] [rbp-94h] BYREF
  int v32; // [rsp+70h] [rbp-90h] BYREF
  int v33; // [rsp+78h] [rbp-88h] BYREF
  __int64 v34; // [rsp+80h] [rbp-80h]
  char v35; // [rsp+88h] [rbp-78h]
  __int64 v36; // [rsp+90h] [rbp-70h] BYREF
  __int64 v37; // [rsp+98h] [rbp-68h] BYREF
  _DWORD v38[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v39; // [rsp+A8h] [rbp-58h]
  __int128 v40; // [rsp+B0h] [rbp-50h]
  __int64 v41; // [rsp+C0h] [rbp-40h]
  int v42; // [rsp+C8h] [rbp-38h]
  int v43; // [rsp+CCh] [rbp-34h]
  int v44; // [rsp+D0h] [rbp-30h]
  UINT PathCount; // [rsp+D4h] [rbp-2Ch]
  struct _DXGK_SET_TIMING_RESULTS::$CBFC710AEA6A7A2FB98CBDA415B9FD4D::$DAC9E6F53CD5E53ADA33D5AFCB19DBC4 v46; // [rsp+D8h] [rbp-28h]
  int v47; // [rsp+DCh] [rbp-24h]
  __int64 v48; // [rsp+E0h] [rbp-20h]
  _BYTE v49[56]; // [rsp+F0h] [rbp-10h] BYREF

  v33 = -1;
  v3 = 0;
  v39 = 0LL;
  v40 = 0LL;
  v43 = 0;
  v34 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v35 = 1;
    v33 = 5076;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 5076);
    }
  }
  else
  {
    v35 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v33, 5076);
  DXGADAPTER::AcquireDdiSync(*((_QWORD *)this + 2), 1);
  v6 = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
  _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)this + 2) + 4852LL));
  CurrentIrql = KeGetCurrentIrql();
  v8 = CurrentIrql;
  v9 = 0LL;
  if ( CurrentIrql < 2u )
  {
    Current = DXGTHREAD::GetCurrent();
    v9 = Current;
    if ( Current )
    {
      v3 = *((_DWORD *)Current + 12);
    }
  }
  DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH(
    (DXGVALIDATIONPROCESSATTACH *)v49,
    *((struct DXGADAPTER **)this + 2));
  v11 = (*(int (__fastcall **)(_QWORD, struct _DXGKARG_SETTIMINGSFROMVIDPN *))(*((_QWORD *)this + 2) + 1160LL))(
          *(_QWORD *)(*((_QWORD *)this + 2) + 288LL),
          a2);
  DXGVALIDATIONPROCESSATTACH::~DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v49);
  if ( (_BYTE)v8 != KeGetCurrentIrql() )
  {
    v12 = KeGetCurrentIrql();
    WdLogSingleEntry5(0LL, 275LL, 16LL, (__int64)this, v8, v12);
    WdLogGlobalForLineNumber = 4467;
  }
  if ( v9 && *((_DWORD *)v9 + 12) != v3 )
  {
    WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v9 + 12), v3, 0LL);
    WdLogGlobalForLineNumber = 73;
  }
  _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)this + 2) + 4852LL));
  TimeIncrement = KeQueryTimeIncrement();
  v14 = *((_QWORD *)this + 2);
  v15 = SharedUserData.TickCountQuad * TimeIncrement;
  if ( (int)v11 < 0 )
  {
    v18 = *(_QWORD *)(v14 + 412);
    v19 = a2->pResultsFlags->0;
    v39 = 0LL;
    PathCount = a2->PathCount;
    v44 = 96;
    v46 = v19;
    v47 = v11;
    v48 = v18;
  }
  else
  {
    v16 = *(_QWORD *)(v14 + 412);
    v17 = a2->pResultsFlags->0;
    v39 = 0LL;
    PathCount = a2->PathCount;
    v46 = v17;
    v44 = 87;
    v47 = (v15 - v6) / 0x2710;
    v48 = v16;
  }
  v41 = 0LL;
  v40 = 0LL;
  v42 = 0;
  v38[1] = 72;
  v38[0] = 30;
  DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v38);
  if ( (unsigned int)dword_1401695C8 > 5 && tlgKeywordOn((__int64)&dword_1401695C8, 0x400000004000LL) )
  {
    pResultsFlags = a2->pResultsFlags;
    v28 = v21;
    Value = pResultsFlags->Value;
    v30 = a2->PathCount;
    v24 = *((_QWORD *)this + 2);
    v29 = Value;
    v31 = v11;
    v36 = *(_QWORD *)(v24 + 412);
    v32 = 1;
    v37 = 0x1000000LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v36,
      byte_14014461B,
      v20,
      v21,
      (__int64)&v37,
      (__int64)&v32,
      (__int64)&v36,
      (__int64)&v31,
      (__int64)&v30,
      (__int64)&v29,
      (__int64)&v28);
  }
  WdLogSingleEntry4(4LL, v11, (__int64)a2->hFunctionalVidPn, *(_DWORD *)&a2->pResultsFlags->0, a2->PathCount);
  WdLogGlobalForLineNumber = 4522;
  if ( (_DWORD)v11 != -1073741801 && (_DWORD)v11 )
  {
    WdLogSingleEntry1(2LL, v11);
    WdLogGlobalForLineNumber = 4524;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Driver returned an invalid NTSTATUS code: 0x%I64x",
      v11,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGADAPTER::ReleaseDdiSync(*((DXGADAPTER **)this + 2));
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
  if ( v35 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v33);
  }
  return (unsigned int)v11;
}
