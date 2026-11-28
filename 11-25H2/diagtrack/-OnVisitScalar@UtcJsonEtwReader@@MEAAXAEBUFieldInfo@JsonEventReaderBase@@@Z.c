/*
 * XREFs of ?OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18016EA20
 * Callers:
 *     ?OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18004DE38 (-OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800EAEE0 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800ED4C8 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 * Callees:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x180050E90 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 *     ?AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180053AD0 (-AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?IsExpectedFieldType@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800EB7F0 (-IsExpectedFieldType@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x1800EE464 (-ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PartAOverrideForUQI@@@details@wil@@QEAA_NXZ @ 0x1801DCBD8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_PartAOverrideForUQI@@@details@wil.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall UtcJsonEtwReader::OnVisitScalar(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        __int64 a3,
        __int64 a4)
{
  int v6; // r8d
  unsigned __int64 v7; // rcx
  __int64 *v8; // r8
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // r8
  const wchar_t *v14; // rdx
  __int64 v15; // rcx
  unsigned int v16; // ecx
  signed __int64 *v17; // rcx
  __int64 v18; // xmm1_8
  __int128 v19; // xmm0
  int v20; // edx
  __int64 v21; // rax
  char *v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rdx
  signed __int64 v25; // r9
  __int128 v26; // xmm0
  const wchar_t *v27; // rax
  __int64 v28; // r10
  const wchar_t *v29; // rcx
  __int64 v30; // rdx
  const wchar_t *v31; // rcx
  const wchar_t *v32; // rcx
  __int64 v33; // rdx
  const unsigned __int8 *v34; // rax
  __int64 v35; // rcx
  const wchar_t *v36; // rdx
  __int64 v37; // r8
  const unsigned __int8 *v38; // rax
  const wchar_t *v39; // rdx
  __int64 v40; // r8
  const unsigned __int8 *v41; // rax
  char *v42; // rdx
  __int64 v43; // r8
  signed __int64 v44; // r9
  const unsigned __int8 *v45; // rax
  __int64 v46; // rax
  __int64 v47; // rsi
  _WORD *v48; // rdx
  __int64 v49; // r8
  signed __int64 *v50; // rcx
  char *v51; // rdx
  __int64 v52; // r8
  signed __int64 v53; // r9
  signed __int64 *v54; // rcx
  const wchar_t *v55; // rdx
  __int64 v56; // r8
  signed __int64 *v57; // rcx
  __int64 v58; // r9
  const wchar_t *v59; // rdx
  __int64 v60; // r8
  signed __int64 *v61; // rcx
  __int64 v62; // rcx
  char *v63; // rdx
  char *v64; // r8
  signed __int64 *v65; // rcx
  __int64 v66; // rcx
  char *v67; // rcx
  char *v68; // rdx
  signed __int64 *v69; // rcx
  const wchar_t *v70; // rcx
  __int64 v71; // rdx
  signed __int64 *v72; // rcx
  const wchar_t *v73; // rcx
  __int64 v74; // rdx
  signed __int64 *v75; // rcx
  const wchar_t *v76; // rcx
  __int64 v77; // rdx
  signed __int64 *v78; // rcx
  const wchar_t *v79; // rcx
  signed __int64 *v80; // rcx
  const wchar_t *v81; // rcx
  __int64 v82; // rdx
  signed __int64 *v83; // rcx
  const wchar_t *v84; // rcx
  __int64 v85; // rdx
  signed __int64 *v86; // rcx
  const wchar_t *v87; // rcx
  signed __int64 *v88; // rcx
  __int64 v89; // r8
  const wchar_t *v90; // rdx
  __int64 v91; // rcx
  __int64 v92; // r8
  __int64 v93; // xmm1_8
  __int128 v94; // xmm0
  __int64 v95; // r8
  const wchar_t *v96; // rdx
  __int64 v97; // rcx
  __int64 v98; // r8
  const unsigned __int8 *v99; // rax
  unsigned int v100; // edx
  __int64 v101; // [rsp+40h] [rbp-9h] BYREF
  __int64 v102; // [rsp+48h] [rbp-1h]
  int v103[4]; // [rsp+50h] [rbp+7h] BYREF
  __int128 v104; // [rsp+60h] [rbp+17h] BYREF
  const wchar_t *v105; // [rsp+70h] [rbp+27h]
  __int64 v106; // [rsp+78h] [rbp+2Fh]
  __int128 v107; // [rsp+80h] [rbp+37h]
  __int64 v108; // [rsp+90h] [rbp+47h]

  v6 = *((_DWORD *)a2 + 10) >> 27;
  *((_DWORD *)this + 9) += (*((_DWORD *)a2 + 10) >> 26) & 1;
  *((_DWORD *)this + 81) += v6 & 1;
  if ( *((_WORD *)a2 + 22) == 6 )
  {
    v7 = *((_QWORD *)a2 + 3);
    v8 = (__int64 *)((char *)a2 + 16);
    if ( v7 > 6 && *(_QWORD *)(*v8 + 2 * v7 - 12) == 0x75006F0043002ELL && *(_DWORD *)(*v8 + 2 * v7 - 4) == 7602286 )
      goto LABEL_10;
    if ( v7 > 7 )
    {
      v9 = *v8;
      if ( *(_QWORD *)(*v8 + 2 * v7 - 14) == 0x6E0065004C002ELL
        && *(_DWORD *)(v9 + 2 * v7 - 6) == 7602279
        && *(_WORD *)(v9 + 2 * v7 - 2) == 104 )
      {
        v8 = (__int64 *)((char *)a2 + 16);
LABEL_10:
        v10 = *((unsigned int *)this + 15);
        v11 = *((_QWORD *)this + 8);
        if ( (unsigned int)v10 >= 2 )
        {
          *((_QWORD *)this + 8) = v11 + 2;
          *((_DWORD *)this + 15) = v10 - 2;
        }
        else
        {
          *((_QWORD *)this + 7) = 13LL;
          *((_QWORD *)this + 8) = v11 + v10;
          (*(void (**)(UtcJsonEtwReader *, const struct JsonEventReaderBase::FieldInfo *, __int64 *, const wchar_t *, ...))(*(_QWORD *)this + 8LL))(
            this,
            a2,
            v8,
            L"[ERROR:ConsumePayload(%u)]",
            2);
        }
        goto LABEL_178;
      }
    }
  }
  v12 = *((_DWORD *)a2 + 2);
  if ( v12 == *((_DWORD *)this + 52) )
  {
    v13 = *((_QWORD *)a2 + 2);
    if ( *((_QWORD *)a2 + 3) == 9LL )
    {
      v14 = L"__TlgCV__";
      v15 = 9LL;
      v13 -= (__int64)L"__TlgCV__";
      while ( *(const wchar_t *)((char *)v14 + v13) == *v14 )
      {
        ++v14;
        if ( !--v15 )
        {
          v16 = *((_DWORD *)this + 80);
          ++*((_DWORD *)this + 82);
          *((_DWORD *)this + 9) += (v16 >> 25) & 1;
          *((_DWORD *)this + 81) += (v16 >> 26) & 1;
          if ( !*((_DWORD *)this + 60) )
          {
            v17 = (signed __int64 *)*((_QWORD *)this + 5);
            v101 = (__int64)L"mscv";
            v102 = 4LL;
            JsonBuilder::AddValue(v17, v103, 0, (__int64)this + 120, (char **)&v101, 0xFFu, 0, 0LL);
            *(_OWORD *)((char *)this + 232) = *(_OWORD *)v103;
          }
          v18 = *((_QWORD *)a2 + 6);
          v106 = 2LL;
          v108 = v18;
          v19 = *(_OWORD *)((char *)this + 232);
          v105 = L"cV";
          v104 = v19;
          v107 = *((_OWORD *)a2 + 2);
          JsonEventReaderBase::VisitScalar(this, (const struct JsonEventReaderBase::FieldInfo *)&v104);
          v20 = *((_DWORD *)this + 80) >> 26;
          *((_DWORD *)this + 9) -= (*((_DWORD *)this + 80) >> 25) & 1;
          *((_DWORD *)this + 81) -= v20 & 1;
          --*((_DWORD *)this + 82);
          goto LABEL_178;
        }
      }
    }
    if ( *((_QWORD *)a2 + 3) > 5uLL )
    {
      v21 = *((_QWORD *)a2 + 2);
      if ( *(_QWORD *)v21 == 0x74007200610050LL
        && *(_WORD *)(v21 + 8) == 65
        && UtcJsonEtwReader::IsExpectedFieldType(this, a2, v13, a4) )
      {
        v22 = (char *)*((_QWORD *)a2 + 2);
        v23 = 10LL;
        if ( *((_QWORD *)a2 + 3) == 10LL )
        {
          v24 = 10LL;
          v25 = (char *)L"PartA_iKey" - v22;
          while ( *(_WORD *)v22 == *(_WORD *)&v22[v25] )
          {
            v22 += 2;
            if ( !--v24 )
            {
              v26 = *(_OWORD *)((char *)this + 104);
              v27 = L"iKey";
              v106 = 4LL;
              goto LABEL_169;
            }
          }
        }
        v28 = 17LL;
        if ( *((_QWORD *)a2 + 3) == 17LL )
        {
          v29 = L"PartAReplace_Time";
          v30 = 17LL;
          while ( *(const wchar_t *)((char *)v29 + *((_QWORD *)a2 + 2) - (_QWORD)L"PartAReplace_Time") == *v29 )
          {
            ++v29;
            if ( !--v30 )
            {
              v26 = *(_OWORD *)((char *)this + 104);
              v27 = L"time";
              v106 = 4LL;
              goto LABEL_169;
            }
          }
        }
        if ( *((_QWORD *)a2 + 3) == 10LL )
        {
          v31 = L"PartA_cpId";
          while ( *(const wchar_t *)((char *)v31 + *((_QWORD *)a2 + 2) - (_QWORD)L"PartA_cpId") == *v31 )
          {
            ++v31;
            if ( !--v23 )
            {
              v26 = *(_OWORD *)((char *)this + 136);
              v27 = L"cpId";
              v106 = 4LL;
              goto LABEL_169;
            }
          }
        }
        if ( *((_QWORD *)a2 + 3) == 14LL )
        {
          v32 = L"PartA_PrivTags";
          v33 = 14LL;
          while ( *(const wchar_t *)((char *)v32 + *((_QWORD *)a2 + 2) - (_QWORD)L"PartA_PrivTags") == *v32 )
          {
            ++v32;
            if ( !--v33 )
            {
              v34 = JsonEventReaderBase::ConsumePayload(this, a2, 8u);
              if ( v34 )
                *((_QWORD *)this + 50) |= *(_QWORD *)v34;
              goto LABEL_178;
            }
          }
        }
        v35 = 20LL;
        if ( *((_QWORD *)a2 + 3) == 20LL )
        {
          v36 = L"PartA_TargetProducts";
          v37 = 20LL;
          while ( *(const wchar_t *)((char *)v36 + *((_QWORD *)a2 + 2) - (_QWORD)L"PartA_TargetProducts") == *v36 )
          {
            ++v36;
            if ( !--v37 )
            {
              v38 = JsonEventReaderBase::ConsumePayload(this, a2, 8u);
              if ( v38 )
                *((_QWORD *)this + 52) |= *(_QWORD *)v38;
              goto LABEL_178;
            }
          }
        }
        if ( *((_QWORD *)a2 + 3) == 25LL )
        {
          v39 = L"PartA_PrivacyDataCategory";
          v40 = 25LL;
          while ( *(const wchar_t *)((char *)v39 + *((_QWORD *)a2 + 2) - (_QWORD)L"PartA_PrivacyDataCategory") == *v39 )
          {
            ++v39;
            if ( !--v40 )
            {
              v41 = JsonEventReaderBase::ConsumePayload(this, a2, 2u);
              if ( v41 )
                *((_WORD *)this + 204) = *(_WORD *)v41;
              goto LABEL_178;
            }
          }
        }
        v42 = (char *)*((_QWORD *)a2 + 2);
        if ( *((_QWORD *)a2 + 3) == 20LL )
        {
          v43 = 20LL;
          v44 = (char *)L"PartA_PrivacyProduct" - v42;
          while ( *(_WORD *)v42 == *(_WORD *)&v42[v44] )
          {
            v42 += 2;
            if ( !--v43 )
            {
              v45 = JsonEventReaderBase::ConsumePayload(this, a2, 2u);
              if ( v45 )
                *((_WORD *)this + 205) = *(_WORD *)v45;
              goto LABEL_178;
            }
          }
        }
        if ( *((_QWORD *)a2 + 3) > 9uLL )
        {
          v46 = *((_QWORD *)a2 + 2);
          if ( *(_QWORD *)v46 == 0x74007200610050LL
            && *(_QWORD *)(v46 + 8) == 0x780045005F0041LL
            && *(_WORD *)(v46 + 16) == 116 )
          {
            v47 = 18LL;
            v48 = (_WORD *)*((_QWORD *)a2 + 2);
            if ( *((_QWORD *)a2 + 3) == 18LL )
            {
              v49 = 18LL;
              while ( *v48 == *(wchar_t *)((char *)L"PartA_Ext_App_Name" + (_QWORD)v48 - v46) )
              {
                ++v48;
                if ( !--v49 )
                {
                  if ( !*((_DWORD *)this + 40) )
                  {
                    v50 = (signed __int64 *)*((_QWORD *)this + 5);
                    v101 = (__int64)L"app";
                    v102 = 3LL;
                    JsonBuilder::AddValue(v50, v103, 0, (__int64)this + 120, (char **)&v101, 0xFFu, 0, 0LL);
                    *(_OWORD *)((char *)this + 152) = *(_OWORD *)v103;
                  }
                  v106 = 4LL;
                  v27 = L"name";
                  v26 = *(_OWORD *)((char *)this + 152);
                  goto LABEL_169;
                }
              }
            }
            v51 = (char *)*((_QWORD *)a2 + 2);
            if ( *((_QWORD *)a2 + 3) == 20LL )
            {
              v52 = 20LL;
              v53 = (char *)L"PartA_Ext_App_SeqNum" - v51;
              while ( *(_WORD *)v51 == *(_WORD *)&v51[v53] )
              {
                v51 += 2;
                if ( !--v52 )
                {
                  if ( !*((_DWORD *)this + 40) )
                  {
                    v54 = (signed __int64 *)*((_QWORD *)this + 5);
                    v101 = (__int64)L"app";
                    v102 = 3LL;
                    JsonBuilder::AddValue(v54, v103, 0, (__int64)this + 120, (char **)&v101, 0xFFu, 0, 0LL);
                    *(_OWORD *)((char *)this + 152) = *(_OWORD *)v103;
                  }
                  v106 = 6LL;
                  v27 = L"seqNum";
                  v26 = *(_OWORD *)((char *)this + 152);
                  goto LABEL_169;
                }
              }
            }
            if ( *((_QWORD *)a2 + 3) == 20LL )
            {
              v55 = L"PartA_Ext_App_UserId";
              v56 = 20LL;
              while ( *(const wchar_t *)((char *)v55 + *((_QWORD *)a2 + 2) - (_QWORD)L"PartA_Ext_App_UserId") == *v55 )
              {
                ++v55;
                if ( !--v56 )
                {
                  if ( !*((_DWORD *)this + 40) )
                  {
                    v57 = (signed __int64 *)*((_QWORD *)this + 5);
                    v101 = (__int64)L"app";
                    v102 = 3LL;
                    JsonBuilder::AddValue(v57, v103, 0, (__int64)this + 120, (char **)&v101, 0xFFu, 0, 0LL);
                    *(_OWORD *)((char *)this + 152) = *(_OWORD *)v103;
                  }
                  v106 = 6LL;
                  v27 = L"userId";
                  v26 = *(_OWORD *)((char *)this + 152);
                  goto LABEL_169;
                }
              }
            }
            v58 = 19LL;
            if ( *((_QWORD *)a2 + 3) == 19LL )
            {
              v59 = L"PartA_Ext_App_ExpId";
              v60 = 19LL;
              while ( *(const wchar_t *)((char *)v59 + *((_QWORD *)a2 + 2) - (_QWORD)L"PartA_Ext_App_ExpId") == *v59 )
              {
                ++v59;
                if ( !--v60 )
                {
                  if ( !*((_DWORD *)this + 40) )
                  {
                    v61 = (signed __int64 *)*((_QWORD *)this + 5);
                    v101 = (__int64)L"app";
                    v102 = 3LL;
                    JsonBuilder::AddValue(v61, v103, 0, (__int64)this + 120, (char **)&v101, 0xFFu, 0, 0LL);
                    *(_OWORD *)((char *)this + 152) = *(_OWORD *)v103;
                  }
                  v62 = 152LL;
LABEL_96:
                  v26 = *(_OWORD *)((char *)this + v62);
                  v106 = 5LL;
                  v27 = L"expId";
                  goto LABEL_169;
                }
              }
            }
            v63 = (char *)*((_QWORD *)a2 + 2);
            if ( *((_QWORD *)a2 + 3) == 20LL )
            {
              v64 = (char *)((char *)L"PartA_Ext_App_Locale" - v63);
              while ( *(_WORD *)v63 == *(_WORD *)&v64[(_QWORD)v63] )
              {
                v63 += 2;
                if ( !--v35 )
                {
                  if ( !*((_DWORD *)this + 40) )
                  {
                    v65 = (signed __int64 *)*((_QWORD *)this + 5);
                    v101 = (__int64)L"app";
                    v102 = 3LL;
                    JsonBuilder::AddValue(v65, v103, 0, (__int64)this + 120, (char **)&v101, 0xFFu, 0, 0LL);
                    *(_OWORD *)((char *)this + 152) = *(_OWORD *)v103;
                  }
                  v66 = 152LL;
LABEL_104:
                  v26 = *(_OWORD *)((char *)this + v66);
                  v106 = 6LL;
                  v27 = L"locale";
                  goto LABEL_169;
                }
              }
            }
            v67 = (char *)*((_QWORD *)a2 + 2);
            if ( *((_QWORD *)a2 + 3) == 17LL )
            {
              v68 = (char *)((char *)L"PartA_Ext_App_Env" - v67);
              while ( *(_WORD *)v67 == *(_WORD *)&v68[(_QWORD)v67] )
              {
                v67 += 2;
                if ( !--v28 )
                {
                  if ( !*((_DWORD *)this + 40) )
                  {
                    v69 = (signed __int64 *)*((_QWORD *)this + 5);
                    v101 = (__int64)L"app";
                    v102 = 3LL;
                    JsonBuilder::AddValue(v69, v103, 0, (__int64)this + 120, (char **)&v101, 0xFFu, 0, 0LL);
                    *(_OWORD *)((char *)this + 152) = *(_OWORD *)v103;
                  }
                  v106 = 3LL;
                  v27 = L"env";
                  v26 = *(_OWORD *)((char *)this + 152);
                  goto LABEL_169;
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
                    v101 = (__int64)L"net";
                    v102 = 3LL;
                    JsonBuilder::AddValue(v72, v103, 0, (__int64)this + 120, (char **)&v101, 0xFFu, 0, 0LL);
                    *(_OWORD *)((char *)this + 168) = *(_OWORD *)v103;
                  }
                  v27 = L"provider";
                  v26 = *(_OWORD *)((char *)this + 168);
                  goto LABEL_168;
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
                    v101 = (__int64)L"net";
                    v102 = 3LL;
                    JsonBuilder::AddValue(v75, v103, 0, (__int64)this + 120, (char **)&v101, 0xFFu, 0, 0LL);
                    *(_OWORD *)((char *)this + 168) = *(_OWORD *)v103;
                  }
                  v106 = 4LL;
                  v27 = L"cost";
                  v26 = *(_OWORD *)((char *)this + 168);
                  goto LABEL_169;
                }
              }
            }
            if ( *((_QWORD *)a2 + 3) == 18LL )
            {
              v76 = L"PartA_Ext_Net_Type";
              v77 = 18LL;
              while ( *(const wchar_t *)((char *)v76 + *((_QWORD *)a2 + 2) - (_QWORD)L"PartA_Ext_Net_Type") == *v76 )
              {
                ++v76;
                if ( !--v77 )
                {
                  if ( !*((_DWORD *)this + 44) )
                  {
                    v78 = (signed __int64 *)*((_QWORD *)this + 5);
                    v101 = (__int64)L"net";
                    v102 = 3LL;
                    JsonBuilder::AddValue(v78, v103, 0, (__int64)this + 120, (char **)&v101, 0xFFu, 0, 0LL);
                    *(_OWORD *)((char *)this + 168) = *(_OWORD *)v103;
                  }
                  v106 = 4LL;
                  v27 = L"type";
                  v26 = *(_OWORD *)((char *)this + 168);
                  goto LABEL_169;
                }
              }
            }
            if ( *((_QWORD *)a2 + 3) == 19LL )
            {
              v79 = L"PartA_Ext_Os_Locale";
              while ( *(const wchar_t *)((char *)v79 + *((_QWORD *)a2 + 2) - (_QWORD)L"PartA_Ext_Os_Locale") == *v79 )
              {
                ++v79;
                if ( !--v58 )
                {
                  if ( !*((_DWORD *)this + 48) )
                  {
                    v80 = (signed __int64 *)*((_QWORD *)this + 5);
                    v101 = (__int64)L"os";
                    v102 = 2LL;
                    JsonBuilder::AddValue(v80, v103, 0, (__int64)this + 120, (char **)&v101, 0xFFu, 0, 0LL);
                    *(_OWORD *)((char *)this + 184) = *(_OWORD *)v103;
                  }
                  v66 = 184LL;
                  goto LABEL_104;
                }
              }
            }
            if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_PartAOverrideForUQI>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_PartAOverrideForUQI>::GetImpl'::`2'::impl) )
            {
              if ( *((_QWORD *)a2 + 3) == 18LL )
              {
                v81 = L"PartA_Ext_Os_ExpId";
                v82 = 18LL;
                while ( *(const wchar_t *)((char *)v81 + *((_QWORD *)a2 + 2) - (_QWORD)L"PartA_Ext_Os_ExpId") == *v81 )
                {
                  ++v81;
                  if ( !--v82 )
                  {
                    if ( !*((_DWORD *)this + 48) )
                    {
                      v83 = (signed __int64 *)*((_QWORD *)this + 5);
                      v101 = (__int64)L"os";
                      v102 = 2LL;
                      JsonBuilder::AddValue(v83, v103, 0, (__int64)this + 120, (char **)&v101, 0xFFu, 0, 0LL);
                      *(_OWORD *)((char *)this + 184) = *(_OWORD *)v103;
                    }
                    v62 = 184LL;
                    goto LABEL_96;
                  }
                }
              }
              if ( *((_QWORD *)a2 + 3) == 18LL )
              {
                v84 = L"PartA_Ext_App_AsId";
                v85 = 18LL;
                while ( *(const wchar_t *)((char *)v84 + *((_QWORD *)a2 + 2) - (_QWORD)L"PartA_Ext_App_AsId") == *v84 )
                {
                  ++v84;
                  if ( !--v85 )
                  {
                    if ( !*((_DWORD *)this + 40) )
                    {
                      v86 = (signed __int64 *)*((_QWORD *)this + 5);
                      v101 = (__int64)L"app";
                      v102 = 3LL;
                      JsonBuilder::AddValue(v86, v103, 0, (__int64)this + 120, (char **)&v101, 0xFFu, 0, 0LL);
                      *(_OWORD *)((char *)this + 152) = *(_OWORD *)v103;
                    }
                    v106 = 4LL;
                    v27 = L"asId";
                    v26 = *(_OWORD *)((char *)this + 152);
                    goto LABEL_169;
                  }
                }
              }
              if ( *((_QWORD *)a2 + 3) == 18LL )
              {
                v87 = L"PartA_Ext_App_Is1P";
                while ( *(const wchar_t *)((char *)v87 + *((_QWORD *)a2 + 2) - (_QWORD)L"PartA_Ext_App_Is1P") == *v87 )
                {
                  ++v87;
                  if ( !--v47 )
                  {
                    if ( !*((_DWORD *)this + 40) )
                    {
                      v88 = (signed __int64 *)*((_QWORD *)this + 5);
                      v101 = (__int64)L"app";
                      v102 = 3LL;
                      JsonBuilder::AddValue(v88, v103, 0, (__int64)this + 120, (char **)&v101, 0xFFu, 0, 0LL);
                      *(_OWORD *)((char *)this + 152) = *(_OWORD *)v103;
                    }
                    v106 = 4LL;
                    v27 = L"is1P";
                    v26 = *(_OWORD *)((char *)this + 152);
                    goto LABEL_169;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else if ( v12 == *((_DWORD *)this + 68) )
  {
    v89 = *((_QWORD *)a2 + 2);
    if ( *((_QWORD *)a2 + 3) == 9LL )
    {
      v90 = L"_typeName";
      v91 = 9LL;
      v92 = v89 - (_QWORD)L"_typeName";
      while ( *(const wchar_t *)((char *)v90 + v92) == *v90 )
      {
        ++v90;
        if ( !--v91 )
        {
          v26 = *(_OWORD *)((char *)this + 200);
          v27 = L"baseType";
LABEL_168:
          v106 = 8LL;
LABEL_169:
          ++*((_DWORD *)this + 82);
          v93 = *((_QWORD *)a2 + 6);
          v104 = v26;
          v105 = v27;
          v94 = *((_OWORD *)a2 + 2);
          v108 = v93;
          v107 = v94;
          JsonEventReaderBase::VisitScalar(this, (const struct JsonEventReaderBase::FieldInfo *)&v104);
          --*((_DWORD *)this + 82);
          goto LABEL_178;
        }
      }
    }
  }
  else if ( v12 == *((_DWORD *)this + 28) )
  {
    v95 = *((_QWORD *)a2 + 2);
    if ( *((_QWORD *)a2 + 3) == 20LL )
    {
      v96 = L"ext_privacy_dataType";
      v97 = 20LL;
      v98 = v95 - (_QWORD)L"ext_privacy_dataType";
      while ( *(const wchar_t *)((char *)v96 + v98) == *v96 )
      {
        ++v96;
        if ( !--v97 )
        {
          v99 = JsonEventReaderBase::ConsumePayload(this, a2, 8u);
          if ( v99 )
            *((_QWORD *)this + 50) |= *(_QWORD *)v99;
          goto LABEL_178;
        }
      }
    }
  }
  UtcJsonEtwReader::AddSchemaScalar(this, a2);
  JsonEventReaderBase::VisitScalar(this, a2);
LABEL_178:
  v100 = *((_DWORD *)a2 + 10);
  *((_DWORD *)this + 9) -= (v100 >> 26) & 1;
  *((_DWORD *)this + 81) -= (v100 >> 27) & 1;
}
