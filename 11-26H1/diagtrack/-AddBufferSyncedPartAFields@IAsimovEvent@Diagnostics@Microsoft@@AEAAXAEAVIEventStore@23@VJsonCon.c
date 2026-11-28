/*
 * XREFs of ?AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonConstIterator@@1@Z @ 0x1800467EC
 * Callers:
 *     ?FinalizeBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@std@@K@Z @ 0x180046194 (-FinalizeBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAS.c)
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180041F90 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     _Microsoft::Diagnostics::IAsimovEvent::AddBufferSyncedPartAFields_::_2_::_lambda_1_::operator() @ 0x18004570C (_Microsoft--Diagnostics--IAsimovEvent--AddBufferSyncedPartAFields_--_2_--_lambda_1_--operator().c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x180046EB8 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x180067700 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x18006A010 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180080118 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18008C468 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800BCB40 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 *     ??$_Integral_to_string@_W_K@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_K@Z @ 0x180236A14 (--$_Integral_to_string@_W_K@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
_UNICODE_STRING *__fastcall Microsoft::Diagnostics::IAsimovEvent::AddBufferSyncedPartAFields(
        __m128i *a1,
        __int64 a2,
        __m128i *a3,
        __int64 a4)
{
  __int64 v4; // r12
  __m128i *v6; // r10
  __m128i *v7; // r15
  int v8; // r14d
  JsonBuilder *v9; // rbx
  _UNICODE_STRING *result; // rax
  __int64 *v11; // rsi
  _UNICODE_STRING *v12; // r15
  __int64 *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 *v16; // rax
  __int64 v17; // r9
  __int64 v18; // rdx
  __m128i *v19; // r8
  __int8 v20; // cl
  __int64 v21; // r12
  void **v22; // r14
  JsonBuilder **v23; // rax
  __int64 v24; // rcx
  __int64 v25; // r12
  unsigned __int64 v26; // rdx
  unsigned int v27; // r9d
  unsigned int v28; // r10d
  size_t v29; // r11
  unsigned int v30; // r12d
  __int64 v31; // r12
  unsigned __int64 v32; // rax
  unsigned __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  unsigned __int64 v36; // r8
  _QWORD *v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // r8
  __int64 (__fastcall *v40)(__int64, __int64, __int64, __int64, int, __int64 *); // rbx
  __int64 *v41; // rax
  __int64 v42; // rcx
  __int64 *v43; // rax
  __int64 v44; // r8
  __int64 v45; // r9
  __int64 v46; // rcx
  __int8 v47; // r10
  __int64 v48; // rbx
  __int64 v49; // rax
  char *v50; // rbx
  _OWORD *v51; // rax
  __int64 v52; // rsi
  _OWORD *v53; // r9
  int v54; // [rsp+20h] [rbp-1C8h]
  __int64 v55; // [rsp+40h] [rbp-1A8h] BYREF
  __int64 v56; // [rsp+48h] [rbp-1A0h]
  int v57; // [rsp+50h] [rbp-198h]
  unsigned int v58; // [rsp+54h] [rbp-194h]
  unsigned __int64 v59; // [rsp+58h] [rbp-190h]
  unsigned int v60; // [rsp+60h] [rbp-188h]
  __int64 (__fastcall *v61)(__int64, _QWORD, __m128i *, __int64, int, __int64 *); // [rsp+68h] [rbp-180h]
  int v62[4]; // [rsp+70h] [rbp-178h] BYREF
  __int64 v63; // [rsp+80h] [rbp-168h]
  __int64 v64; // [rsp+88h] [rbp-160h]
  _UNICODE_STRING *v65; // [rsp+90h] [rbp-158h]
  __m128i *v66; // [rsp+98h] [rbp-150h]
  int v67[2]; // [rsp+A0h] [rbp-148h]
  unsigned __int64 v68; // [rsp+A8h] [rbp-140h]
  size_t v69; // [rsp+B0h] [rbp-138h]
  __m128i *v70; // [rsp+B8h] [rbp-130h]
  __int64 v71; // [rsp+C0h] [rbp-128h]
  __int64 v72; // [rsp+D0h] [rbp-118h]
  __m128i *v73; // [rsp+D8h] [rbp-110h]
  __int128 v74; // [rsp+E8h] [rbp-100h] BYREF
  _QWORD v75[3]; // [rsp+F8h] [rbp-F0h] BYREF
  __int128 v76; // [rsp+110h] [rbp-D8h] BYREF
  __m128i *v77[4]; // [rsp+120h] [rbp-C8h] BYREF
  void *v78[2]; // [rsp+140h] [rbp-A8h] BYREF
  __int128 v79; // [rsp+150h] [rbp-98h]
  _BYTE v80[32]; // [rsp+160h] [rbp-88h] BYREF
  void *Src[4]; // [rsp+180h] [rbp-68h] BYREF

  v63 = a4;
  v4 = a2;
  v64 = a2;
  v73 = a1;
  v6 = a1;
  v7 = a1;
  v66 = a1;
  v72 = a2;
  v71 = a4;
  v8 = 0;
  v57 = 0;
  v75[0] = L"ticketKeys";
  v75[1] = 10LL;
  v9 = (JsonBuilder *)&a1[1];
  v70 = a1 + 1;
  *(_QWORD *)v67 = a1 + 1;
  v78[0] = &a1[1];
  LODWORD(v78[1]) = 0;
  HIDWORD(v78[1]) = HIDWORD(v76);
  v76 = *(_OWORD *)v78;
  v77[0] = (__m128i *)&v76;
  v77[1] = a1;
  v77[2] = a3;
  v77[3] = (__m128i *)v75;
  result = (_UNICODE_STRING *)_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804883D0, 0LL, 0LL);
  v11 = &qword_180487788;
  if ( result )
  {
    v12 = (_UNICODE_STRING *)&Microsoft::Diagnostics::AsimovEventBuffer::k_userIdentifierHeaderPrefixes;
    result = &stru_180479280;
    for ( v78[0] = &stru_180479280; ; result = (_UNICODE_STRING *)v78[0] )
    {
      v65 = v12;
      if ( v12 == result )
        break;
      v59 = *(unsigned int *)&v12->Length;
      v13 = &qword_180487788;
      if ( a1[v59 + 27].m128i_i64[1] )
        v13 = (__int64 *)a1[v59 + 27].m128i_i64[1];
      v14 = (__int64)v13;
      if ( (unsigned __int64)v13[3] > 7 )
        v14 = *v13;
      v15 = v13[2];
      if ( v15 )
      {
        v61 = *(__int64 (__fastcall **)(__int64, _QWORD, __m128i *, __int64, int, __int64 *))(*(_QWORD *)v4 + 96LL);
        *(_QWORD *)v62 = v14;
        *(_QWORD *)&v62[2] = v15;
        v16 = (__int64 *)Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString(v80, v62);
        v18 = (__int64)v16;
        if ( (unsigned __int64)v16[3] > 0xF )
          v18 = *v16;
        v19 = v66;
        v20 = v66[17].m128i_i8[15];
        v55 = v18;
        v56 = v16[2];
        LOBYTE(v54) = v20;
        LOBYTE(v17) = v66[17].m128i_i8[13];
        LOBYTE(v19) = v66[18].m128i_i8[2];
        v21 = v61(v4, (unsigned int)v59, v19, v17, v54, &v55);
        std::string::_Tidy_deallocate(v80);
        std::_Integral_to_string<wchar_t,unsigned __int64>(Src, v21);
        v57 = v8 | 2;
        v22 = Src;
        if ( Src[3] > (void *)7 )
          v22 = (void **)Src[0];
        v23 = (JsonBuilder **)Microsoft::Diagnostics::IAsimovEvent::AddBufferSyncedPartAFields_::_2_::_lambda_1_::operator()(
                                v77,
                                &v74);
        v59 = (unsigned __int64)v23;
        v24 = -1LL;
        do
          ++v24;
        while ( *((_WORD *)v22 + v24) );
        v25 = (unsigned int)(2 * v24);
        LODWORD(v61) = 2 * v24;
        if ( *v23 != v9 )
          __int2c();
        JsonBuilder::EnsureRootExists(v9);
        v26 = *(_QWORD *)v9;
        v68 = v26;
        if ( *(_BYTE *)(v26 + 4LL * *(unsigned int *)(v59 + 8) + 7) < 0xFEu )
          __int2c();
        if ( (unsigned int)v25 > 0xF0000000 )
          std::_Xlength_error("JsonBuilder - cbValue too large");
        v27 = *((_DWORD *)v9 + 2);
        v58 = v27;
        v28 = v27 + 3;
        v60 = v27 + 3;
        v29 = (unsigned int)v25;
        v69 = (unsigned int)v25;
        v30 = v27 + 3 + ((unsigned __int64)(v25 + 3) >> 2);
        if ( v30 <= v27 )
          std::_Xlength_error("JsonBuilder - too much data");
        if ( *((_DWORD *)v9 + 3) < v30 )
        {
          JsonInternal::PodVector<unsigned int>::GrowTo(v9, v30);
          v26 = v68;
          v27 = v58;
          v28 = v60;
          v29 = v69;
        }
        *((_DWORD *)v9 + 2) = v30;
        v31 = v27;
        v32 = *(_QWORD *)v9;
        *(_DWORD *)(v32 + 4LL * v27) = 0;
        *(_DWORD *)(v32 + 4LL * v27 + 4) &= 0xFF000000;
        *(_BYTE *)(v32 + 4LL * v27 + 7) = -11;
        v33 = *(_QWORD *)v9;
        *(_DWORD *)(v32 + 4LL * v27 + 8) = (_DWORD)v61;
        if ( v22 )
        {
          if ( v26 != v33 && v26 < (unsigned __int64)v22 && (unsigned __int64)v22 < v26 + 4LL * v27 )
            v22 = (void **)((char *)v22 + v33 - v26);
          memcpy_0((void *)(*(_QWORD *)v9 + 4LL * v28), v22, v29);
          v27 = v58;
        }
        v34 = *(unsigned int *)(v59 + 8);
        v35 = *(unsigned int *)(*(_QWORD *)v9 + 4 * v34 + 8);
        *(_DWORD *)(*(_QWORD *)v9 + 4 * v34 + 8) = v27;
        v36 = *(_QWORD *)v9;
        *(_DWORD *)(v36 + 4 * v31) = *(_DWORD *)(*(_QWORD *)v9 + 4 * v35);
        *(_DWORD *)(v36 + 4 * v35) = v27;
        std::wstring::_Tidy_deallocate(Src);
        v4 = v64;
        v8 = v57;
      }
      v12 = (_UNICODE_STRING *)((char *)v12 + 24);
    }
    v7 = v66;
    v6 = v66;
  }
  v37 = (_QWORD *)a1[35].m128i_i64[0];
  if ( v37 )
  {
    v38 = v37[2];
    if ( v38 )
    {
      if ( v6[28].m128i_i64[1] )
        v11 = (__int64 *)v6[28].m128i_i64[1];
      v39 = (__int64)v11;
      if ( (unsigned __int64)v11[3] > 7 )
        v39 = *v11;
      if ( v37[3] > 7uLL )
        v37 = (_QWORD *)*v37;
      result = (_UNICODE_STRING *)std::_Traits_equal<std::char_traits<wchar_t>>(v37, v38, v39, v11[2]);
      if ( !(_BYTE)result )
      {
        v40 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, int, __int64 *))(*(_QWORD *)v4 + 96LL);
        v41 = (__int64 *)a1[35].m128i_i64[0];
        v42 = (__int64)v41;
        if ( (unsigned __int64)v41[3] > 7 )
          v42 = *v41;
        v55 = v42;
        v56 = v41[2];
        v43 = (__int64 *)Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString(v80, &v55);
        v46 = (__int64)v43;
        if ( (unsigned __int64)v43[3] > 0xF )
          v46 = *v43;
        v47 = v7[17].m128i_i8[15];
        v55 = v46;
        v56 = v43[2];
        LOBYTE(v54) = v47;
        LOBYTE(v45) = v7[17].m128i_i8[13];
        LOBYTE(v44) = v7[18].m128i_i8[2];
        v48 = v40(v4, 1LL, v44, v45, v54, &v55);
        std::string::_Tidy_deallocate(v80);
        std::_Integral_to_string<wchar_t,unsigned __int64>(v80, v48);
        v49 = std::wstring::append(v80, L":A");
        *(_OWORD *)v78 = 0LL;
        v79 = 0LL;
        std::wstring::_Take_contents(v78, v49);
        v50 = (char *)v78;
        if ( *((_QWORD *)&v79 + 1) > 7uLL )
          v50 = (char *)v78[0];
        v55 = (__int64)&::Src;
        v56 = 0LL;
        v51 = Microsoft::Diagnostics::IAsimovEvent::AddBufferSyncedPartAFields_::_2_::_lambda_1_::operator()(v77, &v74);
        JsonImplementType<wchar_t *>::AddValue(v62, *(char ***)v67, 0, (__int64)v51, (char **)&v55, v50);
        std::wstring::_Tidy_deallocate(v78);
        return (_UNICODE_STRING *)std::wstring::_Tidy_deallocate(v80);
      }
    }
    else
    {
      v52 = std::_WChar_traits<wchar_t>::length(L"userId");
      *(_OWORD *)v62 = *v53;
      v55 = (__int64)L"userId";
      v56 = v52;
      result = (_UNICODE_STRING *)JsonBuilder::find<>(v9, &v74, v62, &v55);
      if ( !LODWORD(result->Buffer) )
      {
        v55 = (__int64)L"userId";
        v56 = v52;
        return (_UNICODE_STRING *)JsonImplementType<wchar_t *>::AddValue(
                                    &v74,
                                    *(char ***)v67,
                                    0,
                                    (__int64)v62,
                                    (char **)&v55,
                                    (char *)&::Src);
      }
    }
  }
  return result;
}
