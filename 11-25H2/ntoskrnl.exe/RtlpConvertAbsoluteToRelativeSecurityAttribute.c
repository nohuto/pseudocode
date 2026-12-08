/*
 * XREFs of RtlpConvertAbsoluteToRelativeSecurityAttribute
 * Callers:
 *     RtlAddResourceAttributeAce
 * Callees:
 *     memmove
 *     memset_0
 *     RtlStringCbLengthW
 */

__int64 __fastcall RtlpConvertAbsoluteToRelativeSecurityAttribute(
        PCLAIM_SECURITY_ATTRIBUTE_V1 a1,
        unsigned int *a2,
        unsigned int *a3)
{
  DWORD v3; // esi
  unsigned __int64 v7; // rax
  DWORD ValueCount; // ecx
  unsigned int v9; // r12d
  NTSTATUS k; // edi
  unsigned int v11; // ebx
  unsigned int v12; // r11d
  DWORD j; // edx
  unsigned int v14; // eax
  DWORD i; // ebp
  unsigned int v16; // r11d
  int v17; // ecx
  unsigned __int64 v18; // rax
  unsigned int v19; // eax
  DWORD v20; // eax
  unsigned int v21; // ebp
  unsigned int v22; // ebp
  _DWORD *v23; // r11
  DWORD v24; // r12d
  __int64 v25; // rbx
  unsigned int v26; // ebp
  PLONG64 pInt64; // rdx
  unsigned int v28; // eax
  DWORD v29; // r12d
  void *v30; // r11
  int v31; // ebx
  __int64 v32; // rcx
  size_t pcbLength; // [rsp+50h] [rbp+8h] BYREF

  v3 = 0;
  pcbLength = 0LL;
  LODWORD(v7) = 0;
  if ( !a1 || !a3 )
  {
    return (unsigned int)-1073741811;
  }
  ValueCount = a1->ValueCount;
  if ( ValueCount )
  {
    v7 = 4LL * (ValueCount - 1);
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
  k = RtlStringCbLengthW(a1->Name, 0xFFFFuLL, &pcbLength);
  if ( k < 0 )
  {
    return (unsigned int)k;
  }
  v11 = pcbLength + 2;
  if ( (int)pcbLength + 2 < (unsigned int)pcbLength )
  {
    return (unsigned int)-1073741675;
  }
  v12 = v9 + v11;
  if ( v9 + v11 < v9 )
  {
    return (unsigned int)-1073741675;
  }
  if ( a1->ValueType != 1 && a1->ValueType != 2 )
  {
    if ( a1->ValueType == 3 )
    {
      for ( i = 0; i < a1->ValueCount; ++i )
      {
        k = RtlStringCbLengthW((STRSAFE_PCNZWCH)a1->Values.pInt64[i], 0xFFFFuLL, &pcbLength);
        if ( k < 0 )
        {
          return (unsigned int)k;
        }
        v17 = pcbLength + 2;
        if ( (int)pcbLength + 2 < (unsigned int)pcbLength || v17 + v16 < v16 )
        {
          return (unsigned int)-1073741675;
        }
        v12 = v17 + v16;
      }
      goto LABEL_30;
    }
    if ( a1->ValueType == 5 )
    {
LABEL_15:
      for ( j = 0; j < a1->ValueCount; ++j )
      {
        v14 = v12 + LODWORD(a1->Values.pInt64[2 * j + 1]);
        if ( v14 < v12 )
        {
          return (unsigned int)-1073741675;
        }
        v12 = v14 + 4;
        if ( v14 + 4 < v14 )
        {
          return (unsigned int)-1073741675;
        }
      }
      goto LABEL_30;
    }
    if ( a1->ValueType != 6 )
    {
      if ( a1->ValueType != 16 )
      {
        goto LABEL_30;
      }
      goto LABEL_15;
    }
  }
  v18 = 8LL * a1->ValueCount;
  if ( v18 > 0xFFFFFFFF || v12 + (unsigned int)v18 < v12 )
  {
    return (unsigned int)-1073741675;
  }
  v12 += v18;
LABEL_30:
  if ( v12 + 3 < v12 )
  {
    return (unsigned int)-1073741675;
  }
  v19 = (v12 + 3) & 0xFFFFFFFC;
  if ( *a3 < v19 )
  {
    *a3 = v19;
    return (unsigned int)-1073741789;
  }
  if ( !a2 )
  {
    return (unsigned int)-1073741811;
  }
  *a3 = v19;
  memset_0(a2, 0, v19);
  *((_WORD *)a2 + 2) = a1->ValueType;
  *((_WORD *)a2 + 3) = a1->Reserved;
  a2[2] = a1->Flags;
  a2[3] = a1->ValueCount;
  v20 = a1->ValueCount;
  v21 = 4 * v20 + 16;
  if ( !v20 )
  {
    v21 = 20;
  }
  *a2 = v21;
  memmove((char *)a2 + v21, a1->Name, v11);
  v22 = v11 + v21;
  v23 = (unsigned int *)((char *)a2 + v22);
  if ( a1->ValueType != 1 && a1->ValueType != 2 )
  {
    if ( a1->ValueType == 3 )
    {
      v29 = 0;
      k = 0;
      while ( v29 < a1->ValueCount )
      {
        a2[v29 + 4] = v22;
        k = RtlStringCbLengthW((STRSAFE_PCNZWCH)a1->Values.pInt64[v29], 0xFFFFuLL, &pcbLength);
        if ( k < 0 )
        {
          break;
        }
        v31 = pcbLength + 2;
        memmove(v30, (const void *)a1->Values.pInt64[v29], (unsigned int)(pcbLength + 2));
        v22 += v31;
        ++v29;
      }
      return (unsigned int)k;
    }
    if ( a1->ValueType == 5 )
    {
      goto LABEL_42;
    }
    if ( a1->ValueType != 6 )
    {
      if ( a1->ValueType == 16 )
      {
LABEL_42:
        v24 = 0;
        for ( k = 0; v24 < a1->ValueCount; v23 = (unsigned int *)((char *)a2 + v22) )
        {
          a2[v24 + 4] = v22;
          v25 = 2LL * v24;
          v26 = v22 + 4;
          *v23 = a1->Values.pInt64[2 * v24 + 1];
          pInt64 = a1->Values.pInt64;
          v28 = pInt64[2 * v24 + 1];
          if ( v28 )
          {
            memmove((char *)a2 + v26, (const void *)pInt64[2 * v24], v28);
          }
          ++v24;
          v22 = LODWORD(a1->Values.pInt64[v25 + 1]) + v26;
        }
        return (unsigned int)k;
      }
      return (unsigned int)-1073741811;
    }
  }
  k = 0;
  if ( a1->ValueCount )
  {
    do
    {
      v32 = v3++;
      a2[v32 + 4] = v22;
      v22 += 8;
      *(_QWORD *)v23 = a1->Values.pInt64[v32];
      v23 = (unsigned int *)((char *)a2 + v22);
    }
    while ( v3 < a1->ValueCount );
  }
  return (unsigned int)k;
}
