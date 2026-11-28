/*
 * XREFs of ?ExporterQueueCallback@ExporterManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802EA4A4
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::ExporterManager::SubmitExporterQueueWork_::_5_::_lambda_1__void_::_Do_call @ 0x1802EAF10 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--ExporterManager--SubmitExporterQu_ea_1802EAF10.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x1800026F8 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?GetAsimovEventSerializer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovEventSerializer@23@XZ @ 0x180023448 (-GetAsimovEventSerializer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovEventSerializer@2.c)
 *     ?GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ @ 0x18003D108 (-GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x1800B3DE8 (-GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800DEB8C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180132D70 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ExportEvent@ExporterManager@Diagnostics@Microsoft@@QEAAJAEBVITriggerInst@23@@Z @ 0x1801EB5F8 (-ExportEvent@ExporterManager@Diagnostics@Microsoft@@QEAAJAEBVITriggerInst@23@@Z.c)
 *     ?PrepareForExport@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@@Z @ 0x1801F59E4 (-PrepareForExport@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ExporterManager::ExporterQueueCallback(
        HANDLE *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int v5; // edi
  __int64 v6; // rcx
  DWORD v7; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  char *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r8
  struct Microsoft::Diagnostics::ITriggerInst *v13; // r9
  __int64 v14; // rsi
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  char v18; // al
  struct Microsoft::Diagnostics::AsimovEventSerializer *AsimovEventSerializer; // rax
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rcx
  int v23; // [rsp+20h] [rbp-78h]
  struct Microsoft::Diagnostics::ITriggerInst *v24; // [rsp+30h] [rbp-68h] BYREF
  std::_Ref_count_base *v25; // [rsp+38h] [rbp-60h]
  HANDLE Handles[2]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v27; // [rsp+50h] [rbp-48h] BYREF
  __int16 v28; // [rsp+58h] [rbp-40h]
  __int64 v29; // [rsp+60h] [rbp-38h] BYREF
  __int64 v30; // [rsp+70h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  int v32; // [rsp+A8h] [rbp+10h] BYREF

  v5 = 0;
  v32 = 0;
  if ( (unsigned int)dword_1804793B8 > 5 && tlgKeywordOn((__int64)&dword_1804793B8, 1LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v6,
      byte_18041E214);
  try
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488320, 0LL, 0LL) )
    {
      while ( 1 )
      {
        Handles[0] = this[12];
        Handles[1] = *((HANDLE *)Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
                                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                   a2,
                                   a3,
                                   (const char *)a4)
                     + 69);
        v7 = WaitForMultipleObjects(2u, Handles, 0, 0xFFFFFFFF);
        a4 = v7;
        if ( v7 != 1 )
          break;
        v10 = (char *)Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v8,
                        v9,
                        (const char *)1)
            + 424;
        Microsoft::Diagnostics::TriggerBuffer::GetNextTrigger((__int64)v10, &v24);
        v5 |= 1u;
        v13 = v24;
        if ( !v24 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x71,
            (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\exportermanager.cpp",
            (const char *)0x80004005LL,
            v23);
        if ( (unsigned int)dword_1804793B8 > 5 && tlgKeywordOn((__int64)&dword_1804793B8, 1LL) )
        {
          v14 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)v13, &v29)[1];
          v27 = *Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)v24, &v30);
          v28 = 2 * v14;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
            v15,
            (__int64)&unk_18041E19B,
            v16,
            v17,
            (__int64)&v27);
          v13 = v24;
        }
        if ( *((char *)v13 + 699) >= 0 )
        {
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488380, 0LL, 0LL) )
          {
            v18 = *((_BYTE *)v24 + 699);
            if ( (v18 & 0x40) != 0 )
            {
              *((_BYTE *)v24 + 699) = v18 | 0x80;
              AsimovEventSerializer = Microsoft::Diagnostics::LifetimeManager::GetAsimovEventSerializer(
                                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                        v11,
                                        v12,
                                        (const char *)v13);
              Microsoft::Diagnostics::IAsimovEvent::PrepareForExport(
                v24,
                (struct Microsoft::Diagnostics::AsimovEventSerializer *)((char *)AsimovEventSerializer + 8));
              Microsoft::Diagnostics::ExporterManager::ExportEvent((Microsoft::Diagnostics::ExporterManager *)this, v24);
            }
          }
        }
        if ( v25 )
          std::_Ref_count_base::_Decref(v25);
        if ( std::_Atomic_storage<bool,1>::load((__int64)(this + 13)) )
          return;
      }
      if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 16LL) )
      {
        v32 = a4;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          v20,
          (__int64)&unk_18041E0EB,
          v21,
          a4,
          (__int64)&v32);
      }
    }
    else if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 16LL) )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v22,
        byte_18041E12C);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x95,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\exportermanager.cpp",
      (const char *)a4);
  }
}
