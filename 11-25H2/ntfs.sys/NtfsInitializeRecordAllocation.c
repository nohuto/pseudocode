/*
 * XREFs of NtfsInitializeRecordAllocation
 * Callers:
 *     DeleteIndexBuffer
 *     NtfsAllocateMftReservedRecord
 *     NtfsAllocateRecord
 *     NtfsBlockMftRecordAllocation
 *     NtfsDeallocateRecord
 *     NtfsMountVolume
 *     NtfsReserveMftRecord
 *     NtfsUpdateRecordAllocationContext
 * Callees:
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCreateInternalAttributeStream
 *     NtfsCreateScb
 *     NtfsPerformPrefetch
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUninitializeRecordAllocation
 */

__int64 __fastcall NtfsInitializeRecordAllocation(
        _LIST_ENTRY *a1,
        __int64 a2,
        __int64 *a3,
        int a4,
        int a5,
        ULONG a6,
        __int64 a7)
{
  __int64 v8; // rbx
  int v9; // ecx
  _BYTE *v10; // r15
  __int64 v11; // rdi
  ULONG v12; // r8d
  ULONG v13; // edi
  __int64 result; // rax
  __int16 *v15; // rax
  int v16; // r8d
  __int64 v17; // r9
  unsigned int v18; // r14d
  unsigned int v19; // esi
  ULONG v20; // r13d
  __int64 v21; // rcx
  ULONG LastBackwardRunClear; // eax
  LARGE_INTEGER FileOffset; // [rsp+58h] [rbp-70h] BYREF
  __int64 v24; // [rsp+60h] [rbp-68h]
  RTL_BITMAP BitMapHeader; // [rsp+68h] [rbp-60h] BYREF
  UNICODE_STRING v26; // [rsp+78h] [rbp-50h] BYREF
  PVOID Bcb; // [rsp+D8h] [rbp+10h] BYREF
  PVOID Buffer; // [rsp+E0h] [rbp+18h] BYREF
  ULONG StartingRunIndex; // [rsp+E8h] [rbp+20h] BYREF

  v8 = a7;
  LODWORD(BitMapHeader.Buffer) = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  StartingRunIndex = 0;
  *(_QWORD *)(a7 + 8) = 0LL;
  *(_QWORD *)(v8 + 16) = 0LL;
  *(_DWORD *)(v8 + 24) = 0;
  *(_DWORD *)(v8 + 40) = 0;
  *(_QWORD *)v8 = a2;
  *(_DWORD *)(v8 + 28) = a4;
  *(_DWORD *)(v8 + 32) = a5;
  *(_DWORD *)(v8 + 36) = a6;
  *(_DWORD *)(v8 + 44) = -1;
  v9 = 16;
  if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 192) + 48LL) )
  {
    v9 = 0;
  }
  *(_DWORD *)(v8 + 40) = v9;
  v10 = (_BYTE *)(a2 + 712);
  if ( *(_QWORD *)(*(_QWORD *)(a2 + 192) + 48LL) != a2 )
  {
    v10 = (_BYTE *)(a2 + 742);
  }
  v11 = *a3;
  if ( *(_BYTE *)(*a3 + 8) )
  {
    v26 = 0LL;
    LOBYTE(a5) = 0;
    Buffer = 0LL;
    Bcb = 0LL;
    a6 = 0;
    v26.Length = 2 * *(unsigned __int8 *)(v11 + 9);
    v26.MaximumLength = v26.Length;
    v26.Buffer = (PWCH)(v11 + *(unsigned __int16 *)(v11 + 10));
    v15 = NtfsCreateScb((__int64)a1, *(_QWORD *)(a2 + 184), *(_DWORD *)v11, &v26, 0, 0LL, (char *)&a5);
    *(_QWORD *)(v8 + 8) = v15;
    *(_DWORD *)(v8 + 16) = 8 * *(_DWORD *)(v11 + 48);
    if ( !*((_QWORD *)v15 + 35) )
    {
      LOBYTE(v16) = 1;
      NtfsCreateInternalAttributeStream((_DWORD)a1, (_DWORD)v15, v16, 0, (__int64)L"8:", 0LL);
    }
    *(_DWORD *)(v8 + 20) = 0;
    v18 = *(_DWORD *)(v11 + 48);
    v19 = 0;
    v13 = 0;
    while ( 1 )
    {
      v20 = v18;
      if ( v18 > 0x1000 )
      {
        if ( !(_WORD)v19 )
        {
          NtfsPerformPrefetch(*(PFILE_OBJECT *)(*(_QWORD *)(v8 + 8) + 280LL), v19, 0x10000u);
        }
        v20 = 4096;
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      FileOffset.QuadPart = v19;
      v21 = *(_QWORD *)(v8 + 8);
      v24 = v21;
      if ( (signed __int64)(v19 + (unsigned __int64)v20) > *(_QWORD *)(v21 + 24) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          (__int64)a1,
          2,
          0x620005051CLL,
          v17,
          (_DWORD *)(*(_QWORD *)(v21 + 184) + 8LL),
          *(_QWORD *)(v21 + 184),
          0);
        NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x620005051CLL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x5051Cu);
        }
        NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, *(_QWORD *)(v24 + 184) + 8, *(_QWORD *)(v24 + 184), 328988LL);
        __debugbreak();
      }
      if ( !CcMapData(*(PFILE_OBJECT *)(v21 + 280), &FileOffset, v20, 1u, &Bcb, &Buffer) )
      {
        NtfsRaiseStatusInternal((_DWORD)a1, -1073741608, 0, 0, 329015LL);
        __debugbreak();
      }
      RtlInitializeBitMap(&BitMapHeader, (PULONG)Buffer, 8 * v20);
      *(_DWORD *)(v8 + 20) += RtlNumberOfClearBits(&BitMapHeader);
      LastBackwardRunClear = RtlFindLastBackwardRunClear(&BitMapHeader, 8 * v20 - 1, &a6);
      if ( LastBackwardRunClear && LastBackwardRunClear + a6 == 8 * v20 )
      {
        if ( a6 || !v13 )
        {
          v13 = LastBackwardRunClear;
          StartingRunIndex = a6 + 8 * v19;
        }
        else
        {
          v13 += LastBackwardRunClear;
        }
      }
      else
      {
        v13 = 0;
      }
      if ( v18 == v20 )
      {
        break;
      }
      v19 += 4096;
      v18 -= 4096;
    }
    *v10 = 1;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( !*v10 )
    {
      NtfsUninitializeRecordAllocation((__int64 *)v8);
    }
  }
  else
  {
    v12 = 8 * *(_DWORD *)(v11 + 16);
    *(_DWORD *)(v8 + 16) = v12;
    RtlInitializeBitMap(&BitMapHeader, (PULONG)(v11 + *(unsigned __int16 *)(v11 + 20)), v12);
    *(_DWORD *)(v8 + 20) = RtlNumberOfClearBits(&BitMapHeader);
    v13 = RtlFindLastBackwardRunClear(&BitMapHeader, *(_DWORD *)(v8 + 16) - 1, &StartingRunIndex);
    *v10 = 1;
  }
  if ( v13 && StartingRunIndex + v13 == *(_DWORD *)(v8 + 16) )
  {
    result = StartingRunIndex - 1;
  }
  else
  {
    result = (unsigned int)(*(_DWORD *)(v8 + 16) - 1);
  }
  *(_DWORD *)(v8 + 24) = result;
  return result;
}
