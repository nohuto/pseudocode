/*
 * XREFs of ?AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonConstIterator@@1@Z @ 0x1800BD118
 * Callers:
 *     ?FinalizeBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@std@@K@Z @ 0x1800BCAFC (-FinalizeBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAS.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x180048850 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x18004CFC0 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 *     ?reserve@?$PodVector@I@JsonInternal@@QEAAXI@Z @ 0x180050DB4 (-reserve@-$PodVector@I@JsonInternal@@QEAAXI@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x1800543E0 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18005487C (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x180080E98 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800B9210 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?GetIdentityMapping@SqliteEventStore@Diagnostics@Microsoft@@UEAA_KVUserIdentityType@23@VStorageBufferType@23@VTriggerPersistence@23@VTriggerLatency@23@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x1800BDF70 (-GetIdentityMapping@SqliteEventStore@Diagnostics@Microsoft@@UEAA_KVUserIdentityType@23@VStorageB.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@_K@Z @ 0x1800BE1BC (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@_K@Z.c)
 *     _Microsoft::Diagnostics::IAsimovEvent::AddBufferSyncedPartAFields_::_2_::_lambda_1_::operator() @ 0x1800FDBAC (_Microsoft--Diagnostics--IAsimovEvent--AddBufferSyncedPartAFields_--_2_--_lambda_1_--operator().c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBA_NXZ @ 0x180177140 (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXAEAV?$allocator@D@2@QEAD_K@Z @ 0x180177150 (-_Deallocate_for_capacity@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXAEAV-$.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ??$AddValueIfNotPresent@$$BY00_W@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAY00$$CB_W@Z @ 0x18018C348 (--$AddValueIfNotPresent@$$BY00_W@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V-.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801C5ED9 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
char __fastcall Microsoft::Diagnostics::IAsimovEvent::AddBufferSyncedPartAFields(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // r15
  __int64 v5; // r14
  __int64 v6; // rdi
  size_t v7; // r12
  _UNICODE_STRING *v8; // rax
  __int64 *v9; // rdx
  _UNICODE_STRING *v10; // r12
  int v11; // ebx
  __int64 *v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rcx
  _QWORD *v15; // r15
  _QWORD *v16; // r13
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rax
  unsigned __int64 IdentityMapping; // rbx
  _WORD *v21; // r9
  void **v22; // r15
  _QWORD *v23; // rax
  _QWORD *v24; // r13
  __int64 v25; // rbx
  __int64 v26; // rbx
  unsigned int v27; // r13d
  int *v28; // rcx
  int *v29; // rdx
  __int64 v30; // r9
  __int64 v31; // rax
  int *v32; // r9
  __int64 v33; // r11
  __int64 v34; // rbx
  __int64 v35; // rdx
  _WORD *v36; // rax
  __int64 v37; // rdx
  __int64 v38; // r10
  __int64 v39; // r11
  __int64 (__fastcall *v40)(__int64, __int64, __int64, __int64, int, __int128 *); // rdi
  __int64 v41; // rbx
  __int64 v42; // rax
  __int64 v43; // rcx
  __int64 v44; // r9
  __int64 v45; // r8
  __int64 v46; // rbx
  __int64 v47; // rax
  __int64 v48; // r8
  const void **v49; // rax
  char *v50; // rbx
  __int64 v51; // rax
  __int64 v52; // rcx
  __int64 v53; // rcx
  int v55; // [rsp+20h] [rbp-278h]
  char v56; // [rsp+40h] [rbp-258h]
  int v57; // [rsp+44h] [rbp-254h]
  unsigned int v58; // [rsp+48h] [rbp-250h]
  __int64 v59; // [rsp+50h] [rbp-248h]
  __int64 (__fastcall *v60)(_DWORD, int, _DWORD, _DWORD, char, __int64); // [rsp+58h] [rbp-240h]
  __int128 v61; // [rsp+60h] [rbp-238h] BYREF
  __int128 v62; // [rsp+70h] [rbp-228h] BYREF
  const char *v63; // [rsp+80h] [rbp-218h]
  _UNICODE_STRING *v64; // [rsp+88h] [rbp-210h]
  __int128 v65; // [rsp+90h] [rbp-208h]
  __int64 v66[2]; // [rsp+A0h] [rbp-1F8h] BYREF
  __int64 v67; // [rsp+B0h] [rbp-1E8h]
  __int64 v68; // [rsp+B8h] [rbp-1E0h]
  __int64 v69; // [rsp+C0h] [rbp-1D8h]
  const char *v70; // [rsp+D0h] [rbp-1C8h]
  __int64 v71; // [rsp+E0h] [rbp-1B8h]
  size_t v72; // [rsp+E8h] [rbp-1B0h]
  int *v73; // [rsp+F0h] [rbp-1A8h]
  size_t Size; // [rsp+F8h] [rbp-1A0h]
  _QWORD *v75; // [rsp+100h] [rbp-198h]
  __int128 v76; // [rsp+110h] [rbp-188h] BYREF
  _QWORD v77[2]; // [rsp+120h] [rbp-178h] BYREF
  _QWORD v78[2]; // [rsp+130h] [rbp-168h] BYREF
  __int128 v79; // [rsp+140h] [rbp-158h]
  _QWORD v80[4]; // [rsp+150h] [rbp-148h] BYREF
  __int128 v81; // [rsp+170h] [rbp-128h] BYREF
  char v82[16]; // [rsp+180h] [rbp-118h] BYREF
  __int128 v83; // [rsp+190h] [rbp-108h] BYREF
  void *Src[2]; // [rsp+1A0h] [rbp-F8h] BYREF
  __int64 v85; // [rsp+1B0h] [rbp-E8h]
  __int64 v86; // [rsp+1B8h] [rbp-E0h]
  __int128 v87; // [rsp+1C0h] [rbp-D8h] BYREF
  __m128i si128; // [rsp+1D0h] [rbp-C8h]
  _QWORD v89[3]; // [rsp+1E0h] [rbp-B8h] BYREF
  __int64 v90; // [rsp+1F8h] [rbp-A0h]
  _QWORD v91[9]; // [rsp+200h] [rbp-98h] BYREF
  _BYTE v92[6]; // [rsp+24Ah] [rbp-4Eh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  v63 = a4;
  v4 = a2;
  v59 = a2;
  v5 = a1;
  v67 = a1;
  v71 = a1;
  v68 = a2;
  v70 = a4;
  v57 = 0;
  v77[0] = L"ticketKeys";
  v77[1] = 10LL;
  v6 = a1 + 16;
  v69 = a1 + 16;
  v7 = a1 + 16;
  v72 = a1 + 16;
  *(_QWORD *)&v65 = a1 + 16;
  DWORD2(v65) = 0;
  v81 = v65;
  v80[0] = &v81;
  v80[1] = a1;
  v80[2] = a3;
  v80[3] = v77;
  v8 = (_UNICODE_STRING *)_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804750C0, 0LL, 0LL);
  v9 = &qword_180472778;
  if ( v8 )
  {
    v10 = (_UNICODE_STRING *)&Microsoft::Diagnostics::AsimovEventBuffer::k_userIdentifierHeaderPrefixes;
    v8 = &stru_180466280;
    *(_QWORD *)&v65 = &stru_180466280;
    while ( 1 )
    {
      v64 = v10;
      if ( v10 == v8 )
        break;
      v11 = *(_DWORD *)&v10->Length;
      if ( *(_QWORD *)(v5 + 16LL * *(unsigned int *)&v10->Length + 440) )
        v9 = *(__int64 **)(v5 + 16LL * *(unsigned int *)&v10->Length + 440);
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v9) )
        v13 = *v12;
      v14 = v12[2];
      if ( v14 )
      {
        try
        {
          v60 = *(__int64 (__fastcall **)(_DWORD, int, _DWORD, _DWORD, char, __int64))(*(_QWORD *)v4 + 96LL);
          v78[0] = v13;
          v78[1] = v14;
          v15 = (_QWORD *)Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v91, (__int64)v78);
          v16 = v15;
          if ( (unsigned __int8)std::_String_val<std::_Simple_types<char>>::_Large_mode_engaged(v15) )
            v16 = (_QWORD *)*v15;
          v19 = v15[2];
          *(_QWORD *)&v79 = v16;
          *((_QWORD *)&v79 + 1) = v19;
          v76 = v79;
          LOBYTE(v18) = *(_BYTE *)(v5 + 285);
          LOBYTE(v17) = *(_BYTE *)(v5 + 290);
          LOBYTE(v55) = *(_BYTE *)(v5 + 287);
          if ( v60 == Microsoft::Diagnostics::SqliteEventStore::GetIdentityMapping )
            IdentityMapping = Microsoft::Diagnostics::SqliteEventStore::GetIdentityMapping(
                                v59,
                                v11,
                                v17,
                                v18,
                                v55,
                                (__int64)&v76);
          else
            IdentityMapping = v60(v59, v11, v17, v18, v55, (__int64)&v76);
          if ( (unsigned __int8)std::_String_val<std::_Simple_types<char>>::_Large_mode_engaged(v91) )
            std::string::_Deallocate_for_capacity(v91, v91[0], v91[3]);
          v21 = v92;
          do
          {
            *--v21 = IdentityMapping % 0xA + 48;
            IdentityMapping /= 0xAuLL;
          }
          while ( IdentityMapping );
          *(_OWORD *)Src = 0LL;
          v85 = 0LL;
          v86 = 0LL;
          if ( v21 == (_WORD *)v92 )
          {
            v85 = 0LL;
            v86 = 7LL;
            LOWORD(Src[0]) = 0;
          }
          else
          {
            std::wstring::_Construct<1,wchar_t *>((char **)Src, v21, (v92 - (_BYTE *)v21) >> 1);
          }
          v57 |= 6u;
          v22 = Src;
          v56 = std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(Src);
          if ( v56 )
            v22 = (void **)Src[0];
          v23 = (_QWORD *)Microsoft::Diagnostics::IAsimovEvent::AddBufferSyncedPartAFields_::_2_::_lambda_1_::operator()(
                            v80,
                            &v87);
          v24 = v23;
          v75 = v23;
          v25 = -1LL;
          do
            ++v25;
          while ( *((_WORD *)v22 + v25) );
          v26 = (unsigned int)(2 * v25);
          if ( *v23 != v6 )
            __int2c();
          JsonBuilder::EnsureRootExists((int **)v6);
          v73 = *(int **)v6;
          if ( HIBYTE(v73[*((unsigned int *)v24 + 2) + 1]) < 0xFEu )
            __int2c();
          if ( (unsigned int)v26 > 0xF0000000 )
            std::_Xlength_error("JsonBuilder - cbValue too large");
          v58 = *(_DWORD *)(v6 + 8);
          Size = (unsigned int)v26;
          v27 = v58 + 3 + ((unsigned __int64)(v26 + 3) >> 2);
          if ( v27 <= v58 )
            std::_Xlength_error("JsonBuilder - too much data");
          JsonInternal::PodVector<unsigned int>::reserve(v6, v27);
          *(_DWORD *)(v6 + 8) = v27;
          v28 = *(int **)v6;
          v28[v58] = 0;
          v28[v58 + 1] &= 0xFF000000;
          HIBYTE(v28[v58 + 1]) = -11;
          v29 = *(int **)v6;
          v28[v58 + 2] = v26;
          if ( v22 )
          {
            if ( v73 != v29 && v73 < (int *)v22 && v22 < (void **)&v73[v58] )
              v22 = (void **)((char *)v22 + (char *)v29 - (char *)v73);
            memcpy_0((void *)(*(_QWORD *)v6 + 4LL * (v58 + 3)), v22, Size);
          }
          v30 = *((unsigned int *)v75 + 2);
          v31 = *(unsigned int *)(*(_QWORD *)v6 + 4 * v30 + 8);
          *(_DWORD *)(*(_QWORD *)v6 + 4 * v30 + 8) = v58;
          v32 = *(int **)v6;
          v32[v58] = *(_DWORD *)(*(_QWORD *)v6 + 4 * v31);
          v32[(unsigned int)v31] = v58;
          if ( v56 )
            std::wstring::_Deallocate_for_capacity((unsigned int)v31, Src[0], v86);
          v4 = v59;
          a4 = v63;
        }
        catch ( ... )
        {
          wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0x321,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
            a4);
          v10 = v64;
          v5 = v67;
          v4 = v68;
          v59 = v68;
          v6 = v69;
          a4 = v70;
          v63 = v70;
        }
      }
      v9 = &qword_180472778;
      v10 = (_UNICODE_STRING *)((char *)v10 + 24);
      v8 = (_UNICODE_STRING *)v65;
    }
    v7 = v72;
  }
  v33 = *(_QWORD *)(v5 + 560);
  if ( v33 )
  {
    v34 = *(_QWORD *)(v33 + 16);
    if ( v34 )
    {
      std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(*(_QWORD *)(v5 + 560));
      v36 = (_WORD *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v35);
      LOBYTE(v8) = std::_Traits_equal<std::char_traits<wchar_t>>(v38, v34, v36, *(_QWORD *)(v37 + 16));
      if ( !(_BYTE)v8 )
      {
        v40 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, int, __int128 *))(*(_QWORD *)v4 + 96LL);
        *(_QWORD *)&v61 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v39);
        *((_QWORD *)&v61 + 1) = v34;
        v41 = Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v89, (__int64)&v61);
        v42 = std::_String_val<std::_Simple_types<char>>::_Myptr(v41);
        v43 = *(_QWORD *)(v41 + 16);
        *(_QWORD *)&v62 = v42;
        *((_QWORD *)&v62 + 1) = v43;
        LOBYTE(v55) = *(_BYTE *)(v5 + 287);
        LOBYTE(v44) = *(_BYTE *)(v5 + 285);
        LOBYTE(v45) = *(_BYTE *)(v5 + 290);
        v46 = v40(v4, 1LL, v45, v44, v55, &v62);
        if ( (unsigned __int8)std::_String_val<std::_Simple_types<char>>::_Large_mode_engaged(v89) )
          std::string::_Deallocate_for_capacity(v89, v89[0], v90);
        v47 = std::to_wstring(v89, v46);
        v49 = std::wstring::append(v47, L":A", v48);
        v87 = 0LL;
        si128 = 0LL;
        v87 = *(_OWORD *)v49;
        si128 = *((__m128i *)v49 + 1);
        v49[2] = 0LL;
        v49[3] = (const void *)7;
        *(_WORD *)v49 = 0;
        v50 = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v87);
        v66[0] = (__int64)&LocaleName;
        v66[1] = 0LL;
        v51 = Microsoft::Diagnostics::IAsimovEvent::AddBufferSyncedPartAFields_::_2_::_lambda_1_::operator()(v80, v82);
        JsonImplementType<wchar_t *>::AddValue(&v83, v7, 0, v51, (char **)v66, v50);
        if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v87) )
          std::wstring::_Deallocate_for_capacity(v52, v87, si128.m128i_i64[1]);
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        LOWORD(v87) = 0;
        LOBYTE(v8) = std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v89);
        if ( (_BYTE)v8 )
          LOBYTE(v8) = std::wstring::_Deallocate_for_capacity(v53, v89[0], v90);
      }
    }
    else
    {
      *(_QWORD *)&v61 = L"userId";
      *((_QWORD *)&v61 + 1) = 6LL;
      *(_OWORD *)v66 = v61;
      v62 = *(_OWORD *)a4;
      LOBYTE(v8) = Microsoft::Diagnostics::IAsimovEvent::AddValueIfNotPresent<wchar_t [1]>(v5, &v62, v66);
    }
  }
  return (char)v8;
}
