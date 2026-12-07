/*
 * XREFs of SeConvertStringSidToSid
 * Callers:
 *     ExWnfHiveUnloaded
 * Callees:
 *     LocalpConvertStringSidToSid
 *     LookupSidInTable
 *     RtlCopySid
 *     SddlpAlloc
 *     SddlpFree
 */

__int64 __fastcall SeConvertStringSidToSid(wchar_t *Str1, __int64 *a2)
{
  int v4; // ebx
  __int64 v5; // r9
  __int64 v6; // rcx
  __int64 v7; // rax
  void *v8; // rbp
  __int64 v9; // r14
  __int64 v10; // rdx
  __int64 v11; // rcx
  ULONG v12; // ebx
  PVOID v13; // rax
  __int64 v14; // rcx
  int v16; // [rsp+20h] [rbp-48h]
  wchar_t *v17; // [rsp+70h] [rbp+8h] BYREF
  __int64 v18; // [rsp+80h] [rbp+18h] BYREF

  v17 = 0LL;
  v18 = 0LL;
  if ( !Str1 || !a2 )
  {
    return (unsigned int)-1073741811;
  }
  v4 = LocalpConvertStringSidToSid(Str1, a2, &v17);
  if ( v4 < 0 )
  {
    v6 = -1LL;
    do
    {
      ++v6;
    }
    while ( Str1[v6] );
    if ( (unsigned int)(v17 - Str1) != v6 )
    {
      v4 = -1073741704;
      SddlpFree((void *)*a2);
      *a2 = 0LL;
      return (unsigned int)v4;
    }
    return 0;
  }
  v7 = LookupSidInTable(Str1, 0LL, 0LL, v5, v16, 0, &v18);
  v8 = (void *)v18;
  v9 = v7;
  if ( v7 && (v10 = *(_QWORD *)(v7 + 16)) != 0 )
  {
    v11 = -1LL;
    do
    {
      ++v11;
    }
    while ( Str1[v11] );
    if ( v11 == *(_DWORD *)(v7 + 12) )
    {
      v12 = 4 * *(unsigned __int8 *)(v10 + 1) + 8;
      v13 = SddlpAlloc(v12);
      *a2 = (__int64)v13;
      if ( v13 )
      {
        v4 = RtlCopySid(v12, v13, *(PSID *)(v9 + 16));
        if ( v4 < 0 )
        {
          SddlpFree((void *)*a2);
          *a2 = 0LL;
        }
      }
      else
      {
        v4 = -1073741801;
      }
    }
    else
    {
      v4 = -1073741704;
    }
  }
  else
  {
    if ( !v18 )
    {
      return (unsigned int)v4;
    }
    v14 = -1LL;
    do
    {
      ++v14;
    }
    while ( Str1[v14] );
    if ( v14 == 2 )
    {
      *a2 = v18;
      return 0;
    }
  }
  if ( v8 )
  {
    SddlpFree(v8);
  }
  return (unsigned int)v4;
}
