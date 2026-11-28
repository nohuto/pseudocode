/*
 * XREFs of ?AddSomeTopLevelPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z @ 0x1800B9864
 * Callers:
 *     ?FinalizeNonBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@AEAK@Z @ 0x1800360E4 (-FinalizeNonBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPar.c)
 *     ?MoveToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AUAggregatorEvent@23@XZ @ 0x18005FFA8 (-MoveToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AUAggregatorEvent@23@XZ.c)
 *     ?CopyToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AUAggregatorEvent@23@XZ @ 0x18007FDDC (-CopyToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AUAggregatorEvent@23@XZ.c)
 * Callees:
 *     ?_Xlen_string@std@@YAXXZ @ 0x18001B464 (-_Xlen_string@std@@YAXXZ.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x180045108 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x180067700 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800B9810 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801CF1AC (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::IAsimovEvent::AddSomeTopLevelPartAFields(
        __int64 a1,
        const char *a2,
        __int64 a3)
{
  __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  void **v7; // rbx
  void *v8; // rcx
  const char *v9; // r9
  unsigned __int64 v10; // r14
  __int64 v11; // r13
  __int64 v12; // rax
  __int64 v13; // rcx
  void *v14; // rdx
  __int64 v15; // r12
  unsigned __int64 v16; // rbx
  void **v17; // rbx
  unsigned __int64 v18; // rdi
  char *v19; // r15
  int v20; // ecx
  void ***v21; // rbx
  void **v22; // r14
  unsigned int v23; // r10d
  __int64 v24; // rdx
  void **v25; // rdi
  unsigned int v26; // r13d
  unsigned int v27; // r11d
  unsigned int v28; // r12d
  void **v29; // r8
  const wchar_t *v30; // rdx
  char *v31; // r9
  __int64 v32; // rdx
  __int64 v33; // rcx
  void **v34; // r8
  _QWORD *v35; // rax
  unsigned int v36; // r15d
  unsigned int v37; // ecx
  unsigned __int64 v38; // rdx
  unsigned __int64 v39; // rcx
  __int64 v40; // rcx
  size_t v41; // r8
  __int64 v42; // r12
  void **v43; // rax
  _DWORD *v44; // rcx
  HANDLE ProcessHeap; // rax
  void **v46; // rax
  int dwFlags; // [rsp+30h] [rbp-39h]
  unsigned int v48; // [rsp+34h] [rbp-35h]
  void *v49[2]; // [rsp+38h] [rbp-31h] BYREF
  __int128 v50; // [rsp+48h] [rbp-21h] BYREF
  _QWORD v51[2]; // [rsp+58h] [rbp-11h] BYREF
  void *Src[2]; // [rsp+68h] [rbp-1h] BYREF
  __int64 v53; // [rsp+78h] [rbp+Fh]
  unsigned __int64 v54; // [rsp+80h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v51[0] = a2;
  if ( (*(_BYTE *)(a1 + 699) & 8) == 0 )
  {
    v5 = *(_QWORD *)(a1 + 352);
    if ( v5 )
    {
      v35 = (_QWORD *)(a1 + 336);
      if ( *(_QWORD *)(a1 + 360) > 7uLL )
        v35 = (_QWORD *)*v35;
      v51[0] = v35;
      v51[1] = v5;
      v49[0] = L"iKey";
      v49[1] = (void *)4;
      JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
        &v50,
        a1 + 16,
        a3,
        (__int64)a2,
        (__int64)v49,
        (__int64)v51);
      *(_BYTE *)(a1 + 699) |= 8u;
    }
    else
    {
      v6 = *(_QWORD *)(a1 + 384);
      if ( v6 )
      {
        v7 = (void **)(a1 + 368);
        v8 = (void *)(a1 + 368);
        if ( *(_QWORD *)(a1 + 392) > 7uLL )
          v8 = *v7;
        v10 = std::_Traits_find_ch<std::char_traits<wchar_t>>((__int64)v8, v6, 0LL, 0x2Du);
        v11 = -1LL;
        if ( v10 == -1LL )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0xD5,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
            v9);
        *(_OWORD *)Src = 0LL;
        v53 = 0LL;
        v54 = 0LL;
        v12 = std::_WChar_traits<wchar_t>::length((__int64)L"o:");
        std::wstring::_Construct<1,wchar_t *>(Src, v13, v12);
        v14 = (void *)(a1 + 368);
        v49[0] = (void *)(a1 + 368);
        if ( *(_QWORD *)(a1 + 392) > 7uLL )
        {
          v14 = *v7;
          v49[0] = *v7;
        }
        if ( *(_QWORD *)(a1 + 384) < v10 )
          v10 = *(_QWORD *)(a1 + 384);
        v15 = v53;
        v16 = v54;
        *(_QWORD *)&v50 = v54;
        if ( v10 > v54 - v53 )
        {
          v18 = 0x7FFFFFFFFFFFFFFELL;
          if ( 0x7FFFFFFFFFFFFFFELL - v53 < v10 )
            std::_Xlen_string();
          v38 = (v53 + v10) | 7;
          if ( v38 > 0x7FFFFFFFFFFFFFFELL || (v39 = v54 >> 1, v54 > 0x7FFFFFFFFFFFFFFELL - (v54 >> 1)) )
          {
            v40 = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v18 = (v53 + v10) | 7;
            if ( v38 < v54 + v39 )
              v18 = v54 + v39;
            v40 = v18 + 1;
            if ( v18 + 1 > 0x7FFFFFFFFFFFFFFFLL )
              std::_Throw_bad_array_new_length();
          }
          v19 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(2 * v40);
          v53 = v15 + v10;
          v54 = v18;
          v41 = 2 * v15;
          *(_QWORD *)&v50 = &v19[2 * v15];
          v42 = v10 + v15;
          if ( v16 > 7 )
          {
            memcpy_0(v19, Src[0], v41);
            memcpy_0((void *)v50, v49[0], 2 * v10);
            *(_WORD *)&v19[2 * v42] = 0;
            std::_Deallocate<16>(Src[0], 2 * v16 + 2);
            v20 = 0;
          }
          else
          {
            memcpy_0(v19, Src, v41);
            memcpy_0((void *)v50, v49[0], 2 * v10);
            v20 = 0;
            *(_WORD *)&v19[2 * v42] = 0;
          }
          Src[0] = v19;
        }
        else
        {
          v53 += v10;
          v17 = Src;
          if ( (unsigned __int64)v50 > 7 )
            v17 = (void **)Src[0];
          memmove_0((char *)v17 + 2 * v15, v14, 2 * v10);
          *((_WORD *)v17 + v10 + v15) = 0;
          v18 = v54;
          v19 = (char *)Src[0];
          v20 = 0;
        }
        v21 = (void ***)(a1 + 16);
        v22 = Src;
        if ( v18 > 7 )
          v22 = (void **)v19;
        do
          ++v11;
        while ( *((_WORD *)v22 + v11) );
        v23 = 2 * v11;
        v48 = 2 * v11;
        v24 = v51[0];
        if ( *(void ****)v51[0] != v21 )
          __int2c();
        if ( !*(_DWORD *)(a1 + 24) )
        {
          if ( *(_DWORD *)(a1 + 28) < 5u )
          {
            JsonInternal::PodVector<unsigned int>::GrowTo(a1 + 16, 5u);
            v23 = 2 * v11;
            v24 = v51[0];
          }
          *(_DWORD *)(a1 + 24) = 5;
          v43 = *v21;
          *(_DWORD *)v43 = 0;
          *((_DWORD *)v43 + 1) &= 0xFF000000;
          *((_BYTE *)v43 + 7) = -1;
          *((_DWORD *)v43 + 2) = 3;
          v44 = *v21;
          v44[3] = *(_DWORD *)*v21;
          v44[4] &= 0xFF000000;
          *((_BYTE *)v44 + 19) = -3;
          *v44 = 3;
          v20 = 0;
        }
        v25 = *v21;
        if ( *((_BYTE *)*v21 + 4 * *(unsigned int *)(v24 + 8) + 7) < 0xFEu )
          __int2c();
        if ( v23 > 0xF0000000 )
          std::_Xlength_error("JsonBuilder - cbValue too large");
        v26 = *(_DWORD *)(a1 + 24);
        LODWORD(v50) = v26;
        v27 = v26 + 5;
        LODWORD(v49[0]) = v26 + 5;
        v28 = v26 + 5 + (((unsigned __int64)v23 + 3) >> 2);
        if ( v28 <= v26 )
          std::_Xlength_error("JsonBuilder - too much data");
        if ( *(_DWORD *)(a1 + 28) < v28 )
        {
          v36 = 15;
          if ( v28 > 0xF )
          {
            _BitScanReverse(&v37, v28);
            v36 = (2 << v37) - 1;
            if ( !(2 << v37) )
            {
              if ( v28 == -1 )
                std::_Xlength_error("JsonVector - exceeded maximum capacity");
              v36 = -2;
            }
          }
          dwFlags = *(_BYTE *)(a1 + 32) != 0 ? 8 : 0;
          ProcessHeap = GetProcessHeap();
          if ( v25 )
            v46 = (void **)HeapReAlloc(ProcessHeap, dwFlags, v25, 4LL * v36);
          else
            v46 = (void **)HeapAlloc(ProcessHeap, dwFlags, 4LL * v36);
          v20 = 0;
          if ( !v46 )
          {
            std::_Xbad_alloc();
            __debugbreak();
          }
          *v21 = v46;
          *(_DWORD *)(a1 + 28) = v36;
          v26 = v50;
          v23 = v48;
          v27 = (unsigned int)v49[0];
        }
        *(_DWORD *)(a1 + 24) = v28;
        v29 = *v21;
        *((_DWORD *)v29 + v26) = v20;
        *((_DWORD *)v29 + v26 + 1) = *((_DWORD *)v29 + v26 + 1) & 0xFF000000 ^ 4;
        *((_BYTE *)v29 + 4 * v26 + 7) = -11;
        v30 = L"iKey";
        v31 = (char *)*v21;
        if ( v25 != *v21 && v25 < (void **)L"iKey" && L"iKey" < (wchar_t *)v25 + 2 * v26 )
          v30 = (wchar_t *)((char *)L"iKey" + v31 - (char *)v25);
        *(void **)((char *)v29 + 4 * v26 + 12) = *(void **)v30;
        *((_DWORD *)v29 + v26 + 2) = v23;
        if ( v22 )
        {
          if ( v25 != (void **)v31 && v25 < v22 && v22 < (void **)((char *)v25 + 4 * v26) )
            v22 = (void **)((char *)v22 + v31 - (char *)v25);
          memcpy_0((char *)*v21 + 4 * v27, v22, v23);
        }
        v32 = *(unsigned int *)(v51[0] + 8LL);
        v33 = *((unsigned int *)*v21 + v32 + 2);
        *((_DWORD *)*v21 + v32 + 2) = v26;
        v34 = *v21;
        *((_DWORD *)v34 + v26) = *((_DWORD *)*v21 + v33);
        *((_DWORD *)v34 + v33) = v26;
        *(_BYTE *)(a1 + 699) |= 8u;
        std::wstring::_Tidy_deallocate(Src);
      }
      else if ( (_BYTE)a3 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xE1,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
          a2);
      }
    }
  }
}
