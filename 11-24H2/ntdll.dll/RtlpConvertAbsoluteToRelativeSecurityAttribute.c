/*
 * XREFs of RtlpConvertAbsoluteToRelativeSecurityAttribute
 * Callers:
 *     RtlAddResourceAttributeAce
 * Callees:
 *     memmove
 *     memset$thunk$772440563353939046
 *     RtlStringCbLengthW
 */

__int64 __fastcall RtlpConvertAbsoluteToRelativeSecurityAttribute(
        PCLAIM_SECURITY_ATTRIBUTE_V1 a1,
        unsigned int *a2,
        unsigned int *a3)
{
  DWORD v3; // esi
  unsigned __int64 v7; // rax
  __int64 ValueCount; // r9
  unsigned int v9; // edx
  PWSTR Name; // rax
  __int64 v11; // rcx
  unsigned int k; // edi
  unsigned int v13; // ebx
  unsigned int v14; // r11d
  unsigned int j; // edx
  unsigned int v16; // eax
  DWORD i; // ebp
  unsigned int v18; // r11d
  int v19; // ecx
  int v20; // eax
  unsigned int v21; // eax
  DWORD v22; // eax
  unsigned int v23; // ebp
  unsigned int v24; // ebp
  _QWORD *v25; // r9
  DWORD v26; // r15d
  __int64 v27; // rbx
  unsigned int v28; // ebp
  PLONG64 pInt64; // rdx
  DWORD v30; // r13d
  PLONG64 v31; // rax
  const void *v32; // rdx
  _WORD *v33; // rax
  __int64 v34; // rcx
  unsigned int v35; // ebx
  __int64 v36; // rcx
  __int64 v38; // [rsp+50h] [rbp+8h] BYREF

  v3 = 0;
  LODWORD(v7) = 0;
  if ( !a1 || !a3 )
  {
    return (unsigned int)-1073741811;
  }
  ValueCount = a1->ValueCount;
  if ( (_DWORD)ValueCount )
  {
    v7 = 4LL * (unsigned int)(ValueCount - 1);
    if ( v7 > 0xFFFFFFFF )
    {
      return (unsigned int)-1073741675;
    }
  }
  v9 = v7 + 20;
  if ( (unsigned int)(v7 + 20) < 0x14 )
  {
    return (unsigned int)-1073741675;
  }
  Name = a1->Name;
  if ( !a1->Name )
  {
    return (unsigned int)-1073741811;
  }
  v11 = 0x7FFFLL;
  do
  {
    if ( !*Name )
    {
      break;
    }
    ++Name;
    --v11;
  }
  while ( v11 );
  k = v11 == 0 ? 0xC000000D : 0;
  if ( !v11 )
  {
    return k;
  }
  v38 = (2 * (0x7FFF - v11)) & -(__int64)(v11 != 0);
  v13 = v38 + 2;
  if ( (int)v38 + 2 < (unsigned int)v38 )
  {
    return (unsigned int)-1073741675;
  }
  v14 = v9 + v13;
  if ( v9 + v13 < v9 )
  {
    return (unsigned int)-1073741675;
  }
  if ( a1->ValueType != 1 && a1->ValueType != 2 )
  {
    if ( a1->ValueType == 3 )
    {
      for ( i = 0; i < a1->ValueCount; ++i )
      {
        k = RtlStringCbLengthW((_WORD *)a1->Values.pInt64[i], 0xFFFFuLL, &v38);
        if ( (k & 0x80000000) != 0 )
        {
          return k;
        }
        v19 = v38 + 2;
        if ( (int)v38 + 2 < (unsigned int)v38 || v19 + v18 < v18 )
        {
          return (unsigned int)-1073741675;
        }
        v14 = v19 + v18;
      }
      goto LABEL_34;
    }
    if ( a1->ValueType == 5 )
    {
LABEL_19:
      for ( j = 0; j < (unsigned int)ValueCount; ++j )
      {
        v16 = v14 + LODWORD(a1->Values.pInt64[2 * j + 1]);
        if ( v16 < v14 )
        {
          return (unsigned int)-1073741675;
        }
        v14 = v16 + 4;
        if ( v16 + 4 < v16 )
        {
          return (unsigned int)-1073741675;
        }
      }
      goto LABEL_34;
    }
    if ( a1->ValueType != 6 )
    {
      if ( a1->ValueType != 16 )
      {
        goto LABEL_34;
      }
      goto LABEL_19;
    }
  }
  v20 = 8 * ValueCount;
  if ( (unsigned __int64)(8 * ValueCount) > 0xFFFFFFFF || v14 + v20 < v14 )
  {
    return (unsigned int)-1073741675;
  }
  v14 += v20;
LABEL_34:
  if ( v14 + 3 < v14 )
  {
    return (unsigned int)-1073741675;
  }
  v21 = (v14 + 3) & 0xFFFFFFFC;
  if ( *a3 < v21 )
  {
    *a3 = v21;
    return (unsigned int)-1073741789;
  }
  if ( !a2 )
  {
    return (unsigned int)-1073741811;
  }
  *a3 = v21;
  memset_thunk_772440563353939046(a2, 0, v21);
  *((_WORD *)a2 + 2) = a1->ValueType;
  *((_WORD *)a2 + 3) = a1->Reserved;
  a2[2] = a1->Flags;
  a2[3] = a1->ValueCount;
  v22 = a1->ValueCount;
  v23 = 4 * v22 + 16;
  if ( !v22 )
  {
    v23 = 20;
  }
  *a2 = v23;
  memmove((char *)a2 + v23, a1->Name, v13);
  v24 = v13 + v23;
  v25 = (_QWORD *)((char *)a2 + v24);
  if ( a1->ValueType == 1 || a1->ValueType == 2 )
  {
LABEL_60:
    k = 0;
    if ( a1->ValueCount )
    {
      do
      {
        v36 = v3++;
        a2[v36 + 4] = v24;
        v24 += 8;
        *v25 = a1->Values.pInt64[v36];
        v25 = (_QWORD *)((char *)a2 + v24);
      }
      while ( v3 < a1->ValueCount );
    }
    return k;
  }
  if ( a1->ValueType != 3 )
  {
    if ( a1->ValueType == 5 )
    {
LABEL_47:
      v26 = 0;
      for ( k = 0; v26 < a1->ValueCount; v25 = (_QWORD *)((char *)a2 + v24) )
      {
        a2[v26 + 4] = v24;
        v27 = 2LL * v26;
        v28 = v24 + 4;
        *(_DWORD *)v25 = a1->Values.pInt64[2 * v26 + 1];
        pInt64 = a1->Values.pInt64;
        if ( LODWORD(pInt64[2 * v26 + 1]) )
        {
          memmove((char *)a2 + v28, (const void *)pInt64[2 * v26], LODWORD(pInt64[2 * v26 + 1]));
        }
        ++v26;
        v24 = LODWORD(a1->Values.pInt64[v27 + 1]) + v28;
      }
      return k;
    }
    if ( a1->ValueType != 6 )
    {
      if ( a1->ValueType != 16 )
      {
        return (unsigned int)-1073741811;
      }
      goto LABEL_47;
    }
    goto LABEL_60;
  }
  v30 = 0;
  k = 0;
  while ( v30 < a1->ValueCount )
  {
    a2[v30 + 4] = v24;
    v31 = a1->Values.pInt64;
    v32 = (const void *)v31[v30];
    if ( !v32 )
    {
      return (unsigned int)-1073741811;
    }
    v33 = (_WORD *)v31[v30];
    v34 = 0x7FFFLL;
    do
    {
      if ( !*v33 )
      {
        break;
      }
      ++v33;
      --v34;
    }
    while ( v34 );
    k = v34 == 0 ? 0xC000000D : 0;
    if ( !v34 )
    {
      break;
    }
    v35 = v34 != 0 ? 2 * (0x7FFF - v34) + 2 : 2;
    memmove(v25, v32, v35);
    v24 += v35;
    v25 = (_QWORD *)((char *)a2 + v24);
    ++v30;
  }
  return k;
}
