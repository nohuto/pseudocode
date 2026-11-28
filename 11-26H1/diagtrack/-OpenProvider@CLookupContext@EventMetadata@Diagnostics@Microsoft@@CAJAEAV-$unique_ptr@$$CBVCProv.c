/*
 * XREFs of ?OpenProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@CAJAEAV?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEBU_GUID@@PEB_W@Z @ 0x18010D8D0
 * Callers:
 *     ?GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_GUID@@@Z @ 0x18010D5B4 (-GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_.c)
 * Callees:
 *     ??R?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@QEBAXPEBVCProvider@EventMetadata@Diagnostics@Microsoft@@@Z @ 0x18010D528 (--R-$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@QEBAXPEBVCProvider.c)
 *     ?ReadConfig@PublisherManifestConfig@@UEAAKAEBU_GUID@@@Z @ 0x18010DA80 (-ReadConfig@PublisherManifestConfig@@UEAAKAEBU_GUID@@@Z.c)
 *     ?Free@PublisherManifestConfig@@AEAAXXZ @ 0x18010DE9C (-Free@PublisherManifestConfig@@AEAAXXZ.c)
 *     ?OpenPublisherResource@EventMetadata@Diagnostics@Microsoft@@YAJPEAVPublisherManifestResource@@AEBU_GUID@@PEB_W@Z @ 0x18010DF84 (-OpenPublisherResource@EventMetadata@Diagnostics@Microsoft@@YAJPEAVPublisherManifestResource@@AE.c)
 *     ??1PublisherManifestResource@@QEAA@XZ @ 0x18010E324 (--1PublisherManifestResource@@QEAA@XZ.c)
 *     ??0CProvider@EventMetadata@Diagnostics@Microsoft@@QEAA@$$QEAV?$unique_ptr@VPublisherManifestResource@@U?$default_delete@VPublisherManifestResource@@@std@@@std@@PEB_W_N@Z @ 0x18010F0E4 (--0CProvider@EventMetadata@Diagnostics@Microsoft@@QEAA@$$QEAV-$unique_ptr@VPublisherManifestReso.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::EventMetadata::CLookupContext::OpenProvider(
        Microsoft::Diagnostics::EventMetadata::CProvider **a1,
        struct _GUID *a2,
        const struct _GUID *a3)
{
  unsigned int v6; // edi
  _QWORD *v7; // rbx
  const wchar_t *v8; // r9
  void *v9; // rax
  const wchar_t *v10; // r8
  __int64 v11; // rax
  __int64 v12; // rcx
  Microsoft::Diagnostics::EventMetadata::CProvider *v13; // rdx
  PublisherManifestResource *v14; // rbx
  void **v16; // [rsp+28h] [rbp-28h] BYREF
  struct _GUID *v17[2]; // [rsp+30h] [rbp-20h]
  __int128 v18; // [rsp+40h] [rbp-10h]
  PublisherManifestResource *v19; // [rsp+98h] [rbp+48h] BYREF

  v16 = &PublisherManifestConfig::`vftable';
  *(_OWORD *)v17 = 0LL;
  v18 = 0LL;
  v6 = 0;
  if ( !PublisherManifestConfig::ReadConfig((PublisherManifestConfig *)&v16, a2) )
    a3 = v17[1];
  if ( a3 )
  {
    v7 = operator new(0xC0uLL);
    v7[15] = 0LL;
    *((_DWORD *)v7 + 36) = 0;
    v7[19] = 0LL;
    v7[20] = 0LL;
    v7[21] = 0LL;
    v7[22] = 0LL;
    v7[23] = 0LL;
    *v7 = 0LL;
    v7[1] = 0LL;
    v7[2] = 0LL;
    v7[3] = 0LL;
    v7[4] = 0LL;
    v7[5] = 0LL;
    v7[6] = 0LL;
    v7[7] = 0LL;
    v7[8] = 0LL;
    v7[9] = 0LL;
    v7[10] = 0LL;
    v7[11] = 0LL;
    v7[12] = 0LL;
    v19 = (PublisherManifestResource *)v7;
    if ( Microsoft::Diagnostics::EventMetadata::OpenPublisherResource(
           (Microsoft::Diagnostics::EventMetadata *)v7,
           (struct PublisherManifestResource *)a2,
           a3,
           v8) < 0 )
    {
      PublisherManifestResource::~PublisherManifestResource((PublisherManifestResource *)v7);
      operator delete(v7, (const struct std::nothrow_t *)0xC0);
      v6 = -2147023728;
    }
    else
    {
      v9 = operator new(0x28uLL);
      v10 = L"Unknown";
      if ( v17[0] )
        v10 = (const wchar_t *)v17[0];
      v11 = Microsoft::Diagnostics::EventMetadata::CProvider::CProvider(v9, &v19, v10);
      v13 = *a1;
      *a1 = (Microsoft::Diagnostics::EventMetadata::CProvider *)v11;
      if ( v13 )
        std::default_delete<Microsoft::Diagnostics::EventMetadata::CProvider const>::operator()(v12, v13);
      v14 = v19;
      if ( v19 )
      {
        PublisherManifestResource::~PublisherManifestResource(v19);
        operator delete(v14, (const struct std::nothrow_t *)0xC0);
      }
    }
    v16 = &PublisherManifestConfig::`vftable';
    PublisherManifestConfig::Free((PublisherManifestConfig *)&v16);
    return v6;
  }
  else
  {
    v16 = &PublisherManifestConfig::`vftable';
    PublisherManifestConfig::Free((PublisherManifestConfig *)&v16);
    return 2147943568LL;
  }
}
