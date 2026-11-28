/*
 * XREFs of ?IoPerfPcwBuildInstancesForEntity@@YAJPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x14026A03C
 * Callers:
 *     ?IoPerfPcwCollectOneInstance@@YAJPEAU_PCW_MASK_INFORMATION@@@Z @ 0x1400BB17C (-IoPerfPcwCollectOneInstance@@YAJPEAU_PCW_MASK_INFORMATION@@@Z.c)
 *     ?IoPerfPcwEnumerateInstances@@YAJPEAU_PCW_MASK_INFORMATION@@@Z @ 0x140269F1C (-IoPerfPcwEnumerateInstances@@YAJPEAU_PCW_MASK_INFORMATION@@@Z.c)
 *     ?IoPerfPcwCollectAllInstances@@YAJPEAU_PCW_MASK_INFORMATION@@@Z @ 0x14026C9B8 (-IoPerfPcwCollectAllInstances@@YAJPEAU_PCW_MASK_INFORMATION@@@Z.c)
 * Callees:
 *     ?RtlUnicodeStringPrintf@@YAJPEAU_UNICODE_STRING@@PEBGZZ @ 0x1400361CC (-RtlUnicodeStringPrintf@@YAJPEAU_UNICODE_STRING@@PEBGZZ.c)
 *     _guard_dispatch_icall @ 0x14005AC60 (_guard_dispatch_icall.c)
 *     ?IoPerfPcwAddEntityToCache@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x140130090 (-IoPerfPcwAddEntityToCache@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z.c)
 */

signed int __fastcall IoPerfPcwBuildInstancesForEntity(struct _IO_PERF_ENTITY_DATA *a1)
{
  __int64 v1; // r13
  signed int result; // eax
  UNICODE_STRING *v4; // rsi
  __int64 i; // rdi
  __int64 v6; // r12
  __int64 v7; // rdi
  __int64 v8; // rcx
  _WORD *v9; // rax
  unsigned __int16 v10; // r15
  PVOID v11; // rax
  unsigned __int16 j; // r14
  PVOID v13; // rax
  _UNICODE_STRING *PoolWithTag; // rax
  _UNICODE_STRING *v15; // rdi
  int v16; // ecx
  _UNICODE_STRING **v17; // rax
  UNICODE_STRING String1; // [rsp+30h] [rbp-10h] BYREF
  char v19; // [rsp+78h] [rbp+38h] BYREF

  v1 = (unsigned __int16)dword_140098A98;
  String1 = 0LL;
  v19 = 0;
  result = ((__int64 (__fastcall *)(struct _IO_PERF_ENTITY_DATA *, UNICODE_STRING *, char *))qword_140098B90)(
             a1,
             &String1,
             &v19);
  if ( result >= 0 && String1.Length && String1.Buffer )
  {
    v4 = (UNICODE_STRING *)((char *)a1 + 144);
    if ( RtlEqualUnicodeString(&String1, (PCUNICODE_STRING)a1 + 9, 1u) )
    {
      if ( v19 )
        RtlFreeUnicodeString(&String1);
      if ( *((_BYTE *)a1 + 160) )
        return 0;
    }
    else
    {
      *((_BYTE *)a1 + 160) = 0;
      RtlFreeUnicodeString((PUNICODE_STRING)a1 + 9);
      if ( v19 )
      {
        *v4 = String1;
      }
      else
      {
        result = RtlDuplicateUnicodeString(1u, &String1, (PUNICODE_STRING)a1 + 9);
        if ( result < 0 )
          return result;
      }
    }
    if ( *((_QWORD *)a1 + 17)
      || (v13 = ExAllocatePoolWithTag((POOL_TYPE)1025, 456 * v1, Tag), (*((_QWORD *)a1 + 17) = v13) != 0LL) )
    {
      for ( i = qword_140098B68; (__int64 *)i != &qword_140098B68; i = *(_QWORD *)i )
      {
        if ( RtlEqualUnicodeString((PCUNICODE_STRING)a1 + 9, (PCUNICODE_STRING)(i + 16), 1u) )
        {
          *((_DWORD *)a1 + 29) = *(_DWORD *)(i + 32);
          goto LABEL_47;
        }
      }
      PoolWithTag = (_UNICODE_STRING *)ExAllocatePoolWithTag((POOL_TYPE)1025, 0x28uLL, Tag);
      v15 = PoolWithTag;
      if ( !PoolWithTag )
        return -1073741670;
      v16 = dword_140098B84;
      *((_DWORD *)a1 + 29) = dword_140098B84;
      *(_DWORD *)&PoolWithTag[2].Length = v16;
      result = RtlDuplicateUnicodeString(0, (PCUNICODE_STRING)a1 + 9, PoolWithTag + 1);
      if ( result >= 0 )
      {
        v17 = (_UNICODE_STRING **)qword_140098B70;
        if ( *(__int64 **)qword_140098B70 != &qword_140098B68 )
          __fastfail(3u);
        *(_QWORD *)&v15->Length = &qword_140098B68;
        v15->Buffer = (PWCH)v17;
        *v17 = v15;
        qword_140098B70 = (__int64)v15;
LABEL_47:
        for ( j = 0; j < (unsigned __int16)v1; ++j )
        {
          v6 = *(_QWORD *)(qword_140098A90 + 8LL * j);
          v7 = *((_QWORD *)a1 + 17) + 456LL * j;
          if ( !v6 )
            return -1073741811;
          v8 = 0x7FFFFFFFLL;
          v9 = *(_WORD **)(qword_140098A90 + 8LL * j);
          do
          {
            if ( !*v9 )
              break;
            ++v9;
            --v8;
          }
          while ( v8 );
          result = v8 == 0 ? 0xC000000D : 0;
          if ( !v8 )
            return result;
          v10 = v4->Length + (v8 != 0 ? 2 * (-1 - v8) + 8 : 8);
          if ( !*(_QWORD *)(v7 + 16) )
            goto LABEL_24;
          if ( v10 > *(_WORD *)(v7 + 10) )
            RtlFreeUnicodeString((PUNICODE_STRING)(v7 + 8));
          if ( !*(_QWORD *)(v7 + 16) )
          {
LABEL_24:
            v11 = ExAllocatePoolWithTag((POOL_TYPE)1025, v10, Tag);
            if ( !v11 )
              return -1073741670;
            *(_OWORD *)(v7 + 8) = 0LL;
            *(_WORD *)(v7 + 10) = v10;
            *(_QWORD *)(v7 + 16) = v11;
          }
          result = RtlUnicodeStringPrintf((struct _UNICODE_STRING *)(v7 + 8), L"%wZ%s%s", (char *)a1 + 144, L" | ", v6);
          if ( result < 0 )
            return result;
          *(_DWORD *)v7 = *((_DWORD *)a1 + 29) + j;
          *(_DWORD *)(v7 + 32) = 416;
          *(_QWORD *)(v7 + 24) = v7 + 40;
        }
        if ( (int)v1 + *((_DWORD *)a1 + 29) > (unsigned int)dword_140098B84 )
          dword_140098B84 = v1 + *((_DWORD *)a1 + 29);
        *((_BYTE *)a1 + 160) = 1;
        IoPerfPcwAddEntityToCache(a1);
        return 0;
      }
    }
    else
    {
      return -1073741670;
    }
  }
  else if ( *((_BYTE *)a1 + 160) )
  {
    return 0;
  }
  return result;
}
