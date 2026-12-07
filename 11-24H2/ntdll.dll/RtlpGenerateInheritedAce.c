/*
 * XREFs of RtlpGenerateInheritedAce
 * Callers:
 *     RtlpInheritAcl2
 * Callees:
 *     memcmp
 *     memmove
 *     RtlpCompareKnownObjectAces
 *     RtlpCopyEffectiveAce
 *     RtlpIsDuplicateAce
 */

__int64 __fastcall RtlpGenerateInheritedAce(
        _BYTE *a1,
        char a2,
        unsigned __int8 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        unsigned int a10,
        unsigned int *a11,
        __int64 a12,
        unsigned int *a13,
        _BYTE *a14)
{
  unsigned int v14; // edi
  char v15; // r11
  unsigned __int8 *v16; // rsi
  unsigned int v18; // r9d
  char v19; // r12
  unsigned int v20; // r8d
  unsigned __int8 *v21; // r13
  unsigned __int16 *v22; // rdx
  unsigned __int8 *v23; // r10
  unsigned int i; // eax
  unsigned __int16 *v25; // rcx
  char v26; // al
  unsigned __int8 v27; // cl
  int v28; // eax
  int v29; // r15d
  int v30; // r12d
  int v31; // r14d
  int v32; // esi
  __int64 v33; // rcx
  unsigned __int8 v34; // r9
  __int64 v35; // rdx
  unsigned __int64 v36; // rax
  unsigned int v37; // r14d
  char v39; // al
  unsigned __int8 v40; // al
  unsigned __int8 v41; // cl
  int v42; // eax
  unsigned int v43; // eax
  char v44; // [rsp+80h] [rbp-69h] BYREF
  char v45; // [rsp+81h] [rbp-68h]
  __int16 v46; // [rsp+82h] [rbp-67h] BYREF
  unsigned int v47; // [rsp+84h] [rbp-65h] BYREF
  void *v48; // [rsp+90h] [rbp-59h] BYREF
  unsigned __int8 *v49; // [rsp+98h] [rbp-51h]
  void *Src; // [rsp+A0h] [rbp-49h]
  __int64 v51; // [rsp+A8h] [rbp-41h]
  __int64 v52; // [rsp+B0h] [rbp-39h]
  __int64 v53; // [rsp+B8h] [rbp-31h]
  __int64 v54; // [rsp+C0h] [rbp-29h]
  __int64 v55; // [rsp+C8h] [rbp-21h]
  __int64 v56; // [rsp+D0h] [rbp-19h]
  unsigned int *v57; // [rsp+D8h] [rbp-11h]
  unsigned int *v58; // [rsp+E0h] [rbp-9h]

  v14 = 0;
  Src = a1;
  v15 = 0;
  v16 = 0LL;
  v55 = a5;
  v54 = a6;
  v53 = a7;
  v52 = a8;
  v51 = a9;
  v57 = a11;
  v56 = a4;
  v18 = 0;
  v58 = a13;
  v46 = a3;
  v47 = 0;
  v44 = 0;
  *a14 = 0;
  v19 = 0;
  if ( a2 )
  {
    v39 = a1[1];
    if ( (v39 & 4) == 0 && ((v39 & 1) != 0 || (v39 & 2) != 0) )
    {
      v19 = 1;
    }
  }
  v20 = *(unsigned __int16 *)(a12 + 4);
  v21 = (unsigned __int8 *)(a12 + 8);
  v22 = (unsigned __int16 *)(a12 + 8);
  v45 = v19;
  v23 = 0LL;
  v48 = 0LL;
  for ( i = 0; i < v20; ++i )
  {
    if ( (unsigned __int64)v22 >= a12 + (unsigned __int64)*(unsigned __int16 *)(a12 + 2) )
    {
      return 3221225597LL;
    }
    v22 = (unsigned __int16 *)((char *)v22 + v22[1]);
  }
  if ( (unsigned __int64)v22 <= a12 + (unsigned __int64)*(unsigned __int16 *)(a12 + 2) )
  {
    v23 = (unsigned __int8 *)v22;
    v48 = v22;
  }
  if ( !v23 )
  {
    return 3221225597LL;
  }
  v25 = (unsigned __int16 *)Src;
  v26 = *((_BYTE *)Src + 1);
  if ( a2 )
  {
    if ( (v26 & 2) != 0 )
    {
      goto LABEL_12;
    }
LABEL_40:
    v37 = 0;
    goto LABEL_37;
  }
  if ( (v26 & 1) == 0 )
  {
    goto LABEL_40;
  }
LABEL_12:
  v16 = v23;
  v49 = v23;
  if ( !RtlpCopyEffectiveAce(
          (unsigned __int16 *)Src,
          v46,
          v19,
          v56,
          v55,
          v54,
          v53,
          (_DWORD *)v52,
          v51,
          a10,
          &v48,
          &v47,
          a12,
          a14,
          (_BYTE *)&v46 + 1,
          &v44) )
  {
    return 3221225597LL;
  }
  v18 = v47;
  if ( v44 || !v47 || *v16 == 4 || *v16 > 8u || (v27 = v16[1], (v27 & 0x10) == 0) )
  {
LABEL_35:
    v23 = (unsigned __int8 *)v48;
    v37 = 0;
    goto LABEL_36;
  }
  v28 = *((_DWORD *)v16 + 1);
  v29 = v28;
  v30 = v28;
  v31 = 0;
  if ( (v27 & 2) == 0 )
  {
    v29 = 0;
  }
  v32 = 0;
  if ( (v27 & 1) == 0 )
  {
    v30 = 0;
  }
  if ( (v27 & 8) == 0 )
  {
    v31 = v28;
  }
  while ( 1 )
  {
    if ( v32 >= *(unsigned __int16 *)(a12 + 4) - 1 )
    {
      v18 = v47;
      v16 = v49;
      v19 = v45;
      goto LABEL_35;
    }
    v33 = *v21;
    if ( (unsigned __int8)v33 <= 8u && (_BYTE)v33 != 4 )
    {
      v34 = v21[1];
      if ( (v34 & 0x10) != 0 )
      {
        v35 = *v49;
        if ( (unsigned __int8)v33 >= 5u )
        {
          if ( (unsigned __int8)(v35 - 5) > 3u || !RtlpCompareKnownObjectAces(v21, v49, 0LL, 0LL) )
          {
            goto LABEL_33;
          }
        }
        else
        {
          if ( (unsigned __int8)(v35 - 5) <= 3u
            || RtlBaseAceType[v35] != RtlBaseAceType[v33]
            || RtlIsSystemAceType[v35] && ((v49[1] ^ v34) & 0xC0) != 0 )
          {
            goto LABEL_33;
          }
          v36 = *((unsigned __int16 *)v49 + 4);
          if ( (_WORD)v36 != *((_WORD *)v21 + 4) || memcmp(v49 + 8, v21 + 8, 4 * (v36 >> 8) + 8) )
          {
            goto LABEL_33;
          }
        }
        v41 = v21[1];
        v42 = ~*((_DWORD *)v21 + 1);
        if ( (v41 & 2) != 0 )
        {
          v29 &= v42;
        }
        if ( (v41 & 1) != 0 )
        {
          v30 &= v42;
        }
        if ( (v41 & 8) == 0 )
        {
          v31 &= v42;
        }
        if ( !(v29 | v30 | v31) )
        {
          break;
        }
      }
    }
LABEL_33:
    ++v32;
    v21 += *((unsigned __int16 *)v21 + 1);
  }
  v16 = v49;
  v18 = 0;
  v37 = v47;
  v23 = v49;
  --*(_WORD *)(a12 + 4);
  v19 = v45;
  v48 = v23;
  v47 = 0;
LABEL_36:
  v15 = HIBYTE(v46);
  v14 = v18;
  v25 = (unsigned __int16 *)Src;
LABEL_37:
  if ( !v19 )
  {
LABEL_38:
    *v57 = v14;
    *v58 = v37;
    return v44 != 0 ? 0xC0000023 : 0;
  }
  if ( v18 && !v15 )
  {
    if ( !v44 )
    {
      v40 = v16[1] | *((_BYTE *)v25 + 1) & 3;
      v16[1] = v40;
      if ( (_BYTE)v46 )
      {
        v16[1] = v40 | 0x10;
      }
    }
    goto LABEL_38;
  }
  if ( *(_BYTE *)v25 <= 8u && !*((_DWORD *)v25 + 1) )
  {
    goto LABEL_38;
  }
  v14 += v25[1];
  if ( v14 <= 0xFFFF )
  {
    if ( v25[1] > a12 + *(unsigned __int16 *)(a12 + 2) - (_QWORD)v23 )
    {
      v44 = 1;
    }
    else if ( !v44 )
    {
      memmove(v23, v25, v25[1]);
      *((_BYTE *)v48 + 1) |= 8u;
      ++*(_WORD *)(a12 + 4);
      if ( (_BYTE)v46 )
      {
        *((_BYTE *)v48 + 1) |= 0x10u;
        if ( RtlpIsDuplicateAce(a12, (unsigned __int8 *)v48) )
        {
          --*(_WORD *)(a12 + 4);
          v43 = *((unsigned __int16 *)Src + 1);
          if ( v37 <= v43 )
          {
            v37 = *((unsigned __int16 *)Src + 1);
          }
          v14 -= v43;
        }
      }
    }
    goto LABEL_38;
  }
  return 3221225597LL;
}
