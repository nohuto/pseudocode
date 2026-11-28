/*
 * XREFs of _Microsoft::Diagnostics::UtcApiManager::FetchTranscriptRecordsPage_::_3_::_lambda_1_::operator() @ 0x18023A81C
 * Callers:
 *     ?FetchTranscriptRecordsPage@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEBUtagDIAGNOSTIC_DATA_SEARCH_CRITERIA@@JJ_JPEAPEAUtagDIAGNOSTIC_DATA_RECORD@@PEAK@Z @ 0x180245760 (-FetchTranscriptRecordsPage@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEBUtagDIAGNOSTIC_DATA.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180001938 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800A8344 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x180190CB0 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801983C4 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::UtcApiManager::FetchTranscriptRecordsPage_::_3_::_lambda_1_::operator()(
        void ***a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int i; // esi
  unsigned __int64 v6; // rdx
  unsigned __int64 *v7; // rax
  __int64 v8; // rbx
  void *v9; // rcx
  const struct std::nothrow_t *v10; // rdx
  const struct std::nothrow_t *v11; // rdx
  const struct std::nothrow_t *v12; // rdx
  const struct std::nothrow_t *v13; // rdx
  const struct std::nothrow_t *v14; // rdx
  const struct std::nothrow_t *v15; // rdx
  const struct std::nothrow_t *v16; // rdx
  Microsoft::Diagnostics::LifetimeManager *v17; // rcx
  __int64 v18; // r8
  const char *v19; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  const wchar_t *v21; // [rsp+40h] [rbp+8h] BYREF
  const wchar_t *v22; // [rsp+48h] [rbp+10h] BYREF

  for ( i = 0; ; ++i )
  {
    v6 = 0xF0F0F0F0F0F0F0F1uLL * (((_BYTE *)(*a1)[1] - (_BYTE *)**a1) >> 4);
    if ( i >= v6 )
      break;
    v7 = (unsigned __int64 *)a1[1];
    v8 = 104LL * i;
    v6 = *v7;
    v9 = *(void **)(*v7 + v8 + 24);
    if ( !v9 )
    {
      if ( *(_QWORD *)(v6 + v8 + 32)
        || *(_QWORD *)(v6 + v8 + 40)
        || *(_QWORD *)(v6 + v8 + 80)
        || *(_QWORD *)(v6 + v8 + 88)
        || *(_QWORD *)(v6 + v8 + 96)
        || *(_QWORD *)(v6 + v8 + 48)
        || *(_QWORD *)(v6 + v8 + 64) )
      {
        if ( (unsigned int)dword_1804643B0 > 2 )
        {
          v21 = (const wchar_t *)"operator ()";
          v22 = (const wchar_t *)"recordsOut[i].providerGroupGuid == nullptr && recordsOut[i].producerName == nullptr && "
                                 "recordsOut[i].extra1 == nullptr && recordsOut[i].extra2 == nullptr && recordsOut[i].ext"
                                 "ra3 == nullptr && recordsOut[i].privacyTags == nullptr && recordsOut[i].categoryIds == nullptr";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
            0LL,
            (__int64)&unk_1803F54A0,
            a3,
            a4,
            &v22,
            &v21);
        }
        if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
        {
          TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v17, v6, v18, v19);
          Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
        }
      }
      break;
    }
    operator delete(v9, (const struct std::nothrow_t *)v6);
    operator delete(*(void **)((char *)*a1[1] + v8 + 32), v10);
    operator delete(*(void **)((char *)*a1[1] + v8 + 40), v11);
    operator delete(*(void **)((char *)*a1[1] + v8 + 80), v12);
    operator delete(*(void **)((char *)*a1[1] + v8 + 88), v13);
    operator delete(*(void **)((char *)*a1[1] + v8 + 96), v14);
    operator delete(*(void **)((char *)*a1[1] + v8 + 48), v15);
    operator delete(*(void **)((char *)*a1[1] + v8 + 64), v16);
  }
  operator delete(*a1[1], (const struct std::nothrow_t *)v6);
}
