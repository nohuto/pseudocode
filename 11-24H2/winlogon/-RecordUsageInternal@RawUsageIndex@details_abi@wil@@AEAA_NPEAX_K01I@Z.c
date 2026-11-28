/*
 * XREFs of ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x1400077D0
 * Callers:
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x140007574 (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 *     ??R?$__func@V_lambda_8db0ce862824541f40dfb767113f1e28_@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z @ 0x140007680 (--R-$__func@V_lambda_8db0ce862824541f40dfb767113f1e28_@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEA.c)
 * Callees:
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x140033DA0 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z @ 0x140038680 (-Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z.c)
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z @ 0x14003ABB8 (-Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z.c)
 *     ?AddToCount@UsageIndexProperty@details_abi@wil@@QEAA_NI@Z @ 0x14003B794 (-AddToCount@UsageIndexProperty@details_abi@wil@@QEAA_NI@Z.c)
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ @ 0x14003C470 (-GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ.c)
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z @ 0x14003CB40 (-UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z.c)
 *     ?SkipValues@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAE@Z @ 0x140043AD4 (-SkipValues@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAE@Z.c)
 *     memcpy_s_0 @ 0x14006B9F8 (memcpy_s_0.c)
 *     memmove_s @ 0x14006BA94 (memmove_s.c)
 *     memcmp_0 @ 0x1400AC9D8 (memcmp_0.c)
 */

char __fastcall wil::details_abi::RawUsageIndex::RecordUsageInternal(
        wil::details_abi::RawUsageIndex *this,
        void *Buf1,
        size_t Size,
        void *a4,
        size_t Sizea,
        unsigned int a6)
{
  __int64 v6; // rax
  const void *v8; // r9
  unsigned __int16 v10; // bx
  char *v11; // r12
  unsigned __int8 *v12; // r8
  unsigned __int64 v13; // rsi
  unsigned __int8 *v14; // r15
  char *v15; // r14
  int v16; // ecx
  unsigned __int16 v17; // r15
  void *v18; // r10
  char v19; // r9
  unsigned __int64 v20; // rcx
  int v21; // esi
  unsigned __int16 v22; // r8
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // r13
  unsigned __int16 v25; // dx
  __int64 v26; // rax
  unsigned __int16 v27; // si
  char v28; // al
  char *v29; // rbx
  unsigned __int64 v30; // r12
  char *v31; // r14
  size_t v32; // r14
  int v33; // ecx
  char v34; // r13
  unsigned __int64 v35; // rcx
  unsigned int v36; // ebx
  char v37; // si
  __int16 v38; // r15
  __int64 v39; // rax
  unsigned __int64 v40; // rdx
  unsigned __int64 v41; // r14
  unsigned __int64 v42; // r9
  unsigned __int8 *v43; // r8
  unsigned __int64 v44; // r14
  unsigned __int64 v46; // rsi
  char *v47; // rbx
  __int16 v48; // cx
  unsigned __int8 **v49; // r8
  rsize_t v50; // r9
  unsigned __int8 *v51; // rax
  unsigned int i; // ebx
  unsigned __int8 *v53; // r8
  bool v54; // al
  bool *v55; // rdi
  unsigned __int64 v56; // rax
  char v57; // [rsp+20h] [rbp-79h]
  unsigned __int16 v58; // [rsp+22h] [rbp-77h]
  unsigned __int16 Destination; // [rsp+24h] [rbp-75h] BYREF
  void *Source; // [rsp+28h] [rbp-71h] BYREF
  unsigned __int16 v61; // [rsp+30h] [rbp-69h] BYREF
  char v62; // [rsp+32h] [rbp-67h]
  unsigned int v63; // [rsp+34h] [rbp-65h] BYREF
  unsigned __int16 v64; // [rsp+38h] [rbp-61h] BYREF
  void *v65[2]; // [rsp+40h] [rbp-59h]
  unsigned __int16 v66; // [rsp+50h] [rbp-49h]
  unsigned __int16 v67; // [rsp+58h] [rbp-41h]
  char v68; // [rsp+5Ah] [rbp-3Fh]
  unsigned int v69; // [rsp+5Ch] [rbp-3Dh] BYREF
  unsigned __int16 v70; // [rsp+60h] [rbp-39h] BYREF
  void *Buf2[2]; // [rsp+68h] [rbp-31h]
  char *v72; // [rsp+78h] [rbp-21h]
  unsigned __int16 v73; // [rsp+80h] [rbp-19h] BYREF
  char v74; // [rsp+82h] [rbp-17h]
  int v75; // [rsp+84h] [rbp-15h] BYREF
  unsigned __int16 v76; // [rsp+88h] [rbp-11h] BYREF
  __int128 v77; // [rsp+90h] [rbp-9h]
  char *v78; // [rsp+A0h] [rbp+7h]
  unsigned __int8 *v79; // [rsp+F0h] [rbp+57h] BYREF
  void *v80; // [rsp+F8h] [rbp+5Fh]
  void *Buf1a; // [rsp+108h] [rbp+6Fh]

  Buf1a = a4;
  v80 = Buf1;
  v6 = *((_QWORD *)this + 3);
  v8 = Buf1;
  if ( !v6 )
    return 0;
  v10 = *((_WORD *)this + 1);
  v11 = (char *)(v6 + 10);
  v62 = *((_BYTE *)this + 4);
  v61 = v10;
  v12 = (unsigned __int8 *)(v6 + 10);
  v63 = 0;
  v64 = 0;
  *(_OWORD *)v65 = 0LL;
  while ( 1 )
  {
    v13 = *((_QWORD *)this + 4);
    v72 = v11;
    Source = v11;
    if ( v62 == 1 )
    {
      v14 = v12 + 2;
      if ( (unsigned __int64)(v12 + 2) > v13 )
        break;
      v65[0] = v12;
      LOWORD(v79) = 0;
      memcpy_s_0(&v79, 2uLL, v12, 2uLL);
      v63 = (unsigned __int16)v79;
    }
    else
    {
      v14 = v12;
      if ( v62 != 2 )
        goto LABEL_5;
      v14 = v12 + 4;
      if ( (unsigned __int64)(v12 + 4) > v13 )
        break;
      v65[0] = v12;
      memcpy_s_0(&v63, 4uLL, v12, 4uLL);
      v10 = v61;
    }
    v8 = v80;
LABEL_5:
    v64 = v10;
    if ( v10 )
      goto LABEL_6;
    if ( (unsigned __int64)(v14 + 2) > v13 )
      break;
    memcpy_s_0(&v64, 2uLL, v14, 2uLL);
    v8 = v80;
    v14 += 2;
    v10 = v64;
LABEL_6:
    v15 = (char *)&v14[v10];
    if ( (unsigned __int64)v15 > v13 )
      break;
    v65[1] = v14;
    if ( Size == v10 )
      v16 = memcmp_0(v8, v14, Size);
    else
      v16 = Size - v10;
    if ( v16 < 0 )
    {
      v11 = v72;
      v8 = v80;
      Source = v72;
      goto LABEL_101;
    }
    if ( !v16 )
    {
      v17 = *((_WORD *)this + 3);
      v18 = 0LL;
      v19 = *((_BYTE *)this + 8);
      v20 = *((_QWORD *)this + 2);
      v11 = v15;
      v66 = v17;
      v21 = -1;
      v73 = v17;
      v22 = 0;
      v57 = v19;
      v74 = v19;
      v75 = 0;
      v76 = 0;
      v77 = 0LL;
      if ( v20 )
      {
        v23 = (*((_QWORD *)this + 4) - (_QWORD)v15) / v20;
        if ( v63 > v23 )
        {
          wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v61, v23);
          v22 = v76;
          v18 = 0LL;
          v19 = v57;
        }
        v24 = v63;
        v25 = *((_WORD *)this + 3);
        v26 = *((_QWORD *)this + 2) * v63;
        *(_OWORD *)Buf2 = 0LL;
        v58 = v25;
        v27 = 0;
        v67 = v25;
        v78 = &v15[v26];
        v28 = *((_BYTE *)this + 8);
        LOBYTE(v79) = v28;
        v68 = v28;
        v69 = 0;
        v70 = 0;
        if ( v63 )
        {
          Source = v15;
          while ( 1 )
          {
            v29 = &v11[*((_QWORD *)this + 2) * (v24 >> 1)];
            v30 = *((_QWORD *)this + 4);
            v31 = v29;
            if ( v28 == 1 )
            {
              v31 = v29 + 2;
              if ( (unsigned __int64)(v29 + 2) > v30 )
                goto LABEL_21;
              Buf2[0] = v29;
              Destination = 0;
              memcpy_s_0(&Destination, 2uLL, v29, 2uLL);
              v25 = v58;
              v69 = Destination;
            }
            else if ( v28 == 2 )
            {
              v31 = v29 + 4;
              if ( (unsigned __int64)(v29 + 4) > v30 )
                goto LABEL_21;
              Buf2[0] = v29;
              memcpy_s_0(&v69, 4uLL, v29, 4uLL);
              v25 = v67;
              LOBYTE(v79) = v68;
              v58 = v67;
            }
            v70 = v25;
            v27 = v25;
            if ( v25 )
              goto LABEL_19;
            v72 = v31 + 2;
            if ( (unsigned __int64)(v31 + 2) <= v30 )
            {
              memcpy_s_0(&v70, 2uLL, v31, 2uLL);
              v31 = v72;
              v27 = v70;
              LOBYTE(v79) = v68;
              v58 = v67;
LABEL_19:
              if ( (unsigned __int64)&v31[v27] <= v30 )
              {
                Buf2[1] = v31;
                v29 = &v31[v27];
              }
            }
LABEL_21:
            v32 = Sizea;
            if ( Sizea == v27 )
              v33 = memcmp_0(Buf1a, Buf2[1], Sizea);
            else
              v33 = Sizea - v27;
            if ( v33 <= 0 )
            {
              v24 >>= 1;
            }
            else
            {
              Source = v29;
              v24 += -1LL - (v24 >> 1);
            }
            v11 = (char *)Source;
            v18 = 0LL;
            v28 = (char)v79;
            v25 = v58;
            if ( !v24 )
            {
              v22 = v76;
              v17 = v66;
              v19 = v57;
              goto LABEL_27;
            }
          }
        }
        v32 = Sizea;
LABEL_27:
        if ( v11 >= v78 )
        {
LABEL_28:
          Source = v11;
          if ( v11 )
          {
            v34 = 1;
            v35 = 0LL;
            goto LABEL_30;
          }
          return 1;
        }
        v46 = *((_QWORD *)this + 4);
        v47 = v11;
        if ( v19 == 1 )
        {
          v47 = v11 + 2;
          if ( (unsigned __int64)(v11 + 2) <= v46 )
          {
            *(_QWORD *)&v77 = v11;
            LOWORD(v79) = 0;
            memcpy_s_0(&v79, 2uLL, v11, 2uLL);
            v75 = (unsigned __int16)v79;
            goto LABEL_52;
          }
        }
        else
        {
          if ( v19 != 2 )
            goto LABEL_52;
          v47 = v11 + 4;
          if ( (unsigned __int64)(v11 + 4) <= v46 )
          {
            *(_QWORD *)&v77 = v11;
            memcpy_s_0(&v75, 4uLL, v11, 4uLL);
            v17 = v73;
LABEL_52:
            v76 = v17;
            v22 = v17;
            if ( v17 )
            {
LABEL_53:
              if ( (unsigned __int64)&v47[v22] <= v46 )
              {
                *((_QWORD *)&v77 + 1) = v47;
LABEL_55:
                if ( v32 == v22 )
                  v21 = memcmp_0(Buf1a, v47, v32);
                else
                  v21 = v32 - v22;
LABEL_57:
                if ( v21 )
                {
                  v18 = 0LL;
                  goto LABEL_28;
                }
                v54 = wil::details_abi::UsageIndexProperty::AddToCount((wil::details_abi::UsageIndexProperty *)&v73, a6);
                v55 = (bool *)this + 56;
                if ( v54 || *v55 )
                  v54 = 1;
                *v55 = v54;
                return 1;
              }
            }
            else if ( (unsigned __int64)(v47 + 2) <= v46 )
            {
              memcpy_s_0(&v76, 2uLL, v47, 2uLL);
              v22 = v76;
              v47 += 2;
              goto LABEL_53;
            }
          }
        }
        v47 = (char *)*((_QWORD *)&v77 + 1);
        goto LABEL_55;
      }
      v32 = Sizea;
      for ( i = 0; i < v63; ++i )
      {
        v53 = (unsigned __int8 *)*((_QWORD *)this + 4);
        v79 = (unsigned __int8 *)v11;
        if ( !wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v73, &v79, v53) )
        {
          wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v61, i);
          goto LABEL_57;
        }
        v21 = wil::details_abi::UsageIndexProperty::Compare((wil::details_abi::UsageIndexProperty *)&v73, Buf1a, v32);
        if ( v21 <= 0 )
          goto LABEL_57;
        v11 = (char *)v79;
      }
      goto LABEL_57;
    }
    v51 = wil::details_abi::RawUsageIndex::SkipValues(
            this,
            (struct wil::details_abi::UsageIndexProperty *)&v61,
            &v14[v10]);
    v8 = v80;
    v11 = (char *)v51;
    v10 = v61;
    v12 = v51;
  }
  *((_QWORD *)this + 4) = v11;
LABEL_101:
  v63 = 1;
  v64 = Size;
  v65[0] = 0LL;
  v65[1] = (void *)v8;
  v56 = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v61);
  LOWORD(v32) = Sizea;
  v35 = v56;
  v34 = 0;
LABEL_30:
  v36 = *((unsigned __int16 *)this + 3);
  v37 = *((_BYTE *)this + 8);
  v38 = a6;
  v67 = v36;
  v68 = v37;
  v69 = a6;
  v70 = v32;
  Buf2[0] = v18;
  Buf2[1] = Buf1a;
  if ( (_WORD)v36 )
    v39 = v36;
  else
    v39 = (unsigned __int16)v32 + 2LL;
  if ( v37 == 1 )
  {
    v39 += 2LL;
  }
  else if ( v37 == 2 )
  {
    v39 += 4LL;
  }
  v40 = *((_QWORD *)this + 5);
  v41 = v39 + v35;
  v42 = *((_QWORD *)this + 4);
  if ( v42 < v40 )
    v18 = (void *)(*((_QWORD *)this + 5) - v42);
  if ( (unsigned __int64)v18 >= v41 )
  {
    memmove_s(&v11[v41], v40 - v41 - (_QWORD)v11, v11, v42 - (_QWORD)v11);
    v43 = (unsigned __int8 *)(v41 + *((_QWORD *)this + 4));
    *((_QWORD *)this + 4) = v43;
    if ( v34 )
    {
      if ( v62 )
      {
        v48 = v63 + 1;
        if ( v63 != v63 + 1 )
        {
          ++v63;
          if ( v62 == 1 )
          {
            LOWORD(v79) = v48;
            v49 = &v79;
            v50 = 2LL;
            goto LABEL_74;
          }
          if ( v62 == 2 )
          {
            v50 = 4LL;
            v49 = (unsigned __int8 **)&v63;
LABEL_74:
            memcpy_s_0(v65[0], v50, v49, v50);
          }
        }
      }
    }
    else
    {
      wil::details_abi::UsageIndexProperty::Write(
        (wil::details_abi::UsageIndexProperty *)&v61,
        (unsigned __int8 **)&Source,
        v43);
      v11 = (char *)Source;
    }
    v44 = *((_QWORD *)this + 4);
    if ( v37 == 1 )
    {
      if ( (unsigned __int64)(v11 + 2) <= v44 )
      {
        LOWORD(v79) = v38;
        memcpy_s_0(v11, 2uLL, &v79, 2uLL);
        v11 += 2;
        goto LABEL_42;
      }
    }
    else
    {
      if ( v37 != 2 )
        goto LABEL_42;
      if ( (unsigned __int64)(v11 + 4) <= v44 )
      {
        memcpy_s_0(v11, 4uLL, &v69, 4uLL);
        v11 += 4;
        LOWORD(v36) = v67;
LABEL_42:
        if ( (_WORD)v36 )
        {
LABEL_43:
          if ( (unsigned __int64)&v11[v70] <= v44 )
            memcpy_s_0(v11, v44 - (_QWORD)v11, Buf2[1], v70);
        }
        else if ( (unsigned __int64)(v11 + 2) <= v44 )
        {
          memcpy_s_0(v11, v44 - (_QWORD)v11, &v70, 2uLL);
          v11 += 2;
          goto LABEL_43;
        }
      }
    }
    *((_BYTE *)this + 56) = 1;
    return 1;
  }
  return 0;
}
