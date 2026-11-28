/*
 * XREFs of ?GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEAA_KXZ @ 0x1800B4B3C
 * Callers:
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@PEA_K@Z @ 0x180025E8C (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
 *     ?EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_KAEAVEventSignatureBuilder@23@_N00V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$optional@VTriggerLatency@Diagnostics@Microsoft@@@better_enums@@AEAV?$bitset@$0L@@6@@Z @ 0x1801D77BC (-EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_KAEAVEventSignatureBuilder@23.c)
 *     ?ReportBlockedEvent@EventBlockCache@Diagnostics@Microsoft@@AEAAXAEBVITriggerInst@23@_KAEAVEventSignatureBuilder@23@V?$bitset@$0L@@std@@3@Z @ 0x1801D975C (-ReportBlockedEvent@EventBlockCache@Diagnostics@Microsoft@@AEAAXAEBVITriggerInst@23@_KAEAVEventS.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U_tlgWrapperBinary@@U?$_tlgWrapperByRef@$0BA@@@U3@U?$_tlgWrapperByVal@$00@@U4@U4@U1@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByRef@$0BA@@@5AEBU?$_tlgWrapperByVal@$00@@6634@Z @ 0x180001008 (--$Write@U-$_tlgWrapSz@_W@@U_tlgWrapperBinary@@U-$_tlgWrapperByRef@$0BA@@@U3@U-$_tlgWrapperByVal.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180033094 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x1800AE170 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x1800AE930 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     ??$_Emplace_reallocate@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@QEAV21@$$QEAV21@@Z @ 0x1800B4404 (--$_Emplace_reallocate@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vecto.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B5B60 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x1800B5FF8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7FE8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     ??$_Sort_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0_JU?$less@X@0@@Z @ 0x18015BF8C (--$_Sort_unchecked@PEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$less@X.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
unsigned __int64 __fastcall Microsoft::Diagnostics::EventSignatureBuilder::GetSignature(
        Microsoft::Diagnostics::EventSignatureBuilder *this)
{
  Microsoft::Diagnostics::EventSignatureBuilder *v1; // r12
  unsigned __int64 result; // rax
  _QWORD *v3; // rax
  char *v4; // rcx
  const wchar_t *v5; // r9
  unsigned __int64 v6; // r13
  unsigned __int64 v7; // rsi
  __int64 v8; // r14
  unsigned int v9; // r15d
  __int64 v10; // rdx
  __int64 v11; // rax
  unsigned int i; // ecx
  unsigned int *v13; // r8
  __int64 v14; // r10
  int v15; // edi
  unsigned int j; // r8d
  int *v17; // rcx
  __int64 v18; // r11
  __int64 v19; // rdi
  __int64 v20; // rcx
  unsigned int *k; // rax
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned int *m; // rax
  __int64 v26; // rax
  unsigned __int64 *v27; // rbx
  unsigned __int64 *v28; // rdi
  unsigned __int64 v29; // rax
  void *appended; // rax
  char *v31; // rdx
  unsigned __int64 v32; // rdi
  _WORD *v33; // rax
  __int64 v34; // rax
  __int64 v35; // r8
  unsigned __int64 v36; // rax
  int v37; // esi
  __int128 *v38; // rcx
  int v39; // ebx
  unsigned __int64 v40; // r8
  unsigned __int64 v41; // rax
  int v42; // esi
  __int128 *v43; // rcx
  int v44; // ebx
  unsigned __int64 v45; // r8
  char *v46; // rsi
  __int128 *v47; // rcx
  unsigned __int16 *v48; // r13
  char *v49; // rbx
  signed __int64 v50; // rsi
  __int64 v51; // rcx
  __int64 v52; // rcx
  unsigned int *n; // rax
  __int64 v54; // rax
  _QWORD *v55; // rax
  _BYTE *v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // r8
  __int64 v59; // r9
  const wchar_t *v60; // rax
  char v61[8]; // [rsp+78h] [rbp-90h] BYREF
  char v62; // [rsp+80h] [rbp-88h] BYREF
  bool v63[7]; // [rsp+81h] [rbp-87h] BYREF
  unsigned __int64 v64; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int64 v65; // [rsp+90h] [rbp-78h] BYREF
  char v66[16]; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int64 v67[3]; // [rsp+A8h] [rbp-60h] BYREF
  const wchar_t *v68; // [rsp+C0h] [rbp-48h] BYREF
  __int128 v69; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v70; // [rsp+D8h] [rbp-30h]
  __int128 v71; // [rsp+E8h] [rbp-20h] BYREF
  char *v72; // [rsp+F8h] [rbp-10h] BYREF
  __int16 v73; // [rsp+100h] [rbp-8h]
  __int128 v74; // [rsp+108h] [rbp+0h] BYREF
  unsigned __int64 v75; // [rsp+118h] [rbp+10h]
  unsigned __int64 v76; // [rsp+120h] [rbp+18h]
  _QWORD Src[6]; // [rsp+128h] [rbp+20h] BYREF
  _BYTE v78[48]; // [rsp+158h] [rbp+50h] BYREF
  _BYTE v79[192]; // [rsp+188h] [rbp+80h] BYREF
  __int128 v80; // [rsp+248h] [rbp+140h]
  __int64 v81; // [rsp+2A8h] [rbp+1A0h]
  char v82; // [rsp+2B0h] [rbp+1A8h]
  _BYTE v83[192]; // [rsp+2B8h] [rbp+1B0h] BYREF
  __int128 v84; // [rsp+378h] [rbp+270h]
  __int64 v85; // [rsp+3D8h] [rbp+2D0h]
  char v86; // [rsp+3E0h] [rbp+2D8h]

  v1 = this;
  v67[0] = (unsigned __int64)this;
  result = *((_QWORD *)this + 1);
  if ( !result )
  {
    v3 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 120LL))(*(_QWORD *)this);
    v4 = (char *)(v3 + 2);
    v72 = (char *)(v3 + 2);
    if ( v3[5] > 7uLL )
    {
      v4 = (char *)v3[2];
      v72 = v4;
    }
    v68 = (const wchar_t *)v3[4];
    v81 = 0LL;
    v82 = 0;
    v80 = 0LL;
    v85 = 0LL;
    v86 = 0;
    v84 = 0LL;
    SpookyHash::Update((SpookyHash *)v79, v4, 2LL * (_QWORD)v68);
    v61[0] = *(_BYTE *)(*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)v1 + 72LL))(*(_QWORD *)v1, &v62);
    SpookyHash::Update((SpookyHash *)v79, v61, 1uLL);
    v61[0] = (*(_BYTE *)(*(_QWORD *)v1 + 696LL) & 0x40) != 0;
    SpookyHash::Update((SpookyHash *)v79, v61, 1uLL);
    v61[0] = *(_BYTE *)(*(_QWORD *)v1 + 696LL) & 1;
    SpookyHash::Update((SpookyHash *)v79, v61, 1uLL);
    v6 = 0LL;
    v64 = 0LL;
    LOWORD(v7) = 0;
    v65 = 0LL;
    v8 = *(_QWORD *)v1;
    v9 = 0;
    if ( *(_DWORD *)(*(_QWORD *)v1 + 24LL) )
    {
      v10 = *(_QWORD *)(v8 + 16);
      if ( *(_BYTE *)(v10 + 7) >= 0xFEu )
      {
        v11 = (2 * (*(_DWORD *)(v10 + 4) & 0xFFFFFFu) + 15) >> 2;
        if ( (_DWORD)v11 != *(_DWORD *)(v10 + 8) )
        {
          for ( i = *(_DWORD *)(v10 + 4 * v11); ; i = *v13 )
          {
            v13 = (unsigned int *)(v10 + 4LL * i);
            if ( *((_BYTE *)v13 + 7) != 0xFD && (v13[1] & 0xFFFFFF) == 4 )
              break;
LABEL_14:
            if ( i == *(_DWORD *)(v10 + 8) )
              goto LABEL_29;
          }
          v14 = 4LL;
          v5 = L"data";
          while ( v14 )
          {
            if ( *(const wchar_t *)((char *)v5 + (char *)v13 - (char *)L"data" + 12) != *v5 )
              goto LABEL_14;
            --v14;
            ++v5;
          }
          v9 = i;
          if ( i )
          {
            if ( *(_BYTE *)(v10 + 4LL * i + 7) >= 0xFEu )
            {
              v5 = (const wchar_t *)(i + ((2 * (*(_DWORD *)(v10 + 4LL * i + 4) & 0xFFFFFFu) + 15) >> 2));
              v15 = *(_DWORD *)(v10 + 4LL * i + 8);
              if ( (_DWORD)v5 != v15 )
              {
                for ( j = *(_DWORD *)(v10 + 4LL * (_QWORD)v5); ; j = *v17 )
                {
                  v17 = (int *)(v10 + 4LL * j);
                  if ( *((_BYTE *)v17 + 7) != 0xFD && (v17[1] & 0xFFFFFF) == 8LL )
                    break;
LABEL_26:
                  if ( j == v15 )
                    goto LABEL_29;
                }
                v18 = 8LL;
                v5 = L"baseType";
                while ( v18 )
                {
                  if ( *(const wchar_t *)((char *)v5 + (char *)v17 - (char *)L"baseType" + 12) != *v5 )
                    goto LABEL_26;
                  --v18;
                  ++v5;
                }
                if ( j )
                {
                  if ( *((_BYTE *)v17 + 7) == 0xF5 )
                  {
                    v6 = (unsigned __int64)(v17 + 7);
                    v64 = (unsigned __int64)(v17 + 7);
                    v7 = (unsigned __int64)(unsigned int)v17[2] >> 1;
                    v65 = v7;
                    SpookyHash::Update((SpookyHash *)v79, (char *)v17 + 28, 2 * v7);
                  }
                  else
                  {
                    v64 = 0LL;
                  }
                }
              }
            }
          }
        }
      }
    }
LABEL_29:
    v69 = 0LL;
    v70 = 0LL;
    if ( v9 )
    {
      LODWORD(v19) = 0;
      if ( *(_DWORD *)(v8 + 24) )
      {
        v20 = *(_QWORD *)(v8 + 16);
        if ( *(_BYTE *)(v20 + 4LL * v9 + 7) >= 0xFEu )
        {
          v19 = *(unsigned int *)(v20 + 4LL * (v9 + ((2 * (*(_DWORD *)(v20 + 4LL * v9 + 4) & 0xFFFFFFu) + 15) >> 2)));
          for ( k = (unsigned int *)(v20 + 4 * v19); *((_BYTE *)k + 7) == 0xFD; k = (unsigned int *)(v20 + 4 * v22) )
          {
            v22 = *k;
            LODWORD(v19) = v22;
          }
        }
      }
      while ( 1 )
      {
        LODWORD(v23) = 0;
        if ( *(_DWORD *)(v8 + 24) )
        {
          v24 = *(_QWORD *)(v8 + 16);
          if ( *(_BYTE *)(v24 + 4LL * v9 + 7) >= 0xFEu )
          {
            v23 = *(unsigned int *)(v24 + 4LL * *(unsigned int *)(v24 + 4LL * v9 + 8));
            for ( m = (unsigned int *)(v24 + 4 * v23); *((_BYTE *)m + 7) == 0xFD; m = (unsigned int *)(v24 + 4 * v26) )
            {
              v26 = *m;
              LODWORD(v23) = v26;
            }
          }
        }
        if ( (_DWORD)v19 == (_DWORD)v23 )
          break;
        v34 = *(_QWORD *)(v8 + 16);
        v35 = *(_DWORD *)(v34 + 4LL * (unsigned int)v19 + 4) & 0xFFFFFF;
        v74 = 0LL;
        v75 = 0LL;
        v76 = 0LL;
        std::wstring::_Construct<1,wchar_t *>(&v74, v34 + 12 + 4LL * (unsigned int)v19, v35);
        v36 = std::_WChar_traits<wchar_t>::length(L"baseType");
        v37 = v36;
        v38 = &v74;
        if ( v76 > 7 )
          v38 = (__int128 *)v74;
        v39 = v75;
        v40 = v75;
        if ( v36 < v75 )
          v40 = v36;
        if ( (unsigned int)_o__wcsnicmp(v38, L"baseType", v40) || v39 != v37 )
        {
          v41 = std::_WChar_traits<wchar_t>::length(L"baseData");
          v42 = v41;
          v43 = &v74;
          if ( v76 > 7 )
            v43 = (__int128 *)v74;
          v44 = v75;
          v45 = v75;
          if ( v41 < v75 )
            v45 = v41;
          if ( (unsigned int)_o__wcsnicmp(v43, L"baseData", v45) || v44 != v42 )
          {
            v46 = (char *)&v74;
            if ( v76 > 7 )
              v46 = (char *)v74;
            v47 = &v74;
            if ( v76 > 7 )
              v47 = (__int128 *)v74;
            v48 = (unsigned __int16 *)v47 + v75;
            v49 = (char *)&v74;
            if ( v76 > 7 )
              v49 = (char *)v74;
            if ( v49 != (char *)v48 )
            {
              v50 = v46 - v49;
              do
              {
                *(_WORD *)&v49[v50] = _o_towlower(*(unsigned __int16 *)v49);
                v49 += 2;
              }
              while ( v49 != (char *)v48 );
            }
            v51 = *((_QWORD *)&v69 + 1);
            if ( *((_QWORD *)&v69 + 1) == v70 )
            {
              std::vector<std::wstring>::_Emplace_reallocate<std::wstring>(&v69, *((__int64 *)&v69 + 1), (__int64)&v74);
            }
            else
            {
              **((_OWORD **)&v69 + 1) = 0LL;
              *(_QWORD *)(v51 + 16) = 0LL;
              *(_QWORD *)(v51 + 24) = 0LL;
              std::wstring::_Take_contents(v51, &v74);
              *((_QWORD *)&v69 + 1) += 32LL;
            }
          }
        }
        v52 = *(_QWORD *)(v8 + 16);
        v19 = *(unsigned int *)(v52 + 4LL * (unsigned int)v19);
        for ( n = (unsigned int *)(v52 + 4 * v19); *((_BYTE *)n + 7) == 0xFD; n = (unsigned int *)(v52 + 4 * v54) )
        {
          v54 = *n;
          LODWORD(v19) = v54;
        }
        std::wstring::_Tidy_deallocate(&v74);
      }
      v1 = (Microsoft::Diagnostics::EventSignatureBuilder *)v67[0];
      LOWORD(v7) = v65;
      v6 = v64;
    }
    LOBYTE(v5) = 0;
    std::_Sort_unchecked<std::wstring *,std::less<void>>(
      v69,
      *((_QWORD *)&v69 + 1),
      (__int64)(*((_QWORD *)&v69 + 1) - v69) >> 5,
      v5);
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
    v28 = (unsigned __int64 *)*((_QWORD *)&v69 + 1);
    v27 = (unsigned __int64 *)v69;
    if ( (_QWORD)v69 != *((_QWORD *)&v69 + 1) )
    {
      do
      {
        v29 = (unsigned __int64)v27;
        if ( v27[3] > 7 )
          v29 = *v27;
        v67[0] = v29;
        v67[1] = v27[2];
        appended = (void *)Microsoft::Diagnostics::WideStringStream::AppendString(Src);
        Microsoft::Diagnostics::WideStringStream::operator<<(appended, (void *)L",");
        v31 = (char *)v27;
        if ( v27[3] > 7 )
          v31 = (char *)*v27;
        SpookyHash::Update((SpookyHash *)v79, v31, 2 * v27[2]);
        v27 += 4;
      }
      while ( v27 != v28 );
      LOWORD(v7) = v65;
    }
    v71 = *(_OWORD *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v1 + 80LL))(*(_QWORD *)v1);
    SpookyHash::Update((SpookyHash *)v83, (char *)&v71, 0x10uLL);
    v71 = *(_OWORD *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v1 + 128LL))(*(_QWORD *)v1);
    SpookyHash::Update((SpookyHash *)v83, (char *)&v71, 0x10uLL);
    v65 = 0LL;
    v67[0] = 0LL;
    SpookyHash::Final((SpookyHash *)v79, &v65, v67);
    v64 = 0LL;
    v67[0] = 0LL;
    SpookyHash::Final((SpookyHash *)v83, &v64, v67);
    v32 = (unsigned int)v64 | v65 & 0xFFFFFFFF00000000uLL;
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v78);
    v33 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v78, L"a:");
    LOBYTE(v67[0]) = 1;
    *(_DWORD *)((char *)v67 + 2) = 0x10000;
    HIWORD(v67[0]) = 32;
    v33[16] = 1;
    Microsoft::Diagnostics::WideStringStream::operator<<(v33);
    *((_QWORD *)v1 + 1) = v32;
    if ( (char *)v1 + 16 != v78 )
    {
      std::wstring::_Tidy_deallocate((char *)v1 + 16);
      std::wstring::_Take_contents((char *)v1 + 16, v78);
    }
    if ( (unsigned int)dword_1804793B8 > 5
      && (qword_1804793C8 & 0x200000) != 0
      && (qword_1804793D0 & 0x200000) == qword_1804793D0 )
    {
      *(_QWORD *)&v71 = v6;
      WORD4(v71) = 2 * v7;
      v55 = Src;
      if ( Src[3] > 7uLL )
        v55 = (_QWORD *)Src[0];
      v67[0] = (unsigned __int64)v55;
      v56 = *(_BYTE **)v1;
      v61[0] = *(_BYTE *)(*(_QWORD *)v1 + 696LL) & 1;
      v63[0] = (v56[696] & 0x40) != 0;
      v62 = *(_BYTE *)(*(__int64 (__fastcall **)(_BYTE *, char *))(*(_QWORD *)v56 + 72LL))(v56, v66);
      v65 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v1 + 128LL))(*(_QWORD *)v1);
      v64 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v1 + 80LL))(*(_QWORD *)v1);
      v73 = 2 * (_WORD)v68;
      v60 = (const wchar_t *)((char *)v1 + 16);
      if ( *((_QWORD *)v1 + 5) > 7uLL )
        v60 = *(const wchar_t **)v60;
      v68 = v60;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperBinary,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapSz<wchar_t>,_tlgWrapperBinary>(
        v57,
        (__int64)&unk_1804107A6,
        v58,
        v59,
        &v68,
        (__int64 *)&v72,
        (__int64 *)&v64,
        (__int64 *)&v65,
        (__int64)&v62,
        (__int64)v63,
        (__int64)v61,
        (const wchar_t **)v67,
        (__int64 *)&v71);
    }
    std::wstring::_Tidy_deallocate(v78);
    std::wstring::_Tidy_deallocate(Src);
    std::vector<std::wstring>::_Tidy(&v69);
    return v32;
  }
  return result;
}
