/*
 * XREFs of ?ExporterQueueCallback@ExporterManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802C06D4
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::ExporterManager::SubmitExporterQueueWork_::_5_::_lambda_1__void_::_Do_call @ 0x1802C1190 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--ExporterManager--SubmitExporterQu_ea_1802C1190.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x1800021C8 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ @ 0x180026610 (-GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ.c)
 *     ?GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x18003F534 (-GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetAsimovEventSerializer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovEventSerializer@23@XZ @ 0x1800B46AC (-GetAsimovEventSerializer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovEventSerializer@2.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800EC32C (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1801561A8 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PrepareForExport@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@@Z @ 0x1801DD108 (-PrepareForExport@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@@Z.c)
 *     ?ExportEvent@ExporterManager@Diagnostics@Microsoft@@QEAAJAEBVITriggerInst@23@@Z @ 0x1802C0634 (-ExportEvent@ExporterManager@Diagnostics@Microsoft@@QEAAJAEBVITriggerInst@23@@Z.c)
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
  __int64 v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  char v15; // al
  struct Microsoft::Diagnostics::AsimovEventSerializer *AsimovEventSerializer; // rax
  __int64 v17; // r8
  const char *v18; // r9
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rcx
  int v22; // [rsp+20h] [rbp-78h]
  Microsoft::Diagnostics::IAsimovEvent *v23; // [rsp+30h] [rbp-68h] BYREF
  std::_Ref_count_base *v24; // [rsp+38h] [rbp-60h]
  HANDLE Handles[2]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v26; // [rsp+50h] [rbp-48h] BYREF
  __int16 v27; // [rsp+58h] [rbp-40h]
  __int64 v28; // [rsp+60h] [rbp-38h] BYREF
  __int64 v29; // [rsp+70h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  int v31; // [rsp+A8h] [rbp+10h] BYREF

  v5 = 0;
  v31 = 0;
  if ( (unsigned int)dword_180466348 > 5 && tlgKeywordOn((__int64)&dword_180466348, 1LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v6,
      byte_18040B6C8);
  try
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475010, 0LL, 0LL) )
    {
      while ( 1 )
      {
        Handles[0] = this[6];
        Handles[1] = *((HANDLE *)Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
                                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                   a2,
                                   a3,
                                   (const char *)a4)
                     + 45);
        v7 = WaitForMultipleObjects(2u, Handles, 0, 0xFFFFFFFF);
        a4 = v7;
        if ( v7 != 1 )
          break;
        v10 = (char *)Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v8,
                        v9,
                        (const char *)1)
            + 280;
        Microsoft::Diagnostics::TriggerBuffer::GetNextTrigger((__int64)v10, &v23);
        v5 |= 1u;
        a4 = (__int64)v23;
        if ( !v23 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            113LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\exportermanager.cpp",
            (const char *)0x80004005LL,
            v22);
        if ( (unsigned int)dword_180466348 > 5 && tlgKeywordOn((__int64)&dword_180466348, 1LL) )
        {
          v11 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a4, &v28)[1];
          v26 = *Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)v23, &v29);
          v27 = 2 * v11;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
            v12,
            (__int64)&unk_18040B61E,
            v13,
            v14,
            &v26);
          a4 = (__int64)v23;
        }
        if ( *(char *)(a4 + 699) >= 0 )
        {
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475070, 0LL, 0LL) )
          {
            v15 = *((_BYTE *)v23 + 699);
            if ( (v15 & 0x40) != 0 )
            {
              *((_BYTE *)v23 + 699) = v15 | 0x80;
              AsimovEventSerializer = Microsoft::Diagnostics::LifetimeManager::GetAsimovEventSerializer(
                                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                        a2,
                                        a3,
                                        (const char *)a4);
              Microsoft::Diagnostics::IAsimovEvent::PrepareForExport(
                v23,
                (struct Microsoft::Diagnostics::AsimovEventSerializer *)((char *)AsimovEventSerializer + 8),
                v17,
                v18);
              Microsoft::Diagnostics::ExporterManager::ExportEvent((__int64 **)this, v23);
            }
          }
        }
        if ( v24 )
          std::_Ref_count_base::_Decref(v24);
        if ( *((_BYTE *)this + 56) )
          return;
      }
      if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 16LL) )
      {
        v31 = a4;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          v19,
          byte_18040B56E,
          v20,
          a4,
          (__int64)&v31);
      }
    }
    else if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 16LL) )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v21,
        byte_18040B5AF);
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
