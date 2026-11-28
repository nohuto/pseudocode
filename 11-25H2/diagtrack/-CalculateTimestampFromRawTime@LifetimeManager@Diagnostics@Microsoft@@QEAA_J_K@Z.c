/*
 * XREFs of ?CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z @ 0x1800263C4
 * Callers:
 *     ?GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@SA_KAEAVJsonBuilder@@VJsonConstIterator@@_N2AEA_K@Z @ 0x180012800 (-GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@SA_KAEAVJsonBuilder@@VJsonConstIte.c)
 *     ?SnapCurrentTimeAsEventTimeStamp@LifetimeManager@Diagnostics@Microsoft@@QEAA_JXZ @ 0x180026208 (-SnapCurrentTimeAsEventTimeStamp@LifetimeManager@Diagnostics@Microsoft@@QEAA_JXZ.c)
 * Callees:
 *     ?GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@U?$optional@VTriggerType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18002654C (-GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIConsumer@Diagnostics@M.c)
 *     ?GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ @ 0x180026610 (-GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_ScaleCompute@utl@@YA_K_K0E@Z @ 0x1801001C0 (-_ScaleCompute@utl@@YA_K_K0E@Z.c)
 *     ??0UtcJsonEtwReader@@QEAA@XZ @ 0x18016DD8C (--0UtcJsonEtwReader@@QEAA@XZ.c)
 *     ??1UtcJsonEtwReader@@UEAA@XZ @ 0x1801872E8 (--1UtcJsonEtwReader@@UEAA@XZ.c)
 *     ?_ScalePrecompute@utl@@YAXI_KPEA_KPEAE@Z @ 0x1801894FC (-_ScalePrecompute@utl@@YAXI_KPEA_KPEAE@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 __fastcall Microsoft::Diagnostics::LifetimeManager::CalculateTimestampFromRawTime(
        Microsoft::Diagnostics::LifetimeManager *this,
        utl *a2)
{
  struct Microsoft::Diagnostics::TriggerListener *TriggerListener; // rax
  unsigned __int64 v5; // r8
  unsigned __int8 v6; // r9
  unsigned __int64 v7; // r8
  unsigned __int8 v8; // r9
  __int64 v9; // rdx
  unsigned __int64 v10; // r8
  unsigned __int8 v11; // r9
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // rax
  __int64 v15; // r11
  unsigned __int8 *v17; // [rsp+20h] [rbp-E0h]
  __int64 v18; // [rsp+28h] [rbp-D8h] BYREF
  std::_Ref_count_base *v19; // [rsp+30h] [rbp-D0h]
  char v20[8]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v22; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v23; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v24[58]; // [rsp+60h] [rbp-A0h] BYREF

  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)this + 138, 0LL, 0LL) )
  {
LABEL_5:
    UtcJsonEtwReader::UtcJsonEtwReader((UtcJsonEtwReader *)v20);
    std::_Mutex_base::lock((Microsoft::Diagnostics::LifetimeManager *)((char *)this + 1672));
    v9 = *((_QWORD *)this + 199);
    if ( v9 > 0 )
    {
      if ( v9 != v21 )
      {
        v21 = *((_QWORD *)this + 199);
        utl::_ScalePrecompute((utl *)0x989680, v9, (unsigned __int64)&v23, v24, v17);
      }
      LOBYTE(v7) = v24[0];
      v22 = *((_QWORD *)this + 215) - utl::_ScaleCompute(*((utl **)this + 214), v23, v7, v8);
    }
    _Mtx_unlock((Microsoft::Diagnostics::LifetimeManager *)((char *)this + 1672));
    LOBYTE(v10) = v24[0];
    v12 = utl::_ScaleCompute(a2, v23, v10, v11);
    v13 = v22 + v12;
    UtcJsonEtwReader::~UtcJsonEtwReader((UtcJsonEtwReader *)v20);
    return v13;
  }
  TriggerListener = Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(this);
  LOWORD(v17) = 1;
  Microsoft::Diagnostics::TriggerListener::GetConsumer(TriggerListener, &v18, 1LL);
  if ( !v18 )
  {
    if ( v19 )
      std::_Ref_count_base::_Decref(v19);
    goto LABEL_5;
  }
  LOBYTE(v5) = *(_BYTE *)(v18 + 936);
  v14 = utl::_ScaleCompute(a2, *(_QWORD *)(v18 + 928), v5, v6);
  v13 = *(_QWORD *)(v15 + 920) + v14;
  if ( v19 )
    std::_Ref_count_base::_Decref(v19);
  return v13;
}
