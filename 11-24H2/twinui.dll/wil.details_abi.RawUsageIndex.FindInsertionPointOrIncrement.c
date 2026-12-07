/*
 * XREFs of ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z
 * Callers:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z
 * Callees:
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z
 *     _invalid_parameter_noinfo
 *     memcmp_0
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
  unsigned __int16 v15; // cx
  unsigned __int8 v16; // r8
  unsigned __int8 *v17; // rax
  size_t v18; // r13
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // r14
  unsigned __int8 *v22; // r14
  unsigned __int8 *v23; // rsi
  unsigned __int16 v24; // ax
  unsigned __int8 *v25; // rdx
  int v26; // ecx
  bool v27; // cc
  unsigned __int64 v28; // r15
  unsigned __int8 *v29; // r14
  unsigned __int8 *v30; // rsi
  unsigned __int16 v31; // ax
  unsigned __int16 v32; // cx
  unsigned __int8 *v33; // rdx
  int v34; // edx
  unsigned __int16 v36; // ax
  __int64 v37; // rcx
  int v38; // ecx
  unsigned int i; // esi
  unsigned __int8 *v40; // r8
  unsigned __int16 v41; // [rsp+28h] [rbp-79h]
  unsigned __int8 v42; // [rsp+2Ch] [rbp-75h]
  char v43; // [rsp+2Dh] [rbp-74h]
  unsigned __int8 *v44; // [rsp+30h] [rbp-71h]
  int v45; // [rsp+38h] [rbp-69h]
  int v46; // [rsp+40h] [rbp-61h]
  unsigned __int64 v47; // [rsp+40h] [rbp-61h]
  unsigned __int16 v48; // [rsp+48h] [rbp-59h]
  const void *v49; // [rsp+50h] [rbp-51h] BYREF
  __int16 v50; // [rsp+58h] [rbp-49h]
  __int128 v51; // [rsp+60h] [rbp-41h]
  int v52; // [rsp+70h] [rbp-31h]
  unsigned __int64 v53; // [rsp+78h] [rbp-29h]
  __int64 v54; // [rsp+80h] [rbp-21h]
  unsigned __int8 *v55; // [rsp+88h] [rbp-19h]
  unsigned __int8 *v56; // [rsp+F8h] [rbp+57h] BYREF
  void *Buf1; // [rsp+110h] [rbp+6Fh]

  Buf1 = a4;
  v56 = (unsigned __int8 *)this;
  v6 = 0;
  v7 = (unsigned __int8 *)this;
  v8 = -1;
  v52 = *((unsigned __int16 *)this + 3);
  v9 = 0;
  LOWORD(v49) = v52;
  v10 = *((_BYTE *)this + 8);
  v11 = a3;
  v43 = v10;
  BYTE2(v49) = v10;
  v46 = -1;
  v45 = 0;
  HIDWORD(v49) = 0;
  v50 = 0;
  v51 = 0LL;
  if ( *((_QWORD *)this + 2) )
  {
    v13 = (*((_QWORD *)this + 4) - (_QWORD)a3) / *((_QWORD *)this + 2);
    if ( *((unsigned int *)a2 + 1) > v13 )
    {
      wil::details_abi::UsageIndexProperty::UpdateCount(a2, v13);
    }
    v14 = *((unsigned int *)a2 + 1);
    v15 = *((_WORD *)v7 + 3);
    v16 = v7[8];
    v17 = &v11[*((_QWORD *)v7 + 2) * v14];
    v54 = v14;
    v55 = v17;
    v41 = v15;
    v42 = v16;
    v44 = 0LL;
    if ( v14 )
    {
      v18 = Size;
      while ( 1 )
      {
        v19 = v14;
        v20 = *((_QWORD *)v7 + 4);
        v47 = v19 >> 1;
        v21 = *((_QWORD *)v7 + 2) * (v19 >> 1);
        v53 = v20;
        v22 = &v11[v21];
        v23 = v22;
        if ( v16 == 1 )
        {
          v23 = v22 + 2;
        }
        else
        {
          if ( v16 != 2 )
          {
            goto LABEL_8;
          }
          v23 = v22 + 4;
        }
        if ( (unsigned __int64)v23 > v20 )
        {
          goto LABEL_38;
        }
        if ( !v22 )
        {
          *(_DWORD *)((__int64 (*)(void))_o__errno)() = 22;
          invalid_parameter_noinfo();
          v15 = v41;
          v20 = v53;
        }
LABEL_8:
        v9 = v15;
        v24 = v15;
        if ( !v15 )
        {
          if ( (unsigned __int64)(v23 + 2) > v20 )
          {
LABEL_38:
            v25 = v44;
            goto LABEL_11;
          }
          if ( v23 )
          {
            v9 = *(_WORD *)v23;
            v24 = *(_WORD *)v23;
          }
          else
          {
            v9 = 0;
            *(_DWORD *)((__int64 (*)(void))_o__errno)() = 22;
            invalid_parameter_noinfo();
            v20 = v53;
            v24 = 0;
          }
          v23 += 2;
        }
        if ( (unsigned __int64)&v23[v24] > v20 )
        {
          goto LABEL_38;
        }
        v25 = v23;
        v22 = &v23[v24];
        v44 = v23;
LABEL_11:
        if ( v18 == v9 )
        {
          v26 = memcmp_0(Buf1, v25, v18);
        }
        else
        {
          v26 = v18 - v9;
        }
        if ( v26 > 0 )
        {
          v14 = -1LL - v47 + v54;
        }
        else
        {
          v14 = v47;
        }
        v7 = v56;
        v27 = v26 <= 0;
        v15 = v41;
        v16 = v42;
        if ( v27 )
        {
          v22 = v11;
        }
        v54 = v14;
        v11 = v22;
        if ( !v14 )
        {
          v10 = v43;
          v17 = v55;
          break;
        }
      }
    }
    if ( v11 >= v17 )
    {
      return v11;
    }
    v28 = *((_QWORD *)v7 + 4);
    v29 = v11;
    if ( v10 == 1 )
    {
      v29 = v11 + 2;
      if ( (unsigned __int64)(v11 + 2) > v28 )
      {
        goto LABEL_48;
      }
      v30 = v11;
      if ( v11 )
      {
        v36 = *(_WORD *)v11;
      }
      else
      {
        *(_DWORD *)((__int64 (*)(void))_o__errno)() = 22;
        invalid_parameter_noinfo();
        v36 = 0;
      }
      v38 = v36;
    }
    else
    {
      if ( v10 != 2 )
      {
        v30 = (unsigned __int8 *)v51;
LABEL_23:
        v31 = v52;
        v32 = v52;
        if ( (_WORD)v52 )
        {
          goto LABEL_24;
        }
        if ( (unsigned __int64)(v29 + 2) <= v28 )
        {
          if ( v29 )
          {
            v48 = *(_WORD *)v29;
            v31 = *(_WORD *)v29;
          }
          else
          {
            v48 = 0;
            *(_DWORD *)_o__errno((unsigned __int16)v52) = 22;
            invalid_parameter_noinfo();
            v31 = 0;
          }
          v32 = v48;
          v29 += 2;
LABEL_24:
          v33 = (unsigned __int8 *)*((_QWORD *)&v51 + 1);
          if ( (unsigned __int64)&v29[v31] <= v28 )
          {
            v33 = v29;
          }
          goto LABEL_26;
        }
        v33 = (unsigned __int8 *)*((_QWORD *)&v51 + 1);
LABEL_26:
        if ( Size == v32 )
        {
          v8 = memcmp_0(Buf1, v33, Size);
        }
        else
        {
          v8 = Size - v32;
        }
        v34 = v45;
        v7 = v56;
        goto LABEL_29;
      }
      v29 = v11 + 4;
      if ( (unsigned __int64)(v11 + 4) > v28 )
      {
LABEL_48:
        v33 = (unsigned __int8 *)*((_QWORD *)&v51 + 1);
        v30 = (unsigned __int8 *)v51;
        v32 = 0;
        goto LABEL_26;
      }
      v30 = v11;
      if ( !v11 )
      {
        v45 = 0;
        *(_DWORD *)((__int64 (*)(void))_o__errno)() = 22;
        invalid_parameter_noinfo();
        goto LABEL_23;
      }
      v38 = *(_DWORD *)v11;
    }
    v45 = v38;
    goto LABEL_23;
  }
  for ( i = 0; i < *((_DWORD *)a2 + 1); ++i )
  {
    v40 = (unsigned __int8 *)*((_QWORD *)v7 + 4);
    v56 = v11;
    if ( !wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v49, &v56, v40) )
    {
      wil::details_abi::UsageIndexProperty::UpdateCount(a2, i);
      v8 = v46;
      break;
    }
    v8 = wil::details_abi::UsageIndexProperty::Compare(&v49, Buf1, Size);
    v46 = v8;
    if ( v8 <= 0 )
    {
      break;
    }
    v11 = v56;
  }
  v10 = BYTE2(v49);
  v34 = HIDWORD(v49);
  v30 = (unsigned __int8 *)v51;
LABEL_29:
  if ( v8 )
  {
    return v11;
  }
  if ( v10 )
  {
    v37 = v34 + a6;
    if ( v34 != (_DWORD)v37 )
    {
      if ( v10 == 1 )
      {
        if ( v30 )
        {
          *(_WORD *)v30 = v34 + a6;
          goto LABEL_42;
        }
      }
      else
      {
        if ( v10 != 2 )
        {
          goto LABEL_42;
        }
        if ( v30 )
        {
          *(_DWORD *)v30 = v37;
          goto LABEL_42;
        }
      }
      *(_DWORD *)_o__errno(v37) = 22;
      invalid_parameter_noinfo();
    }
LABEL_42:
    v6 = 1;
    goto LABEL_43;
  }
  if ( v7[56] )
  {
    goto LABEL_42;
  }
LABEL_43:
  v7[56] = v6;
  return 0LL;
}
