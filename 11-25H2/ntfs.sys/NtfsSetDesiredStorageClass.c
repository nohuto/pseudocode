/*
 * XREFs of NtfsSetDesiredStorageClass
 * Callers:
 *     NtfsCreateNewFile
 *     NtfsSetDesiredStorageClassInfo
 * Callees:
 *     NtfsClearDesiredStorageClass
 *     NtfsDecrementCloseCounts
 *     NtfsNormalizeAndCleanupTransaction
 *     NtfsStatusTraceAndDebugInternal
 *     NtOfsCreateAttributeEx
 *     NtOfsMarkFileModified
 *     NtOfsPutData
 *     NtOfsSetLength
 */

__int64 __fastcall NtfsSetDesiredStorageClass(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 *v6; // rsi
  __int64 v7; // r8
  unsigned int v9; // [rsp+68h] [rbp-28h]
  __int16 *v10; // [rsp+70h] [rbp-20h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+78h] [rbp-18h] BYREF

  v10 = 0LL;
  if ( *(_BYTE *)a3 )
  {
    v9 = NtOfsCreateAttributeEx(a1, a2, (UNICODE_STRING *)&NtfsDSCString, 0x100u, 1, 1, &v10);
    if ( (v9 & 0x80000000) == 0 )
    {
      v6 = v10;
      NtOfsSetLength((_LIST_ENTRY *)a1, (__int64)v10, 8LL);
      NtOfsPutData(a1, (__int64)v6, 0LL, 8LL, (char *)a3);
      *(_BYTE *)(a2 + 232) = *(_BYTE *)a3;
      *(_DWORD *)(a2 + 236) = *(_DWORD *)(a3 + 4);
      IoStatus = 0LL;
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*((_QWORD *)v6 + 36) + 16LL), 0LL, 0, &IoStatus);
      NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
      if ( *(_BYTE *)(a1 + 28) )
      {
        NtOfsMarkFileModified(a1, a2, v7, 0x1000000);
      }
    }
  }
  else
  {
    v9 = NtfsClearDesiredStorageClass((_LIST_ENTRY *)a1, a2);
  }
  if ( v10 )
  {
    NtfsDecrementCloseCounts(a1, (__int64)v10, 0LL, 1, 0, 1, 0LL);
  }
  if ( NtfsStatusDebugFlags
    && v9
    && v9 != 294
    && v9 - 298 > 1
    && v9 < 0xFFFFFFED
    && v9 != -1073741608
    && v9 != -1073741802
    && v9 != -1073741807
    && v9 + 2147483643 > 1
    && v9 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v9, 0x440104u);
  }
  return v9;
}
