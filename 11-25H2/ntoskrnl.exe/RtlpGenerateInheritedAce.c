/*
 * XREFs of RtlpGenerateInheritedAce
 * Callers:
 *     RtlpInheritAcl2
 * Callees:
 *     memmove
 *     RtlEqualSid
 *     RtlpCompareKnownObjectAces
 *     RtlpCopyEffectiveAce
 *     RtlpIsDuplicateAce
 */

__int64 __fastcall RtlpGenerateInheritedAce(
        _BYTE *a1,
        char a2,
        char a3,
        unsigned __int8 *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        unsigned int a10,
        int *a11,
        PACL a12,
        unsigned int *a13,
        _BYTE *a14)
{
  unsigned int v14; // ebx
  char v15; // r12
  int v17; // esi
  unsigned __int8 *v18; // r15
  int v19; // r10d
  char v20; // r14
  unsigned int AceCount; // r8d
  PACL v22; // r13
  PACL v23; // rdx
  unsigned __int8 *v24; // r9
  unsigned int i; // ecx
  ACL *v26; // rax
  unsigned __int16 *v27; // rcx
  char v28; // al
  unsigned __int8 v29; // cl
  int v30; // eax
  int v31; // r15d
  int v32; // r12d
  int v33; // r14d
  __int64 AclRevision; // rcx
  UCHAR Sbz1; // r9
  __int64 v36; // rdx
  unsigned int v37; // r13d
  bool v38; // zf
  char v40; // al
  unsigned int v41; // eax
  unsigned __int8 v42; // al
  UCHAR v43; // cl
  int v44; // eax
  int v45[3]; // [rsp+80h] [rbp-69h] BYREF
  __int64 v46; // [rsp+90h] [rbp-59h] BYREF
  unsigned __int8 *v47; // [rsp+98h] [rbp-51h]
  void *Src; // [rsp+A0h] [rbp-49h]
  __int64 v49; // [rsp+A8h] [rbp-41h]
  __int64 v50; // [rsp+B0h] [rbp-39h]
  __int64 v51; // [rsp+B8h] [rbp-31h]
  __int64 v52; // [rsp+C0h] [rbp-29h]
  __int64 v53; // [rsp+C8h] [rbp-21h]
  __int64 v54; // [rsp+D0h] [rbp-19h]
  unsigned __int8 *v55; // [rsp+D8h] [rbp-11h]
  int *v56; // [rsp+E0h] [rbp-9h]
  unsigned int *v57; // [rsp+E8h] [rbp-1h]

  v14 = 0;
  v15 = 0;
  v54 = a5;
  v17 = 0;
  v53 = a6;
  v18 = 0LL;
  v19 = 0;
  v52 = a7;
  v51 = a8;
  v50 = a9;
  v56 = a11;
  v57 = a13;
  v55 = a4;
  BYTE2(v45[0]) = a3;
  Src = a1;
  *a14 = 0;
  v49 = (__int64)a14;
  v45[1] = 0;
  HIBYTE(v45[0]) = 0;
  LOBYTE(v45[0]) = 0;
  v20 = 0;
  if ( a2 )
  {
    v40 = a1[1];
    if ( (v40 & 4) == 0 && ((v40 & 1) != 0 || (v40 & 2) != 0) )
    {
      v20 = 1;
    }
  }
  AceCount = a12->AceCount;
  v22 = a12 + 1;
  v23 = a12 + 1;
  BYTE1(v45[0]) = v20;
  v24 = 0LL;
  v46 = 0LL;
  for ( i = 0; ; ++i )
  {
    v26 = (PACL)((char *)a12 + a12->AclSize);
    if ( i >= AceCount )
    {
      break;
    }
    if ( v23 >= v26 )
    {
      return 3221225597LL;
    }
    v23 = (PACL)((char *)v23 + v23->AclSize);
  }
  if ( v23 <= v26 )
  {
    v24 = (unsigned __int8 *)v23;
    v46 = (__int64)v23;
  }
  if ( !v24 )
  {
    return 3221225597LL;
  }
  v27 = (unsigned __int16 *)Src;
  v28 = *((_BYTE *)Src + 1);
  if ( !a2 )
  {
    if ( (v28 & 1) != 0 )
    {
      goto LABEL_10;
    }
LABEL_34:
    v37 = 0;
    goto LABEL_38;
  }
  if ( (v28 & 2) == 0 )
  {
    goto LABEL_34;
  }
LABEL_10:
  v18 = v24;
  v47 = v24;
  if ( !RtlpCopyEffectiveAce(
          (char *)Src,
          SBYTE2(v45[0]),
          v20,
          v55,
          (unsigned __int8 *)v54,
          v53,
          v52,
          (_DWORD *)v51,
          v50,
          a10,
          (void **)&v46,
          &v45[1],
          (__int64)a12,
          (_BYTE *)v49,
          (_BYTE *)v45 + 3,
          v45) )
  {
    return 3221225597LL;
  }
  v19 = v45[1];
  if ( LOBYTE(v45[0]) || !v45[1] || *v18 == 4 || *v18 > 8u || (v29 = v18[1], (v29 & 0x10) == 0) )
  {
LABEL_36:
    v24 = (unsigned __int8 *)v46;
    v37 = 0;
    goto LABEL_37;
  }
  v30 = *((_DWORD *)v18 + 1);
  v31 = v30;
  v32 = v30;
  v33 = 0;
  if ( (v29 & 2) == 0 )
  {
    v31 = 0;
  }
  if ( (v29 & 1) == 0 )
  {
    v32 = 0;
  }
  if ( (v29 & 8) == 0 )
  {
    v33 = v30;
  }
  while ( 1 )
  {
    if ( v17 >= a12->AceCount - 1 )
    {
      v19 = v45[1];
      v20 = BYTE1(v45[0]);
      v18 = v47;
      goto LABEL_36;
    }
    AclRevision = v22->AclRevision;
    if ( (unsigned __int8)AclRevision <= 8u && (_BYTE)AclRevision != 4 )
    {
      Sbz1 = v22->Sbz1;
      if ( (Sbz1 & 0x10) != 0 )
      {
        if ( (unsigned __int8)AclRevision >= 5u )
        {
          if ( (unsigned __int8)(*v47 - 5) > 3u || !RtlpCompareKnownObjectAces((unsigned __int8 *)v22, v47) )
          {
            goto LABEL_31;
          }
        }
        else
        {
          v36 = *v47;
          if ( (unsigned __int8)(v36 - 5) <= 3u
            || *((_BYTE *)RtlBaseAceType + v36) != *((_BYTE *)RtlBaseAceType + AclRevision)
            || *((_BYTE *)RtlIsSystemAceType + v36) && ((v47[1] ^ Sbz1) & 0xC0) != 0
            || !RtlEqualSid(v47 + 8, &v22[1]) )
          {
            goto LABEL_31;
          }
        }
        v43 = v22->Sbz1;
        v44 = ~*(_DWORD *)&v22->AceCount;
        if ( (v43 & 2) != 0 )
        {
          v31 &= v44;
        }
        if ( (v43 & 1) != 0 )
        {
          v32 &= v44;
        }
        if ( (v43 & 8) == 0 )
        {
          v33 &= v44;
        }
        if ( !(v31 | v32 | v33) )
        {
          break;
        }
      }
    }
LABEL_31:
    ++v17;
    v22 = (PACL)((char *)v22 + v22->AclSize);
  }
  v18 = v47;
  v19 = 0;
  v37 = v45[1];
  v24 = v47;
  --a12->AceCount;
  v20 = BYTE1(v45[0]);
  v46 = (__int64)v24;
  v45[1] = 0;
LABEL_37:
  v15 = HIBYTE(v45[0]);
  v17 = v19;
  v27 = (unsigned __int16 *)Src;
LABEL_38:
  if ( v20 )
  {
    if ( v19 && !v15 )
    {
      if ( !LOBYTE(v45[0]) )
      {
        v42 = v18[1] | *((_BYTE *)v27 + 1) & 3;
        v18[1] = v42;
        if ( BYTE2(v45[0]) )
        {
          v18[1] = v42 | 0x10;
        }
      }
      goto LABEL_39;
    }
    if ( *(_BYTE *)v27 <= 8u && !*((_DWORD *)v27 + 1) )
    {
      goto LABEL_39;
    }
    v17 += v27[1];
    if ( (unsigned int)v17 <= 0xFFFF )
    {
      if ( v27[1] > (__int64)a12 + a12->AclSize - (_QWORD)v24 )
      {
        LOBYTE(v45[0]) = 1;
      }
      else if ( !LOBYTE(v45[0]) )
      {
        memmove(v24, v27, v27[1]);
        *(_BYTE *)(v46 + 1) |= 8u;
        ++a12->AceCount;
        if ( BYTE2(v45[0]) )
        {
          *(_BYTE *)(v46 + 1) |= 0x10u;
          if ( RtlpIsDuplicateAce((__int64)a12, (unsigned __int8 *)v46) )
          {
            --a12->AceCount;
            v41 = *((unsigned __int16 *)Src + 1);
            if ( v37 <= v41 )
            {
              v37 = *((unsigned __int16 *)Src + 1);
            }
            v17 -= v41;
          }
        }
      }
      goto LABEL_39;
    }
    return 3221225597LL;
  }
LABEL_39:
  v38 = LOBYTE(v45[0]) == 0;
  *v56 = v17;
  *v57 = v37;
  if ( !v38 )
  {
    return (unsigned int)-1073741789;
  }
  return v14;
}
