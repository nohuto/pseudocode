/*
 * XREFs of ?CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z @ 0x18003CE80
 * Callers:
 *     ?SnapCurrentTimeAsEventTimeStamp@LifetimeManager@Diagnostics@Microsoft@@QEAA_JXZ @ 0x18003CCDC (-SnapCurrentTimeAsEventTimeStamp@LifetimeManager@Diagnostics@Microsoft@@QEAA_JXZ.c)
 *     ?GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@SA_KAEAVJsonBuilder@@VJsonConstIterator@@_N2AEA_K@Z @ 0x18007DB24 (-GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@SA_KAEAVJsonBuilder@@VJsonConstIte.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@U?$optional@VTriggerType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18003D038 (-GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIConsumer@Diagnostics@M.c)
 *     ?GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ @ 0x18003D108 (-GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ.c)
 *     ?_ScaleCompute@utl@@YA_K_K0E@Z @ 0x18003EA48 (-_ScaleCompute@utl@@YA_K_K0E@Z.c)
 *     ??0UtcJsonEtwReader@@QEAA@XZ @ 0x18003EAC4 (--0UtcJsonEtwReader@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1UtcJsonEtwReader@@UEAA@XZ @ 0x1801DFA40 (--1UtcJsonEtwReader@@UEAA@XZ.c)
 *     ?_ScalePrecompute@utl@@YAXI_KPEA_KPEAE@Z @ 0x1801E21E8 (-_ScalePrecompute@utl@@YAXI_KPEA_KPEAE@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall Microsoft::Diagnostics::LifetimeManager::CalculateTimestampFromRawTime(
        Microsoft::Diagnostics::LifetimeManager *this,
        utl *a2)
{
  struct Microsoft::Diagnostics::TriggerListener *TriggerListener; // rax
  unsigned __int64 v5; // r8
  unsigned __int8 v6; // r9
  __int64 v7; // rdx
  unsigned __int64 v8; // r8
  unsigned __int8 v9; // r9
  unsigned __int64 v10; // rax
  char *v11; // rbx
  unsigned __int8 v12; // al
  unsigned __int64 v13; // rdx
  unsigned __int64 v15; // rax
  __int64 v16; // r11
  unsigned __int8 *v17; // [rsp+20h] [rbp-E0h]
  __int64 v18; // [rsp+30h] [rbp-D0h] BYREF
  std::_Ref_count_base *v19; // [rsp+38h] [rbp-C8h]
  char v20[8]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+48h] [rbp-B8h]
  __int64 v22; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v23; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v24[60]; // [rsp+60h] [rbp-A0h] BYREF

  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)this + 240, 0LL, 0LL) )
  {
LABEL_5:
    UtcJsonEtwReader::UtcJsonEtwReader((UtcJsonEtwReader *)v20);
    std::_Mutex_base::lock((Microsoft::Diagnostics::LifetimeManager *)((char *)this + 2584));
    v7 = *((_QWORD *)this + 307);
    if ( v7 > 0 )
    {
      if ( v7 != v21 )
      {
        v21 = *((_QWORD *)this + 307);
        utl::_ScalePrecompute((utl *)0x989680, v7, (unsigned __int64)&v23, v24, v17);
      }
      LOBYTE(v5) = v24[0];
      v15 = utl::_ScaleCompute(*((utl **)this + 334), v23, v5, v6);
      v22 = v16 - v15;
    }
    _Mtx_unlock((Microsoft::Diagnostics::LifetimeManager *)((char *)this + 2584));
    LOBYTE(v8) = v24[0];
    v10 = utl::_ScaleCompute(a2, v23, v8, v9);
    v11 = (char *)(v10 + v22);
    UtcJsonEtwReader::~UtcJsonEtwReader((UtcJsonEtwReader *)v20);
    return v11;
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
  v12 = *(_BYTE *)(v18 + 1080);
  v13 = *(_QWORD *)(v18 + 1072);
  if ( v12 )
  {
    if ( v12 < 0x40u )
      a2 = (utl *)((((unsigned __int64)a2 * v13) >> v12) | (((unsigned __int64)a2 * (unsigned __int128)v13) >> 64 << (64 - v12)));
    else
      a2 = (utl *)((unsigned __int64)(((unsigned __int64)a2 * (unsigned __int128)v13) >> 64) >> (v12 - 64));
  }
  v11 = (char *)a2 + *(_QWORD *)(v18 + 1064);
  if ( v19 )
    std::_Ref_count_base::_Decref(v19);
  return v11;
}
