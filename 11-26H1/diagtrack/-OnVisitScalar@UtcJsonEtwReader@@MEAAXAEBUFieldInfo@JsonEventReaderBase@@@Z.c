/*
 * XREFs of ?OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18005B730
 * Callers:
 *     ?OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18005C500 (-OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180063F10 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18012BA38 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180066880 (-AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x1800677E0 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180080118 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x18012C570 (-ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z.c)
 *     ?IsExpectedFieldType@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18012E994 (-IsExpectedFieldType@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LocalEncryptCertRemoval@@@details@wil@@QEAA_NXZ @ 0x1802F85C0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_LocalEncryptCertRemoval@@@details.c)
 */

void __fastcall UtcJsonEtwReader::OnVisitScalar(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2)
{
  int v4; // r8d
  unsigned __int64 v5; // r8
  __int64 v6; // rax
  __int64 *v7; // rcx
  int v8; // eax
  __int64 v9; // r8
  const wchar_t *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  unsigned int v13; // ecx
  signed __int64 *v14; // rcx
  __int128 v15; // xmm0
  int v16; // edx
  __int64 v17; // rax
  __int64 v18; // rdx
  signed __int64 v19; // r9
  __int64 v20; // r8
  const wchar_t *v21; // rcx
  __int128 v22; // xmm0
  const wchar_t *v23; // rax
  char *v24; // rcx
  __int64 v25; // r14
  __int64 v26; // rcx
  __int128 *v27; // r14
  _DWORD *v28; // rsi
  __int64 v29; // rax
  _QWORD *v30; // rcx
  __int64 v31; // xmm1_8
  __int128 v32; // xmm0
  char *v33; // rcx
  char *v34; // rcx
  signed __int64 v35; // r8
  const unsigned __int8 *v36; // rax
  __int64 v37; // rsi
  const wchar_t *v38; // rcx
  const unsigned __int8 *v39; // rax
  char *v40; // rcx
  signed __int64 v41; // r8
  const unsigned __int8 *v42; // rax
  __int64 v43; // r8
  const wchar_t *v44; // rcx
  const unsigned __int8 *v45; // rax
  const wchar_t *v46; // rcx
  __int64 v47; // rdx
  const unsigned __int8 *v48; // rax
  __int64 v49; // rax
  __int64 v50; // r9
  _WORD *v51; // rcx
  __int64 v52; // rdx
  signed __int64 *v53; // rcx
  char *v54; // rcx
  __int64 v55; // rdx
  signed __int64 v56; // r8
  signed __int64 *v57; // rcx
  const wchar_t *v58; // rcx
  __int64 v59; // rdx
  signed __int64 *v60; // rcx
  __int64 v61; // r8
  const wchar_t *v62; // rcx
  __int64 v63; // rdx
  signed __int64 *v64; // rcx
  const wchar_t *v65; // rcx
  signed __int64 *v66; // rcx
  __int64 v67; // rax
  const wchar_t *v68; // rcx
  signed __int64 *v69; // rcx
  const wchar_t *v70; // rcx
  __int64 v71; // rdx
  signed __int64 *v72; // rcx
  const wchar_t *v73; // rcx
  __int64 v74; // rdx
  signed __int64 *v75; // rcx
  const wchar_t *v76; // rcx
  signed __int64 *v77; // rcx
  const wchar_t *v78; // rcx
  signed __int64 *v79; // rcx
  __int64 v80; // r8
  const wchar_t *v81; // rdx
  __int64 v82; // rcx
  __int64 v83; // r8
  __int64 v84; // xmm1_8
  __int128 v85; // xmm0
  __int64 v86; // rdx
  const wchar_t *v87; // rcx
  __int64 v88; // rsi
  __int64 v89; // rdx
  const unsigned __int8 *v90; // rax
  int v91; // edx
  size_t Size; // [rsp+30h] [rbp-29h]
  __int64 v93[2]; // [rsp+40h] [rbp-19h] BYREF
  __int64 v94[2]; // [rsp+50h] [rbp-9h] BYREF
  __int128 v95; // [rsp+60h] [rbp+7h] BYREF
  const wchar_t *v96; // [rsp+70h] [rbp+17h]
  __int64 v97; // [rsp+78h] [rbp+1Fh]
  __int128 v98; // [rsp+80h] [rbp+27h]
  __int64 v99; // [rsp+90h] [rbp+37h]

  v4 = *((_DWORD *)a2 + 10) >> 27;
  *((_DWORD *)this + 9) += (*((_DWORD *)a2 + 10) >> 26) & 1;
  *((_DWORD *)this + 81) += v4 & 1;
  if ( *((_WORD *)a2 + 22) == 6 && (v5 = *((_QWORD *)a2 + 3), v5 > 6) )
  {
    v6 = *((_QWORD *)a2 + 2);
    if ( *(_QWORD *)(v6 + 2 * v5 - 12) == 0x75006F0043002ELL && *(_DWORD *)(v6 + 2 * v5 - 4) == 7602286
      || (v7 = (__int64 *)((char *)a2 + 16), v5 > 7)
      && *(_QWORD *)(v6 + 2 * v5 - 14) == 0x6E0065004C002ELL
      && *(_DWORD *)(v6 + 2 * v5 - 6) == 7602279
      && *(_WORD *)(v6 + 2 * v5 - 2) == 104 )
    {
      JsonEventReaderBase::ConsumePayload(this, a2, 2u);
      goto LABEL_165;
    }
  }
  else
  {
    v7 = (__int64 *)((char *)a2 + 16);
  }
  v8 = *((_DWORD *)a2 + 2);
  if ( v8 == *((_DWORD *)this + 52) )
  {
    v9 = *v7;
    if ( v7[1] == 9 )
    {
      v10 = L"__TlgCV__";
      v11 = 9LL;
      v12 = v9 - (_QWORD)L"__TlgCV__";
      while ( *(const wchar_t *)((char *)v10 + v12) == *v10 )
      {
        ++v10;
        if ( !--v11 )
        {
          v13 = *((_DWORD *)this + 80);
          ++*((_DWORD *)this + 82);
          *((_DWORD *)this + 9) += (v13 >> 25) & 1;
          *((_DWORD *)this + 81) += (v13 >> 26) & 1;
          if ( !*((_DWORD *)this + 60) )
          {
            v14 = (signed __int64 *)*((_QWORD *)this + 5);
            v93[0] = (__int64)L"mscv";
            v93[1] = 4LL;
            LODWORD(Size) = 0;
            JsonBuilder::AddValue(v14, v94, 0, (__int64)this + 120, (char **)v93, 0xFFu, Size, 0LL);
            *(_OWORD *)((char *)this + 232) = *(_OWORD *)v94;
          }
          v99 = *((_QWORD *)a2 + 6);
          v15 = *(_OWORD *)((char *)this + 232);
          v96 = L"cV";
          v95 = v15;
          v97 = 2LL;
          v98 = *((_OWORD *)a2 + 2);
          JsonEventReaderBase::VisitScalar(this, (const struct JsonEventReaderBase::FieldInfo *)&v95);
          v16 = *((_DWORD *)this + 80) >> 26;
          *((_DWORD *)this + 9) -= (*((_DWORD *)this + 80) >> 25) & 1;
          *((_DWORD *)this + 81) -= v16 & 1;
          --*((_DWORD *)this + 82);
          goto LABEL_165;
        }
      }
    }
    if ( *((_QWORD *)a2 + 3) > 5uLL )
    {
      v17 = *((_QWORD *)a2 + 2);
      if ( *(_QWORD *)v17 == 0x74007200610050LL
        && *(_WORD *)(v17 + 8) == 65
        && UtcJsonEtwReader::IsExpectedFieldType(this, a2) )
      {
        v19 = *((_QWORD *)a2 + 2);
        v20 = 10LL;
        if ( *((_QWORD *)a2 + 3) == 10LL )
        {
          v21 = L"PartA_iKey";
          v18 = 10LL;
          v19 -= (__int64)L"PartA_iKey";
          while ( *(const wchar_t *)((char *)v21 + v19) == *v21 )
          {
            ++v21;
            if ( !--v18 )
            {
              v22 = *(_OWORD *)((char *)this + 104);
              v23 = L"iKey";
              v97 = 4LL;
              goto LABEL_156;
            }
          }
        }
        v24 = (char *)*((_QWORD *)a2 + 2);
        v25 = 17LL;
        if ( *((_QWORD *)a2 + 3) == 17LL )
        {
          v18 = 17LL;
          v19 = (char *)L"PartAReplace_Time" - v24;
          while ( *(_WORD *)v24 == *(_WORD *)&v24[v19] )
          {
            v24 += 2;
            if ( !--v18 )
            {
              v26 = *((_QWORD *)this + 5);
              v27 = (__int128 *)((char *)this + 104);
              v28 = (_DWORD *)((char *)this + 328);
              v93[1] = 4LL;
              ++*((_DWORD *)this + 82);
              v93[0] = (__int64)L"time";
              JsonBuilder::find<>(v26, v94, (char *)this + 104, v93);
              v29 = LODWORD(v94[1]);
              v30 = (_QWORD *)*((_QWORD *)this + 5);
              if ( LODWORD(v94[1]) )
              {
                if ( (_QWORD *)v94[0] != v30 )
                {
                  __int2c();
                  v28 = (_DWORD *)((char *)this + 328);
                }
                *(_BYTE *)(*v30 + 4LL * LODWORD(v94[1]) + 7) = -3;
                if ( *(_BYTE *)(*v30 + 4LL * *(unsigned int *)(*v30 + 4 * v29) + 7) == 0xFD )
                {
                  v27 = (__int128 *)((char *)this + 104);
                  v28 = (_DWORD *)((char *)this + 328);
                }
              }
              v31 = *((_QWORD *)a2 + 6);
              v95 = *v27;
              v96 = L"time";
              v32 = *((_OWORD *)a2 + 2);
              v97 = 4LL;
              v99 = v31;
              v98 = v32;
              JsonEventReaderBase::VisitScalar(this, (const struct JsonEventReaderBase::FieldInfo *)&v95);
              --*v28;
              goto LABEL_165;
            }
          }
        }
        v33 = (char *)*((_QWORD *)a2 + 2);
        if ( *((_QWORD *)a2 + 3) == 10LL )
        {
          v18 = (char *)L"PartA_cpId" - v33;
          while ( *(_WORD *)v33 == *(_WORD *)&v33[v18] )
          {
            v33 += 2;
            if ( !--v20 )
            {
              v22 = *(_OWORD *)((char *)this + 136);
              v23 = L"cpId";
              v97 = 4LL;
              goto LABEL_156;
            }
          }
        }
        v34 = (char *)*((_QWORD *)a2 + 2);
        if ( *((_QWORD *)a2 + 3) == 14LL )
        {
          v18 = 14LL;
          v35 = (char *)L"PartA_PrivTags" - v34;
          while ( *(_WORD *)v34 == *(_WORD *)&v34[v35] )
          {
            v34 += 2;
            if ( !--v18 )
            {
              v36 = JsonEventReaderBase::ConsumePayload(this, a2, 8u);
              if ( v36 )
                *((_QWORD *)this + 50) |= *(_QWORD *)v36;
              goto LABEL_165;
            }
          }
        }
        v37 = 20LL;
        if ( *((_QWORD *)a2 + 3) == 20LL )
        {
          v38 = L"PartA_TargetProducts";
          v18 = 20LL;
          while ( *(const wchar_t *)((char *)v38 + *((_QWORD *)a2 + 2) - (_QWORD)L"PartA_TargetProducts") == *v38 )
          {
            ++v38;
            if ( !--v18 )
            {
              v39 = JsonEventReaderBase::ConsumePayload(this, a2, 8u);
              if ( v39 )
                *((_QWORD *)this + 52) |= *(_QWORD *)v39;
              goto LABEL_165;
            }
          }
        }
        v40 = (char *)*((_QWORD *)a2 + 2);
        if ( *((_QWORD *)a2 + 3) == 25LL )
        {
          v18 = 25LL;
          v41 = (char *)L"PartA_PrivacyDataCategory" - v40;
          while ( *(_WORD *)v40 == *(_WORD *)&v40[v41] )
          {
            v40 += 2;
            if ( !--v18 )
            {
              v42 = JsonEventReaderBase::ConsumePayload(this, a2, 2u);
              if ( v42 )
                *((_WORD *)this + 204) = *(_WORD *)v42;
              goto LABEL_165;
            }
          }
        }
        v43 = *((_QWORD *)a2 + 2);
        if ( *((_QWORD *)a2 + 3) == 20LL )
        {
          v44 = L"PartA_PrivacyProduct";
          v18 = 20LL;
          v43 -= (__int64)L"PartA_PrivacyProduct";
          while ( *(const wchar_t *)((char *)v44 + v43) == *v44 )
          {
            ++v44;
            if ( !--v18 )
            {
              v45 = JsonEventReaderBase::ConsumePayload(this, a2, 2u);
              if ( v45 )
                *((_WORD *)this + 205) = *(_WORD *)v45;
              goto LABEL_165;
            }
          }
        }
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_LocalEncryptCertRemoval>::__private_IsEnabled(
                                &`wil::Feature<__WilFeatureTraits_Feature_LocalEncryptCertRemoval>::GetImpl'::`2'::impl,
                                v18,
                                v43,
                                v19)
          && *((_QWORD *)a2 + 3) == 21LL )
        {
          v46 = L"PartA_DiskPersistence";
          v47 = 21LL;
          while ( *(const wchar_t *)((char *)v46 + *((_QWORD *)a2 + 2) - (_QWORD)L"PartA_DiskPersistence") == *v46 )
          {
            ++v46;
            if ( !--v47 )
            {
              v48 = JsonEventReaderBase::ConsumePayload(this, a2, 1u);
              if ( v48 )
                *((_BYTE *)this + 424) = *v48 != 0;
              goto LABEL_165;
            }
          }
        }
        if ( *((_QWORD *)a2 + 3) > 9uLL )
        {
          v49 = *((_QWORD *)a2 + 2);
          if ( *(_QWORD *)v49 == 0x74007200610050LL
            && *(_QWORD *)(v49 + 8) == 0x780045005F0041LL
            && *(_WORD *)(v49 + 16) == 116 )
          {
            v50 = 18LL;
            v51 = (_WORD *)*((_QWORD *)a2 + 2);
            if ( *((_QWORD *)a2 + 3) == 18LL )
            {
              v52 = 18LL;
              while ( *v51 == *(_WORD *)((char *)v51 + (_QWORD)L"PartA_Ext_App_Name" - v49) )
              {
                ++v51;
                if ( !--v52 )
                {
                  if ( !*((_DWORD *)this + 40) )
                  {
                    v53 = (signed __int64 *)*((_QWORD *)this + 5);
                    v94[0] = (__int64)L"app";
                    v94[1] = 3LL;
                    LODWORD(Size) = 0;
                    JsonBuilder::AddValue(v53, v93, 0, (__int64)this + 120, (char **)v94, 0xFFu, Size, 0LL);
                    *(_OWORD *)((char *)this + 152) = *(_OWORD *)v93;
                  }
                  v97 = 4LL;
                  v22 = *(_OWORD *)((char *)this + 152);
                  v23 = L"name";
                  goto LABEL_156;
                }
              }
            }
            v54 = (char *)*((_QWORD *)a2 + 2);
            if ( *((_QWORD *)a2 + 3) == 20LL )
            {
              v55 = 20LL;
              v56 = (char *)L"PartA_Ext_App_SeqNum" - v54;
              while ( *(_WORD *)v54 == *(_WORD *)&v54[v56] )
              {
                v54 += 2;
                if ( !--v55 )
                {
                  if ( !*((_DWORD *)this + 40) )
                  {
                    v57 = (signed __int64 *)*((_QWORD *)this + 5);
                    v94[0] = (__int64)L"app";
                    v94[1] = 3LL;
                    LODWORD(Size) = 0;
                    JsonBuilder::AddValue(v57, v93, 0, (__int64)this + 120, (char **)v94, 0xFFu, Size, 0LL);
                    *(_OWORD *)((char *)this + 152) = *(_OWORD *)v93;
                  }
                  v97 = 6LL;
                  v22 = *(_OWORD *)((char *)this + 152);
                  v23 = L"seqNum";
                  goto LABEL_156;
                }
              }
            }
            if ( *((_QWORD *)a2 + 3) == 20LL )
            {
              v58 = L"PartA_Ext_App_UserId";
              v59 = 20LL;
              while ( *(const wchar_t *)((char *)v58 + *((_QWORD *)a2 + 2) - (_QWORD)L"PartA_Ext_App_UserId") == *v58 )
              {
                ++v58;
                if ( !--v59 )
                {
                  if ( !*((_DWORD *)this + 40) )
                  {
                    v60 = (signed __int64 *)*((_QWORD *)this + 5);
                    v94[0] = (__int64)L"app";
                    v94[1] = 3LL;
                    LODWORD(Size) = 0;
                    JsonBuilder::AddValue(v60, v93, 0, (__int64)this + 120, (char **)v94, 0xFFu, Size, 0LL);
                    *(_OWORD *)((char *)this + 152) = *(_OWORD *)v93;
                  }
                  v97 = 6LL;
                  v22 = *(_OWORD *)((char *)this + 152);
                  v23 = L"userId";
                  goto LABEL_156;
                }
              }
            }
            v61 = 19LL;
            if ( *((_QWORD *)a2 + 3) == 19LL )
            {
              v62 = L"PartA_Ext_App_ExpId";
              v63 = 19LL;
              while ( *(const wchar_t *)((char *)v62 + *((_QWORD *)a2 + 2) - (_QWORD)L"PartA_Ext_App_ExpId") == *v62 )
              {
                ++v62;
                if ( !--v63 )
                {
                  if ( !*((_DWORD *)this + 40) )
                  {
                    v64 = (signed __int64 *)*((_QWORD *)this + 5);
                    v94[0] = (__int64)L"app";
                    v94[1] = 3LL;
                    LODWORD(Size) = 0;
                    JsonBuilder::AddValue(v64, v93, 0, (__int64)this + 120, (char **)v94, 0xFFu, Size, 0LL);
                    *(_OWORD *)((char *)this + 152) = *(_OWORD *)v93;
                  }
                  v97 = 5LL;
                  v22 = *(_OWORD *)((char *)this + 152);
                  v23 = L"expId";
                  goto LABEL_156;
                }
              }
            }
            if ( *((_QWORD *)a2 + 3) == 20LL )
            {
              v65 = L"PartA_Ext_App_Locale";
              while ( *(const wchar_t *)((char *)v65 + *((_QWORD *)a2 + 2) - (_QWORD)L"PartA_Ext_App_Locale") == *v65 )
              {
                ++v65;
                if ( !--v37 )
                {
                  if ( !*((_DWORD *)this + 40) )
                  {
                    v66 = (signed __int64 *)*((_QWORD *)this + 5);
                    v94[0] = (__int64)L"app";
                    v94[1] = 3LL;
                    LODWORD(Size) = 0;
                    JsonBuilder::AddValue(v66, v93, 0, (__int64)this + 120, (char **)v94, 0xFFu, Size, 0LL);
                    *(_OWORD *)((char *)this + 152) = *(_OWORD *)v93;
                  }
                  v67 = 152LL;
LABEL_113:
                  v22 = *(_OWORD *)((char *)this + v67);
                  v23 = L"locale";
                  v97 = 6LL;
                  goto LABEL_156;
                }
              }
            }
            if ( *((_QWORD *)a2 + 3) == 17LL )
            {
              v68 = L"PartA_Ext_App_Env";
              while ( *(const wchar_t *)((char *)v68 + *((_QWORD *)a2 + 2) - (_QWORD)L"PartA_Ext_App_Env") == *v68 )
              {
                ++v68;
                if ( !--v25 )
                {
                  if ( !*((_DWORD *)this + 40) )
                  {
                    v69 = (signed __int64 *)*((_QWORD *)this + 5);
                    v94[0] = (__int64)L"app";
                    v94[1] = 3LL;
                    LODWORD(Size) = 0;
                    JsonBuilder::AddValue(v69, v93, 0, (__int64)this + 120, (char **)v94, 0xFFu, Size, 0LL);
                    *(_OWORD *)((char *)this + 152) = *(_OWORD *)v93;
                  }
                  v97 = 3LL;
                  v22 = *(_OWORD *)((char *)this + 152);
                  v23 = L"env";
                  goto LABEL_156;
                }
              }
            }
            if ( *((_QWORD *)a2 + 3) == 22LL )
            {
              v70 = L"PartA_Ext_Net_Provider";
              v71 = 22LL;
              while ( *(const wchar_t *)((char *)v70 + *((_QWORD *)a2 + 2) - (_QWORD)L"PartA_Ext_Net_Provider") == *v70 )
              {
                ++v70;
                if ( !--v71 )
                {
                  if ( !*((_DWORD *)this + 44) )
                  {
                    v72 = (signed __int64 *)*((_QWORD *)this + 5);
                    v94[0] = (__int64)L"net";
                    v94[1] = 3LL;
                    LODWORD(Size) = 0;
                    JsonBuilder::AddValue(v72, v93, 0, (__int64)this + 120, (char **)v94, 0xFFu, Size, 0LL);
                    *(_OWORD *)((char *)this + 168) = *(_OWORD *)v93;
                  }
                  v22 = *(_OWORD *)((char *)this + 168);
                  v23 = L"provider";
                  goto LABEL_155;
                }
              }
            }
            if ( *((_QWORD *)a2 + 3) == 18LL )
            {
              v73 = L"PartA_Ext_Net_Cost";
              v74 = 18LL;
              while ( *(const wchar_t *)((char *)v73 + *((_QWORD *)a2 + 2) - (_QWORD)L"PartA_Ext_Net_Cost") == *v73 )
              {
                ++v73;
                if ( !--v74 )
                {
                  if ( !*((_DWORD *)this + 44) )
                  {
                    v75 = (signed __int64 *)*((_QWORD *)this + 5);
                    v94[0] = (__int64)L"net";
                    v94[1] = 3LL;
                    LODWORD(Size) = 0;
                    JsonBuilder::AddValue(v75, v93, 0, (__int64)this + 120, (char **)v94, 0xFFu, Size, 0LL);
                    *(_OWORD *)((char *)this + 168) = *(_OWORD *)v93;
                  }
                  v97 = 4LL;
                  v22 = *(_OWORD *)((char *)this + 168);
                  v23 = L"cost";
                  goto LABEL_156;
                }
              }
            }
            if ( *((_QWORD *)a2 + 3) == 18LL )
            {
              v76 = L"PartA_Ext_Net_Type";
              while ( *(const wchar_t *)((char *)v76 + *((_QWORD *)a2 + 2) - (_QWORD)L"PartA_Ext_Net_Type") == *v76 )
              {
                ++v76;
                if ( !--v50 )
                {
                  if ( !*((_DWORD *)this + 44) )
                  {
                    v77 = (signed __int64 *)*((_QWORD *)this + 5);
                    v94[0] = (__int64)L"net";
                    v94[1] = 3LL;
                    LODWORD(Size) = 0;
                    JsonBuilder::AddValue(v77, v93, 0, (__int64)this + 120, (char **)v94, 0xFFu, Size, 0LL);
                    *(_OWORD *)((char *)this + 168) = *(_OWORD *)v93;
                  }
                  v97 = 4LL;
                  v22 = *(_OWORD *)((char *)this + 168);
                  v23 = L"type";
                  goto LABEL_156;
                }
              }
            }
            if ( *((_QWORD *)a2 + 3) == 19LL )
            {
              v78 = L"PartA_Ext_Os_Locale";
              while ( *(const wchar_t *)((char *)v78 + *((_QWORD *)a2 + 2) - (_QWORD)L"PartA_Ext_Os_Locale") == *v78 )
              {
                ++v78;
                if ( !--v61 )
                {
                  if ( !*((_DWORD *)this + 48) )
                  {
                    v79 = (signed __int64 *)*((_QWORD *)this + 5);
                    v94[0] = (__int64)L"os";
                    v94[1] = 2LL;
                    LODWORD(Size) = 0;
                    JsonBuilder::AddValue(v79, v93, 0, (__int64)this + 120, (char **)v94, 0xFFu, Size, 0LL);
                    *(_OWORD *)((char *)this + 184) = *(_OWORD *)v93;
                  }
                  v67 = 184LL;
                  goto LABEL_113;
                }
              }
            }
          }
        }
      }
    }
  }
  else if ( v8 == *((_DWORD *)this + 68) )
  {
    v80 = *v7;
    if ( v7[1] == 9 )
    {
      v81 = L"_typeName";
      v82 = 9LL;
      v83 = v80 - (_QWORD)L"_typeName";
      while ( *(const wchar_t *)((char *)v81 + v83) == *v81 )
      {
        ++v81;
        if ( !--v82 )
        {
          v22 = *(_OWORD *)((char *)this + 200);
          v23 = L"baseType";
LABEL_155:
          v97 = 8LL;
LABEL_156:
          ++*((_DWORD *)this + 82);
          v84 = *((_QWORD *)a2 + 6);
          v95 = v22;
          v96 = v23;
          v85 = *((_OWORD *)a2 + 2);
          v99 = v84;
          v98 = v85;
          JsonEventReaderBase::VisitScalar(this, (const struct JsonEventReaderBase::FieldInfo *)&v95);
          --*((_DWORD *)this + 82);
          goto LABEL_165;
        }
      }
    }
  }
  else if ( v8 == *((_DWORD *)this + 28) )
  {
    v86 = *v7;
    if ( v7[1] == 20 )
    {
      v87 = L"ext_privacy_dataType";
      v88 = 20LL;
      v89 = v86 - (_QWORD)L"ext_privacy_dataType";
      while ( *(const wchar_t *)((char *)v87 + v89) == *v87 )
      {
        ++v87;
        if ( !--v88 )
        {
          v90 = JsonEventReaderBase::ConsumePayload(this, a2, 8u);
          if ( v90 )
            *((_QWORD *)this + 50) |= *(_QWORD *)v90;
          goto LABEL_165;
        }
      }
    }
  }
  UtcJsonEtwReader::AddSchemaScalar(this, a2);
  JsonEventReaderBase::VisitScalar(this, a2);
LABEL_165:
  v91 = *((_DWORD *)a2 + 10) >> 27;
  *((_DWORD *)this + 9) -= (*((_DWORD *)a2 + 10) >> 26) & 1;
  *((_DWORD *)this + 81) -= v91 & 1;
}
