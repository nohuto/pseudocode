/*
 * XREFs of HvpGenerateLogEntry
 * Callers:
 *     HvStoreModifiedData
 * Callees:
 *     CmpLogDirtyVectorUse
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HvpAllocateLogBuffers
 *     HvpCountSetRangesInVector
 *     HvpGenerateLogEntryChecksums
 *     HvpGenerateLogEntryDirtyData
 *     HvpGenerateLogEntryHeader
 *     HvpGenerateLogEntryMetadata
 *     memset_0
 *     RtlNumberOfSetBits
 */

__int64 __fastcall HvpGenerateLogEntry(__int64 a1, PVOID **a2, _DWORD *a3, unsigned int *a4)
{
  int v4; // edi
  char v6; // r13
  ULONG v7; // eax
  SIZE_T v8; // rdx
  unsigned int v9; // edi
  PVOID Pool2; // r12
  int v11; // eax
  __int64 v12; // r8
  __int64 v13; // r14
  unsigned int v14; // esi
  unsigned int v15; // esi
  PVOID *v16; // rbx
  __int64 v17; // r8
  __int64 v18; // r8
  unsigned int v19; // eax
  PVOID *v20; // rdi
  PVOID *v22; // rbx
  int v23; // [rsp+28h] [rbp-40h]
  unsigned int v24; // [rsp+40h] [rbp-28h] BYREF
  unsigned int v25; // [rsp+44h] [rbp-24h] BYREF
  unsigned int v26; // [rsp+48h] [rbp-20h]
  PVOID *v27; // [rsp+50h] [rbp-18h] BYREF
  unsigned int v28; // [rsp+B0h] [rbp+48h] BYREF
  PVOID **v29; // [rsp+B8h] [rbp+50h]
  _DWORD *v30; // [rsp+C0h] [rbp+58h]
  unsigned int *v31; // [rsp+C8h] [rbp+60h]

  v31 = a4;
  v30 = a3;
  v29 = a2;
  v4 = *(_DWORD *)(a1 + 180);
  v27 = 0LL;
  v24 = 0;
  v6 = v4 == 0;
  v25 = 0;
  v28 = 0;
  v26 = HvpCountSetRangesInVector((PRTL_BITMAP)(a1 + 88));
  v7 = RtlNumberOfSetBits((PRTL_BITMAP)(a1 + 88));
  CmpLogDirtyVectorUse(a1, 1, v26, v7);
  v8 = 8 * v26;
  v9 = (v8 + (v4 != 0 ? 4135 : 4647) + (*(_DWORD *)(a1 + 104) << 9)) & 0xFFFFF000;
  Pool2 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_PAGED, v8, 'oIMC');
  if ( Pool2 )
  {
    v11 = HvpAllocateLogBuffers(&v27, &v25, v9);
    v13 = v25;
    v14 = v11;
    if ( v11 < 0 )
    {
      v20 = v27;
    }
    else
    {
      v15 = v26;
      v16 = v27;
      HvpGenerateLogEntryHeader(a1, (__int64)v27, v12, &v28, &v24, v9, v26, v6);
      HvpGenerateLogEntryMetadata(a1, (__int64)v16, v17, &v28, &v24, (__int64)Pool2, v15);
      HvpGenerateLogEntryDirtyData(a1, (__int64)v16, v18, &v28, &v24, v23);
      v19 = (unsigned int)v16[3 * v28 + 2];
      if ( v24 < v19 )
      {
        memset_0((char *)v16[3 * v28 + 1] + v24, 0, v19 - v24);
      }
      HvpGenerateLogEntryChecksums((__int64)v16, v13, v6);
      *v29 = v16;
      *v30 = v13;
      *v31 = v9;
      v20 = 0LL;
      v14 = 0;
    }
    ExFreePoolWithTag(Pool2, 0);
    if ( v20 )
    {
      if ( (_DWORD)v13 )
      {
        v22 = v20 + 1;
        do
        {
          if ( *v22 )
          {
            ExFreePoolWithTag(*v22, 0);
            *v22 = 0LL;
          }
          v22 += 3;
          --v13;
        }
        while ( v13 );
      }
      ExFreePoolWithTag(v20, 0);
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v14;
}
