/*
 * XREFs of NtfsSetDesiredStorageClass @ 0x14014F974
 * Callers:
 *     NtfsSetDesiredStorageClassInfo @ 0x14014DE38 (NtfsSetDesiredStorageClassInfo.c)
 *     NtfsCreateNewFile @ 0x140249E70 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecrementCloseCounts @ 0x14001D160 (NtfsDecrementCloseCounts.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x14002A660 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsClearDesiredStorageClass @ 0x1400B989C (NtfsClearDesiredStorageClass.c)
 *     NtOfsMarkFileModified @ 0x14014E404 (NtOfsMarkFileModified.c)
 *     NtOfsCreateAttributeEx @ 0x14014FB28 (NtOfsCreateAttributeEx.c)
 *     NtOfsSetLength @ 0x140150FB0 (NtOfsSetLength.c)
 *     NtOfsPutData @ 0x140152A50 (NtOfsPutData.c)
 */

__int64 __fastcall NtfsSetDesiredStorageClass(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rsi
  __int64 v7; // r8
  unsigned int Attribute; // [rsp+68h] [rbp-28h]
  __int64 v10; // [rsp+70h] [rbp-20h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+78h] [rbp-18h] BYREF

  v10 = 0LL;
  if ( *(_BYTE *)a3 )
  {
    Attribute = NtOfsCreateAttributeEx(a1, a2, (int)&NtfsDSCString, 256, 1, 1, (__int64)&v10);
    if ( (Attribute & 0x80000000) == 0 )
    {
      v6 = v10;
      NtOfsSetLength(a1);
      NtOfsPutData(a1, v6, 0, 8, a3);
      *(_BYTE *)(a2 + 232) = *(_BYTE *)a3;
      *(_DWORD *)(a2 + 236) = *(_DWORD *)(a3 + 4);
      IoStatus = 0LL;
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v6 + 288) + 16LL), 0LL, 0, &IoStatus);
      NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
      if ( *(_BYTE *)(a1 + 28) )
        NtOfsMarkFileModified(a1, a2, v7, 0x1000000);
    }
  }
  else
  {
    Attribute = NtfsClearDesiredStorageClass(a1, a2);
  }
  if ( v10 )
    NtfsDecrementCloseCounts(a1, v10, 0LL, 1, 0, 1, 0LL);
  if ( NtfsStatusDebugFlags
    && Attribute
    && Attribute != 294
    && Attribute - 298 > 1
    && Attribute < 0xFFFFFFED
    && Attribute != -1073741608
    && Attribute != -1073741802
    && Attribute != -1073741807
    && Attribute + 2147483643 > 1
    && Attribute != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, Attribute, 0x440104u);
  }
  return Attribute;
}
