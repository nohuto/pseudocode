/*
 * XREFs of ?IsCertAllowed@CertPinCache@Diagnostics@Microsoft@@QEAA_NAEBU_CERT_CONTEXT@@@Z @ 0x180016338
 * Callers:
 *     ?OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x180171910 (-OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x180015AA8 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry_______lambda_069d0c367ed1a85b187591a94b5e7ffd___ @ 0x18001649C (std--find_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_Microsoft--Diagnostics--C.c)
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z @ 0x180016578 (--0-$extent_type@$0-0@details@gsl@@QEAA@_K@Z.c)
 *     ?HashData@Sha256Hasher@Diagnostics@Microsoft@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800165A4 (-HashData@Sha256Hasher@Diagnostics@Microsoft@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gs.c)
 *     ?IsCertMicrosoftRoot@CertPinCache@Diagnostics@Microsoft@@AEAA_NAEBU_CERT_CONTEXT@@@Z @ 0x18015A99C (-IsCertMicrosoftRoot@CertPinCache@Diagnostics@Microsoft@@AEAA_NAEBU_CERT_CONTEXT@@@Z.c)
 *     ??$_Construct_in_place@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@U1234@@std@@YAXAEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@$$QEAU1234@@Z @ 0x180183CC8 (--$_Construct_in_place@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@U1234@@std@@YAX.c)
 *     ??$_Emplace_reallocate@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@?$vector@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@V?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x1802F41A4 (--$_Emplace_reallocate@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@-$vector@UCert.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::CertPinCache::IsCertAllowed(
        Microsoft::Diagnostics::CertPinCache *this,
        const struct _CERT_CONTEXT *a2)
{
  BYTE *pbCertEncoded; // rbx
  __int64 v5; // rax
  Microsoft::Diagnostics::CertPinCache *v6; // rcx
  char v7; // bl
  bool IsCertMicrosoftRoot; // di
  __int64 v10; // r8
  BYTE *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // [rsp+20h] [rbp-40h] BYREF
  BYTE *v15; // [rsp+28h] [rbp-38h]
  __int64 v16; // [rsp+30h] [rbp-30h]
  bool v17; // [rsp+38h] [rbp-28h]
  int v18; // [rsp+39h] [rbp-27h]
  __int16 v19; // [rsp+3Dh] [rbp-23h]
  char v20; // [rsp+3Fh] [rbp-21h]
  __int64 v21; // [rsp+40h] [rbp-20h] BYREF
  BYTE *v22; // [rsp+48h] [rbp-18h]
  __int64 v23; // [rsp+50h] [rbp-10h]
  __int64 v24; // [rsp+70h] [rbp+10h] BYREF

  pbCertEncoded = a2->pbCertEncoded;
  gsl::details::extent_type<-1>::extent_type<-1>(&v14, a2->cbCertEncoded);
  v5 = v14;
  if ( v14 == -1 || !pbCertEncoded && v14 )
  {
    do
    {
      v5 = _o_terminate();
      __debugbreak();
LABEL_11:
      ;
    }
    while ( v5 );
  }
  else
  {
    v15 = pbCertEncoded;
    if ( !pbCertEncoded )
      goto LABEL_11;
  }
  Microsoft::Diagnostics::Sha256Hasher::HashData(this, &v21, &v14);
  std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry_______lambda_069d0c367ed1a85b187591a94b5e7ffd___(
    &v24,
    *((_QWORD *)this + 6),
    *((_QWORD *)this + 7),
    &v21);
  if ( v24 == *((_QWORD *)this + 7) )
  {
    IsCertMicrosoftRoot = Microsoft::Diagnostics::CertPinCache::IsCertMicrosoftRoot(v6, a2);
    v10 = v23;
    v23 = 0LL;
    v11 = v22;
    v22 = 0LL;
    v12 = v21;
    v21 = 0LL;
    v14 = v12;
    v15 = v11;
    v16 = v10;
    v17 = IsCertMicrosoftRoot;
    v18 = 0;
    v19 = 0;
    v20 = 0;
    v13 = *((_QWORD *)this + 7);
    if ( v13 == *((_QWORD *)this + 8) )
    {
      std::vector<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>::_Emplace_reallocate<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>(
        (char *)this + 48,
        *((_QWORD *)this + 7),
        &v14);
    }
    else
    {
      std::_Construct_in_place<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry,Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>(
        v13,
        &v14);
      *((_QWORD *)this + 7) += 32LL;
    }
    std::vector<unsigned char>::_Tidy((__int64)&v14);
    std::vector<unsigned char>::_Tidy((__int64)&v21);
    return IsCertMicrosoftRoot;
  }
  else
  {
    v7 = *(_BYTE *)(v24 + 24);
    std::vector<unsigned char>::_Tidy((__int64)&v21);
    return v7;
  }
}
