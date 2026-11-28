/*
 * XREFs of ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z @ 0x18001D29C
 * Callers:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x18001CD18 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z @ 0x18001C41C (-UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x180091364 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z @ 0x1800A7938 (-Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z.c)
 *     _invalid_parameter_noinfo @ 0x180111E56 (_invalid_parameter_noinfo.c)
 *     memcmp_0 @ 0x1803B62CC (memcmp_0.c)
 */

unsigned __int8 *__fastcall wil::details_abi::RawUsageIndex::FindInsertionPointOrIncrement(
        wil::details_abi::RawUsageIndex *this,
        struct wil::details_abi::UsageIndexProperty *a2,
        unsigned __int8 *a3,
        void *a4,
        size_t Size,
        unsigned int a6)
{
  char v6; // bl
  unsigned __int8 *v7; // r15
  int v8; // eax
  unsigned __int16 v9; // r12
  char v10; // r13
  unsigned __int8 *v11; // rdi
  unsigned __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned __int8 *v16; // rax
  size_t v17; // r13
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // r14
  unsigned __int8 *v21; // r14
  unsigned __int8 *v22; // rsi
  unsigned __int16 v23; // ax
  unsigned __int8 *v24; // rdx
  int v25; // ecx
  bool v26; // cc
  unsigned __int64 v27; // r15
  unsigned __int8 *v28; // r14
  unsigned __int8 *v29; // rsi
  unsigned __int16 v30; // ax
  unsigned __int16 v31; // cx
  unsigned __int8 *v32; // rdx
  __int64 v33; // rdx
  unsigned __int16 v35; // ax
  __int64 v36; // rcx
  __int64 v37; // rcx
  unsigned int i; // esi
  unsigned __int8 *v39; // r8
  unsigned __int16 v40; // [rsp+28h] [rbp-79h]
  char v41; // [rsp+2Ch] [rbp-75h]
  char v42; // [rsp+2Dh] [rbp-74h]
  unsigned __int8 *v43; // [rsp+30h] [rbp-71h]
  __int64 v44; // [rsp+38h] [rbp-69h]
  int v45; // [rsp+40h] [rbp-61h]
  unsigned __int64 v46; // [rsp+40h] [rbp-61h]
  unsigned __int16 v47; // [rsp+48h] [rbp-59h]
  __int16 v48; // [rsp+50h] [rbp-51h] BYREF
  char v49; // [rsp+52h] [rbp-4Fh]
  unsigned int v50; // [rsp+54h] [rbp-4Dh]
  __int16 v51; // [rsp+58h] [rbp-49h]
  __int128 v52; // [rsp+60h] [rbp-41h]
  int v53; // [rsp+70h] [rbp-31h]
  unsigned __int64 v54; // [rsp+78h] [rbp-29h]
  __int64 v55; // [rsp+80h] [rbp-21h]
  unsigned __int8 *v56; // [rsp+88h] [rbp-19h]
  unsigned __int8 *v57; // [rsp+F8h] [rbp+57h] BYREF
  void *Buf1; // [rsp+110h] [rbp+6Fh]

  Buf1 = a4;
  v57 = (unsigned __int8 *)this;
  v6 = 0;
  v7 = (unsigned __int8 *)this;
  v8 = -1;
  v53 = *((unsigned __int16 *)this + 3);
  v9 = 0;
  v48 = v53;
  v10 = *((_BYTE *)this + 8);
  v11 = a3;
  v42 = v10;
  v49 = v10;
  v45 = -1;
  v44 = 0LL;
  v50 = 0;
  v51 = 0;
  v52 = 0LL;
  if ( *((_QWORD *)this + 2) )
  {
    v13 = (*((_QWORD *)this + 4) - (_QWORD)a3) / *((_QWORD *)this + 2);
    if ( *((unsigned int *)a2 + 1) > v13 )
      wil::details_abi::UsageIndexProperty::UpdateCount(a2, v13);
    v14 = *((unsigned int *)a2 + 1);
    v15 = *((unsigned __int16 *)v7 + 3);
    LOBYTE(a3) = v7[8];
    v16 = &v11[*((_QWORD *)v7 + 2) * v14];
    v55 = v14;
    v56 = v16;
    v40 = v15;
    v41 = (char)a3;
    v43 = 0LL;
    if ( v14 )
    {
      v17 = Size;
      while ( 1 )
      {
        v18 = v14;
        v19 = *((_QWORD *)v7 + 4);
        v46 = v18 >> 1;
        v20 = *((_QWORD *)v7 + 2) * (v18 >> 1);
        v54 = v19;
        v21 = &v11[v20];
        v22 = v21;
        if ( (_BYTE)a3 == 1 )
        {
          v22 = v21 + 2;
        }
        else
        {
          if ( (_BYTE)a3 != 2 )
            goto LABEL_8;
          v22 = v21 + 4;
        }
        if ( (unsigned __int64)v22 > v19 )
          goto LABEL_38;
        if ( !v21 )
        {
          *(_DWORD *)_o__errno(v15, v19, a3, a4) = 22;
          invalid_parameter_noinfo();
          v15 = v40;
          v19 = v54;
        }
LABEL_8:
        v9 = v15;
        v23 = v15;
        if ( !(_WORD)v15 )
        {
          if ( (unsigned __int64)(v22 + 2) > v19 )
          {
LABEL_38:
            v24 = v43;
            goto LABEL_11;
          }
          if ( v22 )
          {
            v9 = *(_WORD *)v22;
            v23 = *(_WORD *)v22;
          }
          else
          {
            v9 = 0;
            *(_DWORD *)_o__errno(v15, v19, a3, a4) = 22;
            invalid_parameter_noinfo();
            v19 = v54;
            v23 = 0;
          }
          v22 += 2;
        }
        if ( (unsigned __int64)&v22[v23] > v19 )
          goto LABEL_38;
        v24 = v22;
        v21 = &v22[v23];
        v43 = v22;
LABEL_11:
        if ( v17 == v9 )
          v25 = memcmp_0(Buf1, v24, v17);
        else
          v25 = v17 - v9;
        if ( v25 > 0 )
          v14 = -1LL - v46 + v55;
        else
          v14 = v46;
        v7 = v57;
        v26 = v25 <= 0;
        v15 = v40;
        LOBYTE(a3) = v41;
        if ( v26 )
          v21 = v11;
        v55 = v14;
        v11 = v21;
        if ( !v14 )
        {
          v10 = v42;
          v16 = v56;
          break;
        }
      }
    }
    if ( v11 >= v16 )
      return v11;
    v27 = *((_QWORD *)v7 + 4);
    v28 = v11;
    if ( v10 == 1 )
    {
      v28 = v11 + 2;
      if ( (unsigned __int64)(v11 + 2) > v27 )
        goto LABEL_48;
      v29 = v11;
      if ( v11 )
      {
        v35 = *(_WORD *)v11;
      }
      else
      {
        *(_DWORD *)_o__errno(v15, v14, a3, a4) = 22;
        invalid_parameter_noinfo();
        v35 = 0;
      }
      v37 = v35;
    }
    else
    {
      if ( v10 != 2 )
      {
        v29 = (unsigned __int8 *)v52;
LABEL_23:
        v30 = v53;
        v31 = v53;
        if ( (_WORD)v53 )
          goto LABEL_24;
        if ( (unsigned __int64)(v28 + 2) <= v27 )
        {
          if ( v28 )
          {
            v47 = *(_WORD *)v28;
            v30 = *(_WORD *)v28;
          }
          else
          {
            v47 = 0;
            *(_DWORD *)_o__errno((unsigned __int16)v53, v14, a3, a4) = 22;
            invalid_parameter_noinfo();
            v30 = 0;
          }
          v31 = v47;
          v28 += 2;
LABEL_24:
          v32 = (unsigned __int8 *)*((_QWORD *)&v52 + 1);
          if ( (unsigned __int64)&v28[v30] <= v27 )
            v32 = v28;
          goto LABEL_26;
        }
        v32 = (unsigned __int8 *)*((_QWORD *)&v52 + 1);
LABEL_26:
        if ( Size == v31 )
        {
          v8 = memcmp_0(Buf1, v32, Size);
        }
        else
        {
          a3 = (unsigned __int8 *)((unsigned int)Size - v31);
          v8 = Size - v31;
        }
        v33 = v44;
        v7 = v57;
        goto LABEL_29;
      }
      v28 = v11 + 4;
      if ( (unsigned __int64)(v11 + 4) > v27 )
      {
LABEL_48:
        v32 = (unsigned __int8 *)*((_QWORD *)&v52 + 1);
        v29 = (unsigned __int8 *)v52;
        v31 = 0;
        goto LABEL_26;
      }
      v29 = v11;
      if ( !v11 )
      {
        v44 = 0LL;
        *(_DWORD *)_o__errno(0LL, v14, a3, a4) = 22;
        invalid_parameter_noinfo();
        goto LABEL_23;
      }
      v37 = *(unsigned int *)v11;
    }
    v44 = v37;
    goto LABEL_23;
  }
  for ( i = 0; i < *((_DWORD *)a2 + 1); ++i )
  {
    v39 = (unsigned __int8 *)*((_QWORD *)v7 + 4);
    v57 = v11;
    if ( !wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v48, &v57, v39) )
    {
      wil::details_abi::UsageIndexProperty::UpdateCount(a2, i);
      v8 = v45;
      break;
    }
    v8 = wil::details_abi::UsageIndexProperty::Compare((wil::details_abi::UsageIndexProperty *)&v48, Buf1, Size);
    v45 = v8;
    if ( v8 <= 0 )
      break;
    v11 = v57;
  }
  v10 = v49;
  v33 = v50;
  v29 = (unsigned __int8 *)v52;
LABEL_29:
  if ( v8 )
    return v11;
  if ( v10 )
  {
    v36 = (unsigned int)v33 + a6;
    if ( (_DWORD)v33 != (_DWORD)v36 )
    {
      if ( v10 == 1 )
      {
        if ( v29 )
        {
          *(_WORD *)v29 = v33 + a6;
          goto LABEL_42;
        }
      }
      else
      {
        if ( v10 != 2 )
          goto LABEL_42;
        if ( v29 )
        {
          *(_DWORD *)v29 = v36;
          goto LABEL_42;
        }
      }
      *(_DWORD *)_o__errno(v36, v33, a3, a4) = 22;
      invalid_parameter_noinfo();
    }
LABEL_42:
    v6 = 1;
    goto LABEL_43;
  }
  if ( v7[56] )
    goto LABEL_42;
LABEL_43:
  v7[56] = v6;
  return 0LL;
}
