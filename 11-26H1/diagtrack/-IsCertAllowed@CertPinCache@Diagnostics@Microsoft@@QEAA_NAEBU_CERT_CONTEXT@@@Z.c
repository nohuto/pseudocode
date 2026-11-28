/*
 * XREFs of ?IsCertAllowed@CertPinCache@Diagnostics@Microsoft@@QEAA_NAEBU_CERT_CONTEXT@@@Z @ 0x1801093E0
 * Callers:
 *     ?OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801C1020 (-OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z @ 0x180108100 (--0-$extent_type@$0-0@details@gsl@@QEAA@_K@Z.c)
 *     ?HashData@Sha256Hasher@Diagnostics@Microsoft@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180109554 (-HashData@Sha256Hasher@Diagnostics@Microsoft@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gs.c)
 *     ?_Tidy@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXXZ @ 0x180117558 (-_Tidy@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAXXZ.c)
 *     ?IsCertMicrosoftRoot@CertPinCache@Diagnostics@Microsoft@@AEAA_NAEBU_CERT_CONTEXT@@@Z @ 0x1801AAC98 (-IsCertMicrosoftRoot@CertPinCache@Diagnostics@Microsoft@@AEAA_NAEBU_CERT_CONTEXT@@@Z.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$emplace_back@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@?$vector@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@V?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@$$QEAU2345@@Z @ 0x18031537C (--$emplace_back@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@-$vector@UCertHashAll.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::CertPinCache::IsCertAllowed(
        Microsoft::Diagnostics::CertPinCache *this,
        const struct _CERT_CONTEXT *a2)
{
  BYTE *pbCertEncoded; // rbx
  __int64 v5; // rcx
  __int64 v6; // rcx
  BYTE *i; // rdx
  char IsCertMicrosoftRoot; // bl
  __int64 v9; // r9
  BYTE *v10; // r8
  BYTE *v11; // rdx
  BYTE *v12; // rcx
  __int64 v13; // rdx
  BYTE *v15; // [rsp+20h] [rbp-40h] BYREF
  BYTE *v16; // [rsp+28h] [rbp-38h]
  __int64 v17; // [rsp+30h] [rbp-30h]
  char v18; // [rsp+38h] [rbp-28h]
  int v19; // [rsp+39h] [rbp-27h]
  __int16 v20; // [rsp+3Dh] [rbp-23h]
  char v21; // [rsp+3Fh] [rbp-21h]
  BYTE *v22; // [rsp+40h] [rbp-20h] BYREF
  BYTE *v23; // [rsp+48h] [rbp-18h]
  __int64 v24; // [rsp+50h] [rbp-10h]

  pbCertEncoded = a2->pbCertEncoded;
  gsl::details::extent_type<-1>::extent_type<-1>(&v15, a2->cbCertEncoded);
  if ( v15 == (BYTE *)-1LL || !pbCertEncoded && v15 )
  {
    _o_terminate(v5);
    __debugbreak();
    JUMPOUT(0x18010954CLL);
  }
  v16 = pbCertEncoded;
  Microsoft::Diagnostics::Sha256Hasher::HashData(this, &v22, &v15);
  v6 = *((_QWORD *)this + 12);
  if ( v6 == *((_QWORD *)this + 13) )
    goto LABEL_10;
  while ( v23 - v22 != *(_QWORD *)(v6 + 8) - *(_QWORD *)v6 )
  {
LABEL_8:
    v6 += 32LL;
    if ( v6 == *((_QWORD *)this + 13) )
      goto LABEL_9;
  }
  for ( i = v22; i != v23; ++i )
  {
    if ( *i != i[*(_QWORD *)v6 - (_QWORD)v22] )
      goto LABEL_8;
  }
LABEL_9:
  if ( v6 == *((_QWORD *)this + 13) )
  {
LABEL_10:
    IsCertMicrosoftRoot = Microsoft::Diagnostics::CertPinCache::IsCertMicrosoftRoot(
                            (Microsoft::Diagnostics::CertPinCache *)v6,
                            a2);
    v9 = v24;
    v24 = 0LL;
    v10 = v23;
    v23 = 0LL;
    v11 = v22;
    v22 = 0LL;
    v15 = v11;
    v16 = v10;
    v17 = v9;
    v18 = IsCertMicrosoftRoot;
    v19 = 0;
    v20 = 0;
    v21 = 0;
    std::vector<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>::emplace_back<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>(
      (char *)this + 96,
      &v15);
    std::vector<enum gsl::byte>::_Tidy(&v15);
    v12 = v22;
    if ( v22 )
    {
      v13 = v24 - (_QWORD)v22;
LABEL_16:
      std::_Deallocate<16>(v12, v13);
    }
  }
  else
  {
    IsCertMicrosoftRoot = *(_BYTE *)(v6 + 24);
    if ( v22 )
    {
      v13 = v24 - (_QWORD)v22;
      v12 = v22;
      goto LABEL_16;
    }
  }
  return IsCertMicrosoftRoot;
}
