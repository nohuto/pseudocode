/*
 * XREFs of ?CacheHash@ETWTriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18018F2F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x1800AE170 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800F6B80 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800F6BC0 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800F6F44 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?CacheHash@ITriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18018F4B0 (-CacheHash@ITriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801C7BAC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::ETWTriggerDef::CacheHash(
        Microsoft::Diagnostics::ETWTriggerDef *this,
        unsigned __int64 *a2)
{
  __int128 v3; // xmm0
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  char v7; // al
  unsigned __int64 *v8; // rdx
  size_t v9; // r8
  __int64 v10; // rdx
  Microsoft::Diagnostics::LifetimeManager *v11; // rcx
  __int64 v12; // r8
  const char *v13; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  char v15[8]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v16; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v17; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v18[192]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v19; // [rsp+110h] [rbp+10h]
  __int64 v20; // [rsp+118h] [rbp+18h]
  __int64 v21; // [rsp+170h] [rbp+70h]
  char v22; // [rsp+178h] [rbp+78h]

  if ( a2 )
  {
    _o_terminate(this);
    __debugbreak();
    JUMPOUT(0x18018F4A4LL);
  }
  v16 = 0LL;
  Microsoft::Diagnostics::ITriggerDef::CacheHash(this, &v16);
  v3 = *(_OWORD *)((char *)this + 56);
  v21 = 0LL;
  v22 = 0;
  v17 = v3;
  v19 = v16;
  v20 = 0LL;
  SpookyHash::Update((SpookyHash *)v18, (char *)&v17, 0x10uLL);
  v7 = *((_BYTE *)this + 89);
  if ( !v7 )
  {
    LODWORD(v16) = *((_DWORD *)this + 18);
    SpookyHash::Update((SpookyHash *)v18, (char *)&v16, 4uLL);
    v8 = &v16;
    LODWORD(v16) = *((_DWORD *)this + 19);
    v9 = 4LL;
LABEL_8:
    SpookyHash::Update((SpookyHash *)v18, (char *)v8, v9);
    goto LABEL_13;
  }
  if ( v7 == 1 )
  {
    v8 = (unsigned __int64 *)((char *)this + 16);
    if ( *((_QWORD *)this + 5) > 7uLL )
      v8 = (unsigned __int64 *)*((_QWORD *)this + 2);
    v9 = 2LL * *((_QWORD *)this + 4);
    goto LABEL_8;
  }
  if ( (unsigned int)dword_1804793B8 > 2 )
  {
    v16 = (unsigned __int64)"CacheHash";
    *(_QWORD *)&v17 = "false";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
      v4,
      byte_1804215B7,
      v5,
      v6,
      (const wchar_t **)&v17,
      (const wchar_t **)&v16);
  }
  if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
  {
    TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v11, v10, v12, v13);
    Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
  }
LABEL_13:
  *(_QWORD *)&v17 = *((_QWORD *)this + 10);
  SpookyHash::Update((SpookyHash *)v18, (char *)&v17, 8uLL);
  v15[0] = *((_BYTE *)this + 88);
  SpookyHash::Update((SpookyHash *)v18, v15, 1uLL);
  (*(void (__fastcall **)(Microsoft::Diagnostics::ETWTriggerDef *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v18);
}
