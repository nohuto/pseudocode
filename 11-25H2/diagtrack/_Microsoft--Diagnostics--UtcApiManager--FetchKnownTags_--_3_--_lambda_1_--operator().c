/*
 * XREFs of _Microsoft::Diagnostics::UtcApiManager::FetchKnownTags_::_3_::_lambda_1_::operator() @ 0x18023A728
 * Callers:
 *     ?FetchKnownTags@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_WPEAPEAUtagDIAGNOSTIC_DATA_EVENT_TAG_DESCRIPTION@@PEAK@Z @ 0x180243AA0 (-FetchKnownTags@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_WPEAPEAUtagDIAGNOSTIC_DATA_EVE.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180001938 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800A8344 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x180190CB0 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801983C4 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::UtcApiManager::FetchKnownTags_::_3_::_lambda_1_::operator()(
        void ***a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 i; // rdi
  unsigned __int64 v6; // rdx
  unsigned __int64 *v7; // rax
  void *v8; // rcx
  const struct std::nothrow_t *v9; // rdx
  Microsoft::Diagnostics::LifetimeManager *v10; // rcx
  __int64 v11; // r8
  const char *v12; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  const wchar_t *v14; // [rsp+40h] [rbp+8h] BYREF
  const wchar_t *v15; // [rsp+48h] [rbp+10h] BYREF

  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v6 = 0x8E38E38E38E38E39uLL * (((_BYTE *)(*a1)[1] - (_BYTE *)**a1) >> 3);
    if ( (unsigned int)i >= v6 )
      break;
    v7 = (unsigned __int64 *)a1[1];
    v6 = *v7;
    v8 = *(void **)(*v7 + 24 * i + 8);
    if ( !v8 )
    {
      if ( *(_QWORD *)(v6 + 24 * i + 16) )
      {
        if ( (unsigned int)dword_1804643B0 > 2 )
        {
          v14 = (const wchar_t *)"operator ()";
          v15 = (const wchar_t *)"knownTagsOut[i].description == nullptr";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
            0LL,
            (__int64)&unk_1803F54A0,
            a3,
            a4,
            &v15,
            &v14);
        }
        if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
        {
          TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v10, v6, v11, v12);
          Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
        }
      }
      break;
    }
    operator delete(v8, (const struct std::nothrow_t *)v6);
    operator delete(*((void **)*a1[1] + 3 * i + 2), v9);
  }
  operator delete(*a1[1], (const struct std::nothrow_t *)v6);
}
