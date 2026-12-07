/*
 * XREFs of ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z
 * Callers:
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z
 * Callees:
 *     ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z
 *     ?SkipValues@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAE@Z
 *     ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z
 *     _invalid_parameter_noinfo
 *     memcmp_0
 *     memcpy_0
 *     memcpy_s
 *     memmove_0
 *     memset_0
 */

char __fastcall wil::details_abi::RawUsageIndex::RecordUsageInternal(
        wil::details_abi::RawUsageIndex *this,
        void *a2,
        size_t a3,
        void *a4,
        size_t a5,
        unsigned int a6)
{
  __int64 v6; // rbx
  unsigned __int16 v7; // si
  wil::details_abi::RawUsageIndex *v8; // r13
  unsigned __int16 v9; // r15
  unsigned __int8 *v10; // rbx
  char v11; // r12
  unsigned __int8 *v12; // rax
  unsigned __int64 v13; // rdx
  unsigned __int8 *v14; // rdi
  unsigned __int16 v15; // si
  unsigned __int16 v16; // ax
  unsigned __int8 *v17; // r14
  int v18; // ecx
  void *v19; // rsi
  unsigned __int8 *v20; // rdi
  __int64 v21; // rax
  unsigned int v22; // r15d
  char v23; // r14
  __int64 v24; // rcx
  unsigned __int64 v25; // rdx
  __int64 v26; // rsi
  unsigned __int64 v27; // r8
  unsigned __int8 *v28; // rcx
  size_t v29; // rdx
  size_t v30; // r8
  unsigned __int8 *v32; // rsi
  int v33; // eax
  unsigned __int8 *v34; // r8
  unsigned __int64 v35; // rdi
  const void *v36; // r14
  unsigned __int16 v37; // ax
  size_t v38; // rsi
  size_t v39; // rdi
  unsigned int v40; // eax
  unsigned int v41; // eax
  unsigned __int8 *InsertionPointOrIncrement; // [rsp+40h] [rbp-51h] BYREF
  unsigned __int64 v43; // [rsp+48h] [rbp-49h]
  unsigned __int8 *v44; // [rsp+50h] [rbp-41h]
  unsigned __int16 v45; // [rsp+58h] [rbp-39h] BYREF
  char v46; // [rsp+5Ah] [rbp-37h]
  unsigned int v47; // [rsp+5Ch] [rbp-35h]
  unsigned __int16 v48; // [rsp+60h] [rbp-31h]
  unsigned __int8 *v49; // [rsp+68h] [rbp-29h]
  unsigned __int8 *v50; // [rsp+70h] [rbp-21h]
  __int16 v51; // [rsp+78h] [rbp-19h]
  char v52; // [rsp+7Ah] [rbp-17h]
  unsigned int v53; // [rsp+7Ch] [rbp-15h]
  unsigned __int16 Source; // [rsp+80h] [rbp-11h] BYREF
  __int64 v55; // [rsp+88h] [rbp-9h]
  const void *v56; // [rsp+90h] [rbp-1h]
  char v57; // [rsp+E8h] [rbp+57h]

  v6 = *((_QWORD *)this + 3);
  v7 = a3;
  v8 = this;
  if ( !v6 )
  {
    return 0;
  }
  v9 = *((_WORD *)this + 1);
  v10 = (unsigned __int8 *)(v6 + 10);
  v11 = *((_BYTE *)this + 4);
  v12 = v10;
  v45 = v9;
  v46 = v11;
  v47 = 0;
  v49 = 0LL;
  v57 = 0;
  while ( 1 )
  {
    v13 = *((_QWORD *)v8 + 4);
    v43 = v13;
    v44 = v10;
    InsertionPointOrIncrement = v10;
    if ( v11 == 1 )
    {
      v14 = v12 + 2;
      if ( (unsigned __int64)(v12 + 2) > v13 )
      {
        goto LABEL_15;
      }
      v49 = v12;
      if ( v12 )
      {
        this = (wil::details_abi::RawUsageIndex *)*(unsigned __int16 *)v12;
      }
      else
      {
        *(_DWORD *)_o__errno(this) = 22;
        invalid_parameter_noinfo();
        v13 = v43;
        this = 0LL;
      }
      v41 = (unsigned __int16)this;
    }
    else
    {
      v14 = v12;
      if ( v11 != 2 )
      {
        goto LABEL_5;
      }
      v14 = v12 + 4;
      if ( (unsigned __int64)(v12 + 4) > v13 )
      {
        goto LABEL_15;
      }
      v49 = v12;
      if ( !v12 )
      {
        v47 = 0;
        *(_DWORD *)_o__errno(this) = 22;
        invalid_parameter_noinfo();
        v13 = v43;
        goto LABEL_5;
      }
      v41 = *(_DWORD *)v12;
    }
    v47 = v41;
LABEL_5:
    v48 = v9;
    v15 = v9;
    v16 = v9;
    if ( v9 )
    {
      goto LABEL_6;
    }
    if ( (unsigned __int64)(v14 + 2) > v13 )
    {
      break;
    }
    if ( v14 )
    {
      v15 = *(_WORD *)v14;
      v48 = v15;
      v16 = v15;
    }
    else
    {
      v15 = 0;
      v48 = 0;
      *(_DWORD *)_o__errno(this) = 22;
      invalid_parameter_noinfo();
      v13 = v43;
      v16 = 0;
    }
    v14 += 2;
LABEL_6:
    v17 = &v14[v16];
    if ( (unsigned __int64)v17 > v13 )
    {
      break;
    }
    v50 = v14;
    if ( a3 == v16 )
    {
      v7 = a3;
      v18 = memcmp_0(a2, v14, a3);
    }
    else
    {
      v33 = v15;
      v7 = a3;
      v18 = a3 - v33;
    }
    if ( v18 < 0 )
    {
      v10 = v44;
      InsertionPointOrIncrement = v44;
      goto LABEL_16;
    }
    if ( !v18 )
    {
      v19 = a4;
      InsertionPointOrIncrement = wil::details_abi::RawUsageIndex::FindInsertionPointOrIncrement(
                                    v8,
                                    (struct wil::details_abi::UsageIndexProperty *)&v45,
                                    v17,
                                    a4,
                                    a5,
                                    a6);
      v10 = InsertionPointOrIncrement;
      if ( InsertionPointOrIncrement )
      {
        v20 = v49;
        v21 = 0LL;
        v11 = v46;
        v57 = 1;
        goto LABEL_22;
      }
      return 1;
    }
    v12 = wil::details_abi::RawUsageIndex::SkipValues(v8, (struct wil::details_abi::UsageIndexProperty *)&v45, v17);
    v11 = v46;
    v10 = v12;
    v9 = v45;
  }
  v7 = a3;
LABEL_15:
  *((_QWORD *)v8 + 4) = v10;
LABEL_16:
  v20 = 0LL;
  v50 = (unsigned __int8 *)a2;
  v47 = 1;
  v48 = v7;
  v49 = 0LL;
  if ( v9 )
  {
    v21 = v9;
  }
  else
  {
    v21 = v7 + 2LL;
  }
  if ( v11 == 1 )
  {
    v21 += 2LL;
  }
  else if ( v11 == 2 )
  {
    v21 += 4LL;
  }
  v19 = a4;
LABEL_22:
  v22 = *((unsigned __int16 *)v8 + 3);
  v23 = *((_BYTE *)v8 + 8);
  v53 = a6;
  Source = a5;
  v51 = v22;
  v52 = v23;
  v55 = 0LL;
  v56 = v19;
  if ( (_WORD)v22 )
  {
    v24 = v22;
  }
  else
  {
    v24 = (unsigned __int16)a5 + 2LL;
  }
  if ( v23 == 1 )
  {
    v24 += 2LL;
  }
  else if ( v23 == 2 )
  {
    v24 += 4LL;
  }
  v25 = *((_QWORD *)v8 + 5);
  v26 = v24 + v21;
  v27 = *((_QWORD *)v8 + 4);
  if ( ((v25 - v27) & -(__int64)(v27 < v25)) >= v24 + v21 )
  {
    v28 = &v10[v26];
    v29 = v25 - v26 - (_QWORD)v10;
    v30 = v27 - (_QWORD)v10;
    if ( !v30 )
    {
      goto LABEL_50;
    }
    if ( v28 && v10 )
    {
      if ( v29 >= v30 )
      {
        memmove_0(v28, v10, v30);
        goto LABEL_50;
      }
      *(_DWORD *)_o__errno(v28) = 34;
    }
    else
    {
      *(_DWORD *)_o__errno(v28) = 22;
    }
    invalid_parameter_noinfo();
LABEL_50:
    v34 = (unsigned __int8 *)(v26 + *((_QWORD *)v8 + 4));
    *((_QWORD *)v8 + 4) = v34;
    if ( !v57 )
    {
      wil::details_abi::UsageIndexProperty::Write(
        (wil::details_abi::UsageIndexProperty *)&v45,
        &InsertionPointOrIncrement,
        v34);
      v10 = InsertionPointOrIncrement;
      goto LABEL_52;
    }
    if ( v11 )
    {
      v28 = (unsigned __int8 *)v47;
      v40 = v47 + 1;
      if ( v47 != v47 + 1 )
      {
        if ( v11 == 1 )
        {
          if ( !v20 )
          {
            goto LABEL_85;
          }
          *(_WORD *)v20 = v40;
        }
        else
        {
          if ( v11 != 2 )
          {
            goto LABEL_52;
          }
          if ( v20 )
          {
            *(_DWORD *)v20 = v40;
            goto LABEL_52;
          }
LABEL_85:
          *(_DWORD *)_o__errno(v47) = 22;
          invalid_parameter_noinfo();
        }
      }
    }
LABEL_52:
    v35 = *((_QWORD *)v8 + 4);
    if ( v23 == 1 )
    {
      v32 = v10 + 2;
      if ( (unsigned __int64)(v10 + 2) > v35 )
      {
        goto LABEL_40;
      }
      if ( v10 )
      {
        *(_WORD *)v10 = a6;
        goto LABEL_89;
      }
    }
    else
    {
      if ( v23 != 2 )
      {
        goto LABEL_54;
      }
      v32 = v10 + 4;
      if ( (unsigned __int64)(v10 + 4) > v35 )
      {
        goto LABEL_40;
      }
      if ( v10 )
      {
        *(_DWORD *)v10 = a6;
LABEL_89:
        v10 = v32;
LABEL_54:
        if ( (_WORD)v22 )
        {
          v36 = a4;
          v37 = a5;
LABEL_56:
          v38 = v37;
          if ( (unsigned __int64)&v10[v37] <= v35 )
          {
            v39 = v35 - (_QWORD)v10;
            if ( v37 )
            {
              if ( !v10 )
              {
                goto LABEL_95;
              }
              if ( v36 && v39 >= v37 )
              {
                memcpy_0(v10, v36, v37);
                goto LABEL_40;
              }
              memset_0(v10, 0, v39);
              if ( v36 )
              {
                if ( v39 >= v38 )
                {
                  goto LABEL_40;
                }
                *(_DWORD *)_o__errno(v28) = 34;
              }
              else
              {
LABEL_95:
                *(_DWORD *)_o__errno(v28) = 22;
              }
              invalid_parameter_noinfo();
            }
          }
        }
        else if ( (unsigned __int64)(v10 + 2) <= v35 )
        {
          memcpy_s(v10, v35 - (_QWORD)v10, &Source, 2uLL);
          v37 = Source;
          v10 += 2;
          v36 = v56;
          goto LABEL_56;
        }
LABEL_40:
        *((_BYTE *)v8 + 56) = 1;
        return 1;
      }
    }
    *(_DWORD *)_o__errno(v28) = 22;
    invalid_parameter_noinfo();
    goto LABEL_89;
  }
  return 0;
}
