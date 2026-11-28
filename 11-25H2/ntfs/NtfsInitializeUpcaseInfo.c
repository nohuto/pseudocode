/*
 * XREFs of NtfsInitializeUpcaseInfo @ 0x140251AC8
 * Callers:
 *     NtfsMountVolume @ 0x1401FE8F8 (NtfsMountVolume.c)
 * Callees:
 *     NtfsPostVcbIsCorrupt @ 0x14003B754 (NtfsPostVcbIsCorrupt.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsMapAttributeValue @ 0x140138F60 (NtfsMapAttributeValue.c)
 *     NtfsCreateAttributeWithValue @ 0x140141270 (NtfsCreateAttributeWithValue.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1401552D0 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteAttributeRecord @ 0x14019A6B0 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 */

void __fastcall NtfsInitializeUpcaseInfo(__int64 a1, __int64 a2)
{
  char v4; // di
  char v5; // r12
  char v6; // r14
  __int64 v7; // rsi
  char v8; // r13
  __int64 v9; // rcx
  WCHAR v10; // ax
  unsigned int v11; // ecx
  unsigned int v12; // r12d
  int i; // r13d
  _OWORD *v14; // rcx
  _OWORD *v15; // rax
  __int64 v16; // rax
  int v17; // edx
  _OWORD *v18; // rax
  _OWORD *v19; // rax
  char v20; // al
  void *v21; // rcx
  size_t Size; // [rsp+28h] [rbp-E0h]
  size_t v23; // [rsp+38h] [rbp-D0h]
  unsigned int v24; // [rsp+54h] [rbp-B4h] BYREF
  PVOID Bcb; // [rsp+58h] [rbp-B0h] BYREF
  _OWORD *v26; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v27[19]; // [rsp+70h] [rbp-98h] BYREF
  char v28; // [rsp+120h] [rbp+18h]

  Bcb = 0LL;
  v4 = 0;
  v5 = 0;
  v6 = 1;
  v26 = 0LL;
  v7 = *(_QWORD *)(*(_QWORD *)(a2 + 128) + 184LL);
  memset(v27, 0, 0x58uLL);
  *(_QWORD *)(a2 + 800) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x20uLL, 0x6F4D744Eu);
  v8 = NtfsLookupInFileRecord(
         a1,
         v7,
         (_DWORD *)(v7 + 8),
         128,
         (PCUNICODE_STRING)&NtfsUpcaseInfoName,
         0LL,
         0,
         0LL,
         0,
         (__int64)v27);
  v28 = v8;
  if ( v8 )
  {
    v24 = 0;
    NtfsMapAttributeValue(a1, v7, (PVOID *)&v26, &v24, &Bcb, (LARGE_INTEGER)v27);
    if ( v24 >= 0x20 )
    {
      v14 = v26;
      if ( *(_DWORD *)v26 == v24 )
      {
        v15 = *(_OWORD **)(a2 + 800);
        *v15 = *v26;
        v15[1] = v14[1];
        v4 = 1;
      }
    }
    if ( v27[2] )
    {
      if ( !Bcb )
        goto LABEL_2;
      CcUnpinData(Bcb);
    }
    else
    {
      v27[2] = Bcb;
    }
    Bcb = 0LL;
  }
LABEL_2:
  if ( !v4 || (v9 = *(_QWORD *)(a2 + 800), *(_QWORD *)(v9 + 8) != *(_QWORD *)(a2 + 792)) )
  {
    v10 = 0;
    v11 = 0;
    v12 = 0;
    for ( i = 0; ; ++i )
    {
      if ( v11 >= *(_DWORD *)(a2 + 780) )
      {
        v19 = *(_OWORD **)(a2 + 800);
        *v19 = 0LL;
        v19[1] = 0LL;
        **(_DWORD **)(a2 + 800) = 32;
        *(_QWORD *)(*(_QWORD *)(a2 + 800) + 8LL) = *(_QWORD *)(a2 + 792);
        *(_DWORD *)(*(_QWORD *)(a2 + 800) + 16LL) = OSVersionInfo.dwMajorVersion;
        *(_DWORD *)(*(_QWORD *)(a2 + 800) + 20LL) = OSVersionInfo.dwMinorVersion;
        *(_DWORD *)(*(_QWORD *)(a2 + 800) + 24LL) = OSVersionInfo.dwBuildNumber;
        *(_WORD *)(*(_QWORD *)(a2 + 800) + 28LL) = word_140099494;
        v9 = *(_QWORD *)(a2 + 800);
        *(_WORD *)(v9 + 30) = word_140099496;
        goto LABEL_30;
      }
      if ( *(_WORD *)(*(_QWORD *)(a2 + 784) + 2LL * v12) != RtlUpcaseUnicodeChar(v10) )
        break;
      v10 = i + 1;
      v11 = i + 1;
      v12 = i + 1;
    }
    v6 = 0;
    v16 = 0LL;
    v17 = 0;
    v9 = 0LL;
    while ( NtfsKnownUpcaseInfoArray[8 * v16] )
    {
      v9 *= 32LL;
      if ( *(_QWORD *)(a2 + 792) == *(_QWORD *)((char *)&NtfsKnownUpcaseInfoArray[2] + v9) )
      {
        v18 = *(_OWORD **)(a2 + 800);
        *v18 = *(_OWORD *)((char *)NtfsKnownUpcaseInfoArray + v9);
        v18[1] = *(_OWORD *)((char *)&NtfsKnownUpcaseInfoArray[4] + v9);
        v6 = 1;
        break;
      }
      v16 = (unsigned int)(v17 + 1);
      v9 = (unsigned int)v16;
      ++v17;
    }
LABEL_30:
    *(_DWORD *)(*(_QWORD *)(a2 + 800) + 16LL) = 0;
    *(_DWORD *)(*(_QWORD *)(a2 + 800) + 20LL) = 0;
    *(_DWORD *)(*(_QWORD *)(a2 + 800) + 24LL) = 0;
    *(_WORD *)(*(_QWORD *)(a2 + 800) + 28LL) = 0;
    *(_WORD *)(*(_QWORD *)(a2 + 800) + 30LL) = 0;
    v5 = v6;
    v8 = v28;
  }
  if ( !v6 )
    NtfsPostVcbIsCorrupt(a1, -1073741774, (__int64 *)(v7 + 8), 0LL, 0x163004629EFLL);
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
  {
    if ( v8 && (!v4 || v5) )
    {
      if ( *(_BYTE *)(v27[0] + 8LL) )
      {
        do
        {
          NtfsDeleteAttributeRecord(a1, v7, 7, (__int64)v27);
          if ( v27[5] )
          {
            LODWORD(v23) = 0;
            v20 = NtfsLookupExternalAttribute(
                    a1,
                    v7,
                    0x80u,
                    (unsigned __int64)&NtfsUpcaseInfoName,
                    0LL,
                    0,
                    0LL,
                    v23,
                    (__int64)v27);
          }
          else
          {
            v20 = NtfsLookupInFileRecord(
                    a1,
                    v7,
                    0LL,
                    128,
                    (PCUNICODE_STRING)&NtfsUpcaseInfoName,
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v27);
          }
        }
        while ( v20 );
      }
      else
      {
        NtfsDeleteAttributeRecord(a1, v7, 7, (__int64)v27);
      }
      v4 = 0;
    }
    if ( v5 )
    {
      NtfsCleanupAttributeContext(v9, v27);
      memset(v27, 0, 0x58uLL);
      LODWORD(Size) = 32;
      NtfsCreateAttributeWithValue(
        a1,
        v7,
        128,
        (const UNICODE_STRING *)&NtfsUpcaseInfoName,
        *(void **)(a2 + 800),
        Size,
        0,
        0LL,
        1,
        (char *)v27);
      v4 = 1;
    }
  }
  NtfsCleanupAttributeContext(v9, v27);
  v21 = *(void **)(a2 + 800);
  if ( v21 )
  {
    if ( !v4 )
    {
      ExFreePoolWithTag(v21, 0);
      *(_QWORD *)(a2 + 800) = 0LL;
    }
  }
}
