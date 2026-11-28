/*
 * XREFs of ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x1800BCEB0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180044B90 (-UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V-$span@$$CBW4byte@gsl@@$0.c)
 *     ?GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x180058B20 (-GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     ?UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18005A798 (-UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V-$spa.c)
 *     ?compare@?$_Char16TraitsBase@_W@utl@@SAHPEB_W0_K@Z @ 0x18005ADD0 (-compare@-$_Char16TraitsBase@_W@utl@@SAHPEB_W0_K@Z.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x1800B9E70 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x1800BCA98 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ?GetPiiScrubbingMode@PiiScrubberManager@Diagnostics@Microsoft@@QEBA?AVPiiScrubbingMode@23@XZ @ 0x1800BD540 (-GetPiiScrubbingMode@PiiScrubberManager@Diagnostics@Microsoft@@QEBA-AVPiiScrubbingMode@23@XZ.c)
 *     ?PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18014382C (-PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$ch.c)
 *     ?ComputeHash@UtcJsonEtwReader@@AEAA_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_N@Z @ 0x180143908 (-ComputeHash@UtcJsonEtwReader@@AEAA_KV-$span@$$CBW4byte@gsl@@$0-0@gsl@@_N@Z.c)
 *     ?PiiScrubbing@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801AC930 (-PiiScrubbing@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@V-$span@$$CBW4byte@gsl@.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcmp_0 @ 0x1801FF948 (memcmp_0.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall UtcJsonEtwReader::OnShouldAddValue(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        unsigned int a3,
        const char *a4)
{
  unsigned __int64 v7; // r13
  unsigned __int64 v8; // rbx
  char v9; // di
  __int64 v10; // r8
  __int64 v11; // rdx
  const wchar_t *v12; // rax
  __int16 v14; // ax
  __int128 *v15; // rbx
  __int64 v16; // rax
  int v17; // ecx
  _BYTE *v18; // r15
  __int64 v19; // rcx
  const wchar_t *v20; // rdx
  __int64 *v21; // rdx
  unsigned __int64 v22; // r8
  _OWORD *v23; // rax
  void **v24; // rcx
  void *v25; // r8
  _QWORD *v26; // rdi
  int v27; // eax
  __int128 *v28; // rbx
  wil::details::in1diag3 *v29; // rcx
  _QWORD *v30; // rcx
  __int64 v31; // rax
  int v32; // r9d
  unsigned __int16 *v33; // r10
  __int64 *v34; // rdx
  size_t Size; // [rsp+30h] [rbp-69h]
  _Mtx_t v36[2]; // [rsp+40h] [rbp-59h] BYREF
  __int128 v37; // [rsp+50h] [rbp-49h] BYREF
  _BYTE v38[8]; // [rsp+60h] [rbp-39h] BYREF
  __int64 Src; // [rsp+68h] [rbp-31h] BYREF
  __int128 v40; // [rsp+70h] [rbp-29h] BYREF
  __int64 v41; // [rsp+80h] [rbp-19h]
  __int64 v42; // [rsp+88h] [rbp-11h]
  __int128 v43; // [rsp+90h] [rbp-9h] BYREF
  __int64 v44; // [rsp+A0h] [rbp+7h]
  __int64 v45; // [rsp+A8h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v7 = a3;
  *(_QWORD *)&v37 = a3;
  *((_QWORD *)&v37 + 1) = a4;
  if ( !a4 && a3 )
  {
    _o_terminate(this);
    __debugbreak();
LABEL_76:
    wil::details::in1diag3::_FailFast_Unexpected(
      v29,
      (void *)0x774,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
      a4);
  }
  v8 = *((_QWORD *)a2 + 3);
  if ( v8 <= 3 )
    goto LABEL_3;
  v16 = *((_QWORD *)a2 + 2);
  v17 = *(_DWORD *)v16 - 5505109;
  if ( *(_DWORD *)v16 == 5505109 )
    v17 = *(unsigned __int16 *)(v16 + 4) - 67;
  if ( v17 )
LABEL_3:
    v9 = 0;
  else
    v9 = 1;
  if ( v8 > 0xF )
  {
    v18 = (_BYTE *)*((_QWORD *)a2 + 2);
    if ( !memcmp_0(v18, L"PartATransform_", 0x1EuLL) )
    {
      if ( v8 != 38 )
        return 0;
      v19 = 23LL;
      v20 = L"AppSessionGuidToUserSid";
      while ( v19 )
      {
        if ( *(const wchar_t *)((char *)v20 + v18 + 30 - (_BYTE *)L"AppSessionGuidToUserSid") != *v20 )
          return 0;
        --v19;
        ++v20;
      }
      if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488360 + 1, 0LL, 0LL) )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x62,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
          a4);
      v26 = (_QWORD *)*((_QWORD *)*(&xmmword_180488360 + 1) + 8);
      v27 = *((unsigned __int16 *)a2 + 22);
      LODWORD(v37) = 0;
      *((_QWORD *)&v37 + 1) = 0LL;
      if ( v27 == 4 )
        goto LABEL_47;
      if ( v27 == 15 )
      {
        if ( v7 < 0x10 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x767,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
            a4);
        *(_OWORD *)v36 = *(_OWORD *)a4;
        LODWORD(v37) = _mm_cvtsi128_si32(*(__m128i *)v36);
        *((_Mtx_t *)&v37 + 1) = v36[1];
        *(_OWORD *)((char *)this + 360) = v37;
        goto LABEL_48;
      }
      if ( v27 != 8 )
      {
        if ( v27 == 13 )
        {
LABEL_47:
          v37 = *(_OWORD *)((char *)this + 360);
LABEL_48:
          v28 = (__int128 *)*((_QWORD *)this + 47);
          std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v36, (__int64)(v26 + 51));
          Microsoft::Diagnostics::AppIdMetadata::GetProcess(v26, &Src, (__int64)&v37);
          v44 = 0LL;
          v45 = 0LL;
          v43 = 0LL;
          if ( Src == v26[40] )
          {
            v21 = &qword_1804879A8;
            if ( (unsigned __int64)qword_1804879C0 > 7 )
              v21 = (__int64 *)qword_1804879A8;
            v22 = qword_1804879B8;
          }
          else
          {
            v21 = (__int64 *)(Src + 80);
            v22 = *(_QWORD *)(Src + 96);
            if ( *(_QWORD *)(Src + 104) > 7uLL )
              v21 = (__int64 *)*v21;
          }
          std::wstring::_Construct<2,wchar_t const *>(&v43, v21, v22);
          if ( LOBYTE(v36[1]) )
            _Mtx_unlock(v36[0]);
          if ( v28 != &v43 )
          {
            std::wstring::_Tidy_deallocate((__int64)v28);
            std::wstring::_Take_contents(v28, (__int64)&v43);
          }
          std::wstring::_Tidy_deallocate((__int64)&v43);
          v23 = operator new(0x10uLL);
          *v23 = v37;
          v24 = (void **)*((_QWORD *)this + 48);
          v25 = *v24;
          *v24 = v23;
          if ( !v25 )
            return 0;
          operator delete(v25, (const struct std::nothrow_t *)0x10);
          return 0;
        }
        if ( v27 != 20 )
          goto LABEL_48;
      }
      v29 = retaddr;
      if ( v7 < 4 )
        goto LABEL_76;
      LODWORD(v37) = *(_DWORD *)a4;
      goto LABEL_48;
    }
  }
  if ( v9 )
  {
    if ( v8 > 0xC )
    {
      v30 = (_QWORD *)*((_QWORD *)a2 + 2);
      v31 = *v30 - 0x4D004300540055LL;
      if ( *v30 == 0x4D004300540055LL )
      {
        v31 = v30[1] - 0x64006100740065LL;
        if ( v30[1] == 0x64006100740065LL )
          v31 = v30[2] - 0x5F006100740061LL;
      }
      if ( !v31 )
      {
        *(_OWORD *)v36 = v37;
        UtcJsonEtwReader::UtcPickupEventProvidedMetadata((__int64)this, (__int64)a2, (unsigned __int64 *)v36);
        return 0;
      }
    }
    if ( v8 > 0xB && !memcmp_0(*((const void **)a2 + 2), L"UTCReplace_", 0x16uLL) )
    {
      *(_OWORD *)v36 = v37;
      UtcJsonEtwReader::UtcReplace((__int64)this, (__int64)a2, (__m128i *)v36, a4);
      return 0;
    }
  }
  if ( *((_DWORD *)this + 9) )
    return 0;
  if ( *((_DWORD *)this + 81) )
  {
    v32 = *((_DWORD *)a2 + 2);
    v33 = L"cV";
    if ( v32 == *((_DWORD *)this + 28)
      && v8 == 2
      && !(unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(*((_QWORD *)a2 + 2), L"cV", 2LL)
      || v32 == *((_DWORD *)this + 60)
      && v8 == 2
      && !(unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(*((_QWORD *)a2 + 2), v33, 2LL) )
    {
      *(_OWORD *)v36 = v37;
      UtcJsonEtwReader::PushBackPartAHash(this, a2, (char *)a2 + 16, v36);
      return 0;
    }
    else
    {
      *(_OWORD *)v36 = v37;
      Src = UtcJsonEtwReader::ComputeHash(this, v36);
      LODWORD(Size) = 8;
      JsonBuilder::AddValue(
        *((signed __int64 **)this + 5),
        v36,
        0,
        (__int64)a2,
        (char **)a2 + 2,
        0xF6u,
        Size,
        (char *)&Src);
      return 0;
    }
  }
  else
  {
    v10 = *((_QWORD *)a2 + 2);
    if ( v8 == 4 )
    {
      v11 = 4LL;
      v12 = L"iKey";
      v10 -= (__int64)L"iKey";
      while ( v11 )
      {
        if ( *(const wchar_t *)((char *)v12 + v10) != *v12 )
          goto LABEL_13;
        --v11;
        ++v12;
      }
      if ( !*((_DWORD *)this + 9) )
      {
        v14 = *((_WORD *)a2 + 22);
        switch ( v14 )
        {
          case 300:
            goto LABEL_84;
          case 2:
LABEL_20:
            v36[0] = (_Mtx_t)a4;
            v36[1] = (_Mtx_t)v7;
            Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(&v40, (__int64)v36);
LABEL_21:
            v15 = (__int128 *)*((_QWORD *)this + 49);
            if ( v15 != &v40 )
            {
              std::wstring::_Tidy_deallocate(*((_QWORD *)this + 49));
              std::wstring::_Take_contents(v15, (__int64)&v40);
            }
            std::wstring::_Tidy_deallocate((__int64)&v40);
            return 0;
          case 22:
          case 1:
LABEL_84:
            v40 = 0LL;
            v41 = 0LL;
            v42 = 0LL;
            std::wstring::_Construct<1,wchar_t *>(&v40, a4, v7 >> 1);
            goto LABEL_21;
          case 23:
          case 301:
            goto LABEL_20;
        }
      }
      v40 = 0LL;
      v41 = 0LL;
      v42 = 0LL;
      v34 = &qword_180487AD8;
      if ( (unsigned __int64)qword_180487AF0 > 7 )
        v34 = (__int64 *)qword_180487AD8;
      std::wstring::_Construct<2,wchar_t const *>(&v40, v34, qword_180487AE8);
      goto LABEL_21;
    }
LABEL_13:
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488440, 0LL, 0LL) )
      return 1;
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488440, 0LL, 0LL) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x7F,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
        a4);
    if ( *(_BYTE *)Microsoft::Diagnostics::PiiScrubberManager::GetPiiScrubbingMode(xmmword_180488440, v38, v10) )
    {
      *(_OWORD *)v36 = v37;
      return UtcJsonEtwReader::PiiScrubbing(this, a2, v36) ^ 1;
    }
    else
    {
      return 1;
    }
  }
}
