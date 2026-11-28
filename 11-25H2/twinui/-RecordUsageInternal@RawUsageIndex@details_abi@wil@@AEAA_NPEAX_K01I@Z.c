/*
 * XREFs of ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x18001CD28
 * Callers:
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x18001C9EC (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x18001CB90 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil.c)
 * Callees:
 *     ?SkipValues@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAE@Z @ 0x18001C4C8 (-SkipValues@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAE@Z.c)
 *     ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z @ 0x18001C6F8 (-Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z.c)
 *     ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z @ 0x18001D2AC (-FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@.c)
 *     memcpy_s @ 0x1800FF50C (memcpy_s.c)
 *     _invalid_parameter_noinfo @ 0x180111B76 (_invalid_parameter_noinfo.c)
 *     memset_0 @ 0x180111CBC (memset_0.c)
 *     memcmp_0 @ 0x1803B5ACC (memcmp_0.c)
 *     memcpy_0 @ 0x1803B5AD8 (memcpy_0.c)
 *     memmove_0 @ 0x1803B5AE4 (memmove_0.c)
 */

char __fastcall wil::details_abi::RawUsageIndex::RecordUsageInternal(
        wil::details_abi::RawUsageIndex *this,
        void *a2,
        size_t a3,
        void *a4,
        unsigned __int64 a5,
        unsigned int a6)
{
  __int64 v6; // rbx
  __int64 v7; // r9
  unsigned __int16 v8; // si
  wil::details_abi::RawUsageIndex *v9; // r13
  unsigned __int16 v10; // r15
  unsigned __int8 *v11; // rbx
  char v12; // r12
  unsigned __int8 *v13; // rax
  unsigned __int64 v14; // rdx
  unsigned __int8 *v15; // rdi
  unsigned __int16 v16; // si
  unsigned __int16 v17; // ax
  unsigned __int8 *v18; // r14
  int v19; // ecx
  void *v20; // rsi
  unsigned __int8 *InsertionPointOrIncrement; // rax
  unsigned __int8 *v22; // rdi
  __int64 v23; // rax
  unsigned int v24; // r15d
  char v25; // r14
  __int64 v26; // rcx
  unsigned __int64 v27; // rdx
  __int64 v28; // rsi
  unsigned __int64 v29; // r8
  unsigned __int8 *v30; // rcx
  size_t v31; // rdx
  size_t v32; // r8
  unsigned __int8 *v34; // rsi
  int v35; // eax
  unsigned __int8 *v36; // r8
  unsigned __int64 v37; // rdi
  const void *v38; // r14
  unsigned __int16 v39; // ax
  size_t v40; // rsi
  size_t v41; // rdi
  unsigned int v42; // eax
  unsigned int v43; // eax
  unsigned __int8 *v44; // [rsp+40h] [rbp-51h] BYREF
  unsigned __int64 v45; // [rsp+48h] [rbp-49h]
  unsigned __int8 *v46; // [rsp+50h] [rbp-41h]
  unsigned __int16 v47; // [rsp+58h] [rbp-39h] BYREF
  char v48; // [rsp+5Ah] [rbp-37h]
  unsigned int v49; // [rsp+5Ch] [rbp-35h]
  unsigned __int16 v50; // [rsp+60h] [rbp-31h]
  unsigned __int8 *v51; // [rsp+68h] [rbp-29h]
  unsigned __int8 *v52; // [rsp+70h] [rbp-21h]
  __int16 v53; // [rsp+78h] [rbp-19h]
  char v54; // [rsp+7Ah] [rbp-17h]
  unsigned int v55; // [rsp+7Ch] [rbp-15h]
  unsigned __int16 Source; // [rsp+80h] [rbp-11h] BYREF
  __int64 v57; // [rsp+88h] [rbp-9h]
  const void *v58; // [rsp+90h] [rbp-1h]
  char v59; // [rsp+E8h] [rbp+57h]

  v6 = *((_QWORD *)this + 3);
  v7 = 0LL;
  v8 = a3;
  v9 = this;
  if ( !v6 )
    return 0;
  v10 = *((_WORD *)this + 1);
  v11 = (unsigned __int8 *)(v6 + 10);
  v12 = *((_BYTE *)this + 4);
  v13 = v11;
  v47 = v10;
  v48 = v12;
  v49 = 0;
  v51 = 0LL;
  v59 = 0;
  while ( 1 )
  {
    v14 = *((_QWORD *)v9 + 4);
    v45 = v14;
    v46 = v11;
    v44 = v11;
    if ( v12 == 1 )
    {
      v15 = v13 + 2;
      if ( (unsigned __int64)(v13 + 2) > v14 )
        goto LABEL_15;
      v51 = v13;
      if ( v13 )
      {
        this = (wil::details_abi::RawUsageIndex *)*(unsigned __int16 *)v13;
      }
      else
      {
        *(_DWORD *)_o__errno(this, v14, a3, 0LL) = 22;
        invalid_parameter_noinfo();
        v14 = v45;
        v7 = 0LL;
        this = 0LL;
      }
      v43 = (unsigned __int16)this;
    }
    else
    {
      v15 = v13;
      if ( v12 != 2 )
        goto LABEL_5;
      v15 = v13 + 4;
      if ( (unsigned __int64)(v13 + 4) > v14 )
        goto LABEL_15;
      v51 = v13;
      if ( !v13 )
      {
        v49 = 0;
        *(_DWORD *)_o__errno(this, v14, a3, 0LL) = 22;
        invalid_parameter_noinfo();
        v14 = v45;
        v7 = 0LL;
        goto LABEL_5;
      }
      v43 = *(_DWORD *)v13;
    }
    v49 = v43;
LABEL_5:
    v50 = v10;
    v16 = v10;
    v17 = v10;
    if ( v10 )
      goto LABEL_6;
    if ( (unsigned __int64)(v15 + 2) > v14 )
      break;
    if ( v15 )
    {
      v16 = *(_WORD *)v15;
      v50 = v16;
      v17 = v16;
    }
    else
    {
      v16 = 0;
      v50 = 0;
      *(_DWORD *)_o__errno(this, v14, a3, 0LL) = 22;
      invalid_parameter_noinfo();
      v14 = v45;
      v7 = 0LL;
      v17 = 0;
    }
    v15 += 2;
LABEL_6:
    v18 = &v15[v17];
    if ( (unsigned __int64)v18 > v14 )
      break;
    v52 = v15;
    if ( a3 == v17 )
    {
      v8 = a3;
      v19 = memcmp_0(a2, v15, a3);
      v7 = 0LL;
    }
    else
    {
      v35 = v16;
      v8 = a3;
      v19 = a3 - v35;
    }
    if ( v19 < 0 )
    {
      v11 = v46;
      v44 = v46;
      goto LABEL_16;
    }
    if ( !v19 )
    {
      v20 = a4;
      InsertionPointOrIncrement = wil::details_abi::RawUsageIndex::FindInsertionPointOrIncrement(
                                    v9,
                                    (struct wil::details_abi::UsageIndexProperty *)&v47,
                                    v18,
                                    a4,
                                    a5,
                                    a6);
      v7 = 0LL;
      v44 = InsertionPointOrIncrement;
      v11 = InsertionPointOrIncrement;
      if ( InsertionPointOrIncrement )
      {
        v22 = v51;
        v23 = 0LL;
        v12 = v48;
        v59 = 1;
        goto LABEL_22;
      }
      return 1;
    }
    v13 = wil::details_abi::RawUsageIndex::SkipValues(v9, (struct wil::details_abi::UsageIndexProperty *)&v47, v18);
    v12 = v48;
    v11 = v13;
    v10 = v47;
    v7 = 0LL;
  }
  v8 = a3;
LABEL_15:
  *((_QWORD *)v9 + 4) = v11;
LABEL_16:
  v22 = 0LL;
  v52 = (unsigned __int8 *)a2;
  v49 = 1;
  v50 = v8;
  v51 = 0LL;
  if ( v10 )
    v23 = v10;
  else
    v23 = v8 + 2LL;
  if ( v12 == 1 )
  {
    v23 += 2LL;
  }
  else if ( v12 == 2 )
  {
    v23 += 4LL;
  }
  v20 = a4;
LABEL_22:
  v24 = *((unsigned __int16 *)v9 + 3);
  v25 = *((_BYTE *)v9 + 8);
  v55 = a6;
  Source = a5;
  v53 = v24;
  v54 = v25;
  v57 = 0LL;
  v58 = v20;
  if ( (_WORD)v24 )
    v26 = v24;
  else
    v26 = (unsigned __int16)a5 + 2LL;
  if ( v25 == 1 )
  {
    v26 += 2LL;
  }
  else if ( v25 == 2 )
  {
    v26 += 4LL;
  }
  v27 = *((_QWORD *)v9 + 5);
  v28 = v26 + v23;
  v29 = *((_QWORD *)v9 + 4);
  if ( ((v27 - v29) & -(__int64)(v29 < v27)) >= v26 + v23 )
  {
    v30 = &v11[v28];
    v31 = v27 - v28 - (_QWORD)v11;
    v32 = v29 - (_QWORD)v11;
    if ( v32 )
    {
      if ( v30 && v11 )
      {
        if ( v31 >= v32 )
        {
          memmove_0(v30, v11, v32);
          goto LABEL_82;
        }
        *(_DWORD *)_o__errno(v30, v31, v32, 0LL) = 34;
      }
      else
      {
        *(_DWORD *)_o__errno(v30, v31, v32, 0LL) = 22;
      }
      invalid_parameter_noinfo();
LABEL_82:
      v7 = 0LL;
    }
    v36 = (unsigned __int8 *)(v28 + *((_QWORD *)v9 + 4));
    *((_QWORD *)v9 + 4) = v36;
    if ( !v59 )
    {
      wil::details_abi::UsageIndexProperty::Write((wil::details_abi::UsageIndexProperty *)&v47, &v44, v36);
      v11 = v44;
      goto LABEL_52;
    }
    if ( v12 )
    {
      v30 = (unsigned __int8 *)v49;
      v42 = v49 + 1;
      if ( v49 != v49 + 1 )
      {
        if ( v12 == 1 )
        {
          if ( !v22 )
            goto LABEL_85;
          *(_WORD *)v22 = v42;
        }
        else
        {
          if ( v12 != 2 )
            goto LABEL_52;
          if ( v22 )
          {
            *(_DWORD *)v22 = v42;
            goto LABEL_52;
          }
LABEL_85:
          *(_DWORD *)_o__errno(v49, v31, v36, 0LL) = 22;
          invalid_parameter_noinfo();
        }
      }
    }
LABEL_52:
    v37 = *((_QWORD *)v9 + 4);
    if ( v25 == 1 )
    {
      v34 = v11 + 2;
      if ( (unsigned __int64)(v11 + 2) > v37 )
        goto LABEL_40;
      if ( v11 )
      {
        *(_WORD *)v11 = a6;
        goto LABEL_89;
      }
    }
    else
    {
      if ( v25 != 2 )
        goto LABEL_54;
      v34 = v11 + 4;
      if ( (unsigned __int64)(v11 + 4) > v37 )
        goto LABEL_40;
      if ( v11 )
      {
        *(_DWORD *)v11 = a6;
LABEL_89:
        v11 = v34;
LABEL_54:
        if ( (_WORD)v24 )
        {
          v38 = a4;
          v39 = a5;
LABEL_56:
          v40 = v39;
          if ( (unsigned __int64)&v11[v39] <= v37 )
          {
            v41 = v37 - (_QWORD)v11;
            if ( v39 )
            {
              if ( !v11 )
                goto LABEL_95;
              if ( v38 && v41 >= v39 )
              {
                memcpy_0(v11, v38, v39);
                goto LABEL_40;
              }
              memset_0(v11, 0, v41);
              if ( v38 )
              {
                if ( v41 >= v40 )
                  goto LABEL_40;
                *(_DWORD *)_o__errno(v30, v31, v36, v7) = 34;
              }
              else
              {
LABEL_95:
                *(_DWORD *)_o__errno(v30, v31, v36, v7) = 22;
              }
              invalid_parameter_noinfo();
            }
          }
        }
        else if ( (unsigned __int64)(v11 + 2) <= v37 )
        {
          memcpy_s(v11, v37 - (_QWORD)v11, &Source, 2uLL);
          v39 = Source;
          v11 += 2;
          v38 = v58;
          goto LABEL_56;
        }
LABEL_40:
        *((_BYTE *)v9 + 56) = 1;
        return 1;
      }
    }
    *(_DWORD *)_o__errno(v30, v31, v36, v7) = 22;
    invalid_parameter_noinfo();
    goto LABEL_89;
  }
  return 0;
}
