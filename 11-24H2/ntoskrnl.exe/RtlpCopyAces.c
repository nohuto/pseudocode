/*
 * XREFs of RtlpCopyAces
 * Callers:
 *     RtlpComputeMergedAcl2
 *     RtlpInheritAcl2
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     RtlFindAceByType
 *     RtlpCopyEffectiveAce
 */

__int64 __fastcall RtlpCopyAces(
        __int64 a1,
        _DWORD *a2,
        int a3,
        char a4,
        char a5,
        unsigned __int8 *a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        char a10,
        char a11,
        int a12,
        unsigned int *a13,
        PACL Acl)
{
  char v14; // si
  int v15; // r15d
  unsigned __int8 *v16; // r11
  unsigned __int8 v17; // al
  _DWORD *v18; // r8
  __int64 v19; // r9
  unsigned int v20; // ecx
  int *i; // rbx
  int *v22; // rax
  int v23; // ecx
  _BYTE *v24; // r13
  unsigned int v25; // r12d
  unsigned int v26; // edx
  unsigned int v27; // eax
  signed __int64 v28; // r15
  int v29; // eax
  _DWORD *v30; // rdx
  int v31; // eax
  unsigned int v32; // ecx
  int v33; // r8d
  int v34; // ecx
  int v36; // ecx
  char v37; // r12
  char v38; // al
  char v39; // dl
  char v40; // r8
  char v41; // al
  int v42; // edx
  _BYTE v44[11]; // [rsp+81h] [rbp-7Fh] BYREF
  unsigned int v45; // [rsp+8Ch] [rbp-74h]
  void *v46; // [rsp+90h] [rbp-70h] BYREF
  _DWORD *v47; // [rsp+98h] [rbp-68h]
  int v48; // [rsp+A0h] [rbp-60h]
  unsigned __int8 *v49; // [rsp+A8h] [rbp-58h]
  __int64 v50; // [rsp+B0h] [rbp-50h]
  __int64 v51; // [rsp+B8h] [rbp-48h]
  __int64 v52; // [rsp+C0h] [rbp-40h]
  __int64 v53; // [rsp+C8h] [rbp-38h]
  unsigned int *v54; // [rsp+D0h] [rbp-30h]
  int v55; // [rsp+D8h] [rbp-28h]
  unsigned __int16 v56; // [rsp+DCh] [rbp-24h]

  v14 = 0;
  v15 = a3;
  v16 = a6;
  v52 = a7;
  v51 = a8;
  v50 = a9;
  v17 = Acl->AclRevision - 2;
  v48 = a3;
  v18 = a2;
  v47 = a2;
  v19 = a1;
  v53 = a1;
  v49 = a6;
  v54 = a13;
  if ( v17 > 2u )
  {
    return 3221225560LL;
  }
  v20 = 0;
  for ( i = (int *)&Acl[1]; ; i = (int *)((char *)i + *((unsigned __int16 *)i + 1)) )
  {
    v22 = (int *)((char *)Acl + Acl->AclSize);
    if ( v20 >= Acl->AceCount )
    {
      break;
    }
    if ( i >= v22 )
    {
      return 3221225597LL;
    }
    ++v20;
  }
  v23 = a12;
  v24 = (_BYTE *)(v19 + 8);
  *(_DWORD *)&v44[3] = 0;
  v25 = 0;
  v26 = 0;
  if ( i > v22 )
  {
    i = 0LL;
  }
  while ( 1 )
  {
    v27 = *(unsigned __int16 *)(v19 + 4);
    v45 = v26;
    if ( v26 >= v27 )
    {
      break;
    }
    if ( *v24 != 17 )
    {
      if ( v23 == 3 )
      {
        goto LABEL_33;
      }
LABEL_9:
      if ( v15 != 2 )
      {
        if ( v15 )
        {
          if ( v15 != 1 )
          {
            goto LABEL_32;
          }
          v41 = ~(v24[1] >> 4);
        }
        else
        {
          v41 = v24[1] >> 4;
        }
        if ( (v41 & 1) != 0 )
        {
          goto LABEL_10;
        }
LABEL_32:
        v23 = a12;
        goto LABEL_33;
      }
LABEL_10:
      if ( !a5 )
      {
        v28 = *((unsigned __int16 *)v24 + 1);
        if ( i && v28 <= (__int64)Acl + Acl->AclSize - (_QWORD)i )
        {
          if ( !v14 )
          {
            memmove(i, v24, *((unsigned __int16 *)v24 + 1));
            if ( (*(_BYTE *)i < 0xBu || (unsigned __int8)(*(_BYTE *)i - 13) <= 1u) && (*((_BYTE *)i + 1) & 8) == 0 )
            {
              v29 = i[1];
              v30 = v47;
              if ( v29 < 0 )
              {
                v29 |= *v47;
              }
              if ( (v29 & 0x40000000) != 0 )
              {
                v29 |= v47[1];
              }
              if ( (v29 & 0x20000000) != 0 )
              {
                v29 |= v47[2];
              }
              if ( (v29 & 0x10000000) != 0 )
              {
                v29 |= v47[3];
              }
              v31 = v29 & 0xFFFFFFF;
              i[1] = v31;
              v32 = *(unsigned __int8 *)i;
              if ( (unsigned __int8)v32 <= 0xAu && (v33 = 1651, _bittest(&v33, v32)) )
              {
                v34 = v30[3];
              }
              else
              {
                v34 = v30[3] | 0x1000000;
              }
              i[1] = v31 & v34;
            }
            *((_BYTE *)i + 1) &= ~a4;
LABEL_29:
            ++Acl->AceCount;
LABEL_30:
            i = (int *)((char *)i + (unsigned int)v28);
LABEL_31:
            v26 = v45;
            v25 += v28;
            v15 = v48;
            *(_DWORD *)&v44[3] = v25;
            goto LABEL_32;
          }
        }
        else
        {
          v14 = 1;
        }
        goto LABEL_56;
      }
      v36 = 0;
      *(_DWORD *)&v44[7] = 0;
      LODWORD(v28) = 0;
      v44[1] = 0;
      v46 = i;
      v37 = a10 && (v24[1] & 3) != 0;
      v38 = v24[1];
      if ( (v38 & 8) != 0 )
      {
        goto LABEL_46;
      }
      v39 = 0;
      v44[0] = 0;
      if ( a11 )
      {
        v39 = (v38 & 0x10) != 0;
      }
      if ( !RtlpCopyEffectiveAce(
              v24,
              v39,
              v37,
              v16,
              (unsigned __int8 *)v52,
              v51,
              v50,
              v18,
              0LL,
              0,
              &v46,
              &v44[7],
              (__int64)Acl,
              0LL,
              &v44[1],
              v44) )
      {
        return 3221225597LL;
      }
      v36 = *(_DWORD *)&v44[7];
      LODWORD(v28) = *(_DWORD *)&v44[7];
      if ( v44[0] )
      {
        v14 = 1;
        goto LABEL_46;
      }
      if ( v14 || !*(_DWORD *)&v44[7] )
      {
LABEL_46:
        v40 = a4;
      }
      else
      {
        v40 = a4;
        *((_BYTE *)i + 1) &= ~a4;
        v36 = *(_DWORD *)&v44[7];
      }
      if ( !v37 )
      {
        goto LABEL_61;
      }
      v42 = *(_DWORD *)(v24 + 10);
      v55 = 0;
      v56 = 768;
      if ( !v42 )
      {
        v42 = *((unsigned __int16 *)v24 + 7) - v56;
      }
      if ( v36 && !v44[1] )
      {
        v25 = *(_DWORD *)&v44[3];
        if ( !v14 )
        {
          *((_BYTE *)i + 1) = ~v40 & (*((_BYTE *)i + 1) | v24[1] & 0x1F);
          goto LABEL_30;
        }
        goto LABEL_56;
      }
      if ( *v24 > 8u || *((_DWORD *)v24 + 1) || !v42 )
      {
        LODWORD(v28) = *((unsigned __int16 *)v24 + 1) + (_DWORD)v28;
        if ( (unsigned int)v28 > 0xFFFF )
        {
          return 3221225597LL;
        }
        if ( *((unsigned __int16 *)v24 + 1) > (__int64)Acl + Acl->AclSize - (_QWORD)v46 )
        {
          v14 = 1;
        }
        else if ( !v14 )
        {
          memmove(v46, v24, *((unsigned __int16 *)v24 + 1));
          v25 = *(_DWORD *)&v44[3];
          *((_BYTE *)v46 + 1) |= 8u;
          *((_BYTE *)v46 + 1) &= ~a4;
          goto LABEL_29;
        }
      }
      else
      {
LABEL_61:
        if ( !v14 )
        {
          v25 = *(_DWORD *)&v44[3];
          goto LABEL_30;
        }
      }
      v25 = *(_DWORD *)&v44[3];
LABEL_56:
      i = (int *)((char *)Acl + Acl->AclSize);
      goto LABEL_31;
    }
    if ( v23 == 3 )
    {
      if ( RtlFindAceByType(Acl, 0x11u, 0LL) )
      {
        break;
      }
      v26 = v45;
      v18 = v47;
      v16 = v49;
      goto LABEL_9;
    }
LABEL_33:
    ++v26;
    v18 = v47;
    v24 += *((unsigned __int16 *)v24 + 1);
    v19 = v53;
    v16 = v49;
  }
  if ( v25 <= 0xFFFF )
  {
    *v54 = v25;
    return v14 != 0 ? 0xC0000023 : 0;
  }
  return 3221225597LL;
}
