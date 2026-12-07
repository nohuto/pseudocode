/*
 * XREFs of ?DpiClaimPersistedMemoryBlock@@YAJPEAU_FDO_CONTEXT@@_KPEBU_GUID@@@Z
 * Callers:
 *     DpiKsrRestore
 *     DpiKsrRestoreAdapterDriverState
 * Callees:
 *     ?DpiDxgkDdiRestoreMemoryForHotUpdate@@YAJPEAU_FDO_CONTEXT@@PEBU_DXGKARG_RESTOREMEMORYFORHOTUPDATE@@@Z
 */

__int64 __fastcall DpiClaimPersistedMemoryBlock(struct _FDO_CONTEXT *a1, __int64 a2, const struct _GUID *a3)
{
  struct _FDO_CONTEXT *v4; // r13
  PVOID Pool2; // r15
  int v7; // eax
  unsigned int v8; // ebx
  int Metadata; // eax
  _QWORD *v10; // r12
  int v11; // eax
  unsigned __int64 v12; // r14
  __int64 v13; // r8
  unsigned __int64 v14; // rcx
  _MDL *v15; // rax
  unsigned __int64 v16; // r8
  _MDL *v17; // rdi
  unsigned int v18; // r11d
  __int64 v19; // r13
  __int64 v20; // rdx
  unsigned __int64 v21; // r9
  unsigned int v22; // r10d
  __int64 v23; // r9
  __int64 v24; // rax
  _QWORD *MappedSystemVa; // rcx
  int v26; // eax
  __int64 BugCheckOnFailure; // [rsp+20h] [rbp-40h]
  __int64 BugCheckOnFailurea; // [rsp+20h] [rbp-40h]
  SIZE_T NumberOfBytes[2]; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v31[2]; // [rsp+40h] [rbp-20h] BYREF
  int v32; // [rsp+50h] [rbp-10h]
  int v33; // [rsp+54h] [rbp-Ch]
  PVOID v34; // [rsp+58h] [rbp-8h]
  unsigned int v36; // [rsp+B8h] [rbp+58h] BYREF

  v36 = 0;
  NumberOfBytes[0] = 0LL;
  v4 = a1;
  Pool2 = 0LL;
  KsrQueryMetadata((__int64)a3, a2, 0LL, 0LL, (__int64)NumberOfBytes);
  if ( !LODWORD(NumberOfBytes[0]) )
  {
    goto LABEL_4;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, LODWORD(NumberOfBytes[0]), 'drpD');
  if ( !Pool2 )
  {
    WdLogSingleEntry1(2LL, -1073741801LL);
    WdLogGlobalForLineNumber = 597;
    goto LABEL_4;
  }
  Metadata = KsrQueryMetadata((__int64)a3, a2, (__int64)Pool2, LODWORD(NumberOfBytes[0]), (__int64)NumberOfBytes);
  v8 = Metadata;
  if ( Metadata >= 0 )
  {
LABEL_4:
    LODWORD(BugCheckOnFailure) = 0;
    v7 = KsrClaimPersistedMemory((__int64)a3, a2, 0LL, 0LL, BugCheckOnFailure, (__int64)&v36);
    if ( (int)(v7 + 0x80000000) >= 0 && v7 != -1073741789 || !v36 )
    {
      v8 = -1073741811;
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 626;
      goto LABEL_45;
    }
    v10 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v36, 'trpD');
    if ( !v10 )
    {
      v8 = -1073741801;
      WdLogSingleEntry1(2LL, -1073741801LL);
      WdLogGlobalForLineNumber = 636;
      goto LABEL_45;
    }
    LODWORD(BugCheckOnFailurea) = 1;
    v11 = KsrClaimPersistedMemory((__int64)a3, a2, (__int64)v10, v36, BugCheckOnFailurea, (__int64)NumberOfBytes + 4);
    v8 = v11;
    if ( v11 < 0 || v36 != HIDWORD(NumberOfBytes[0]) )
    {
      WdLogSingleEntry1(2LL, v11);
      WdLogGlobalForLineNumber = 651;
      goto LABEL_44;
    }
    v12 = 0LL;
    v13 = 0LL;
    if ( !v36 )
    {
      goto LABEL_42;
    }
    do
    {
      v14 = v10[v13];
      v13 = (unsigned int)(v13 + 1);
      v12 += v14 >> 40 << 12;
    }
    while ( (unsigned int)v13 < v36 );
    if ( !v12 )
    {
LABEL_42:
      v8 = -1073741811;
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 668;
      goto LABEL_44;
    }
    v15 = (_MDL *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v12 + 48, v4 != 0LL ? 1953656900 : 1836216388);
    v17 = v15;
    if ( !v15 )
    {
      v8 = -1073741801;
      WdLogSingleEntry1(2LL, -1073741801LL);
      WdLogGlobalForLineNumber = 679;
LABEL_44:
      ExFreePoolWithTag(v10, 0);
LABEL_45:
      if ( !Pool2 )
      {
        goto LABEL_47;
      }
      goto LABEL_46;
    }
    v15->Next = 0LL;
    v15->StartVa = 0LL;
    v15->ByteOffset = 0;
    v18 = v36;
    v15->ByteCount = v12;
    v15->Size = 8 * (((v12 + 4095) >> 12) + 6);
    v15->MdlFlags = 2;
    if ( v18 )
    {
      v19 = 0LL;
      v20 = 0LL;
      do
      {
        v21 = v10[v20];
        v22 = 0;
        v16 = v21 >> 40;
        if ( v21 >> 40 )
        {
          v23 = v21 & 0xFFFFFFFFFFLL;
          v24 = 0LL;
          do
          {
            ++v22;
            *((_QWORD *)&v17[1].Next + v19) = v24 + v23;
            v19 = (unsigned int)(v19 + 1);
            v24 = v22;
          }
          while ( v22 < v16 );
        }
        v20 = (unsigned int)(v20 + 1);
      }
      while ( (unsigned int)v20 < v18 );
      v4 = a1;
    }
    if ( v4 )
    {
      v31[0] = 0LL;
      v33 = 0;
      v32 = NumberOfBytes[0];
      v31[1] = v17;
      v34 = Pool2;
      v26 = DpiDxgkDdiRestoreMemoryForHotUpdate(v4, (const struct _DXGKARG_RESTOREMEMORYFORHOTUPDATE *)v31, v16);
      v8 = v26;
      if ( v26 >= 0 )
      {
        goto LABEL_44;
      }
      WdLogSingleEntry1(2LL, v26);
      WdLogGlobalForLineNumber = 746;
    }
    else
    {
      if ( qword_14016D450 )
      {
        v8 = -1073741823;
      }
      else
      {
        if ( (v17->MdlFlags & 5) != 0 )
        {
          MappedSystemVa = v17->MappedSystemVa;
        }
        else
        {
          MappedSystemVa = MmMapLockedPagesSpecifyCache(v17, 0, MmCached, 0LL, 0, 0x40000010u);
        }
        qword_14016D450 = (__int64)MappedSystemVa;
        if ( MappedSystemVa )
        {
          if ( *(unsigned int *)MappedSystemVa <= v12 )
          {
            MappedSystemVa[2] = v17;
            v17 = 0LL;
          }
          else
          {
            v8 = -1073741811;
            MmUnmapLockedPages(MappedSystemVa, v17);
            qword_14016D450 = 0LL;
          }
        }
        else
        {
          v8 = -1073741823;
          WdLogSingleEntry1(2LL, -1073741823LL);
          WdLogGlobalForLineNumber = 713;
        }
      }
      if ( !v17 )
      {
        goto LABEL_44;
      }
    }
    MmFreePagesFromMdl(v17);
    ExFreePoolWithTag(v17, 0);
    goto LABEL_44;
  }
  WdLogSingleEntry1(2LL, Metadata);
  WdLogGlobalForLineNumber = 607;
LABEL_46:
  ExFreePoolWithTag(Pool2, 0);
LABEL_47:
  if ( qword_14016D450 )
  {
    *(_DWORD *)(qword_14016D450 + 24) = v8;
  }
  return v8;
}
