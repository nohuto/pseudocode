/*
 * XREFs of NtfsClearDesiredStorageClass @ 0x1400B989C
 * Callers:
 *     NtfsSetDesiredStorageClass @ 0x14014F894 (NtfsSetDesiredStorageClass.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecrementCloseCounts @ 0x14001D160 (NtfsDecrementCloseCounts.c)
 *     NtOfsDeleteAttribute @ 0x140124FA4 (NtOfsDeleteAttribute.c)
 *     NtOfsMarkFileModified @ 0x14014E324 (NtOfsMarkFileModified.c)
 *     NtOfsCreateAttributeEx @ 0x14014FA48 (NtOfsCreateAttributeEx.c)
 */

__int64 __fastcall NtfsClearDesiredStorageClass(__int64 a1, __int64 a2)
{
  int Attribute; // eax
  __int64 v5; // r8
  unsigned int v7; // [rsp+40h] [rbp-18h]
  __int64 v8; // [rsp+70h] [rbp+18h] BYREF

  v8 = 0LL;
  if ( !*(_BYTE *)(a2 + 232) )
    goto LABEL_2;
  Attribute = NtOfsCreateAttributeEx(a1, a2, (int)&NtfsDSCString, 256, 2, 1, (__int64)&v8);
  v7 = Attribute;
  if ( Attribute == -1073741772 )
  {
    *(_BYTE *)(a2 + 232) = 0;
LABEL_2:
    v7 = 0;
    goto LABEL_7;
  }
  if ( Attribute >= 0 )
  {
    NtOfsDeleteAttribute(a1, a2, v8);
    NtOfsMarkFileModified(a1, a2, v5, 0x1000000LL);
    *(_BYTE *)(a2 + 232) = 0;
  }
LABEL_7:
  if ( v8 )
    NtfsDecrementCloseCounts(a1, v8, 0LL, 1, 0, 1, 0LL);
  if ( NtfsStatusDebugFlags
    && v7
    && v7 != 294
    && v7 - 298 > 1
    && v7 < 0xFFFFFFED
    && v7 != -1073741608
    && v7 != -1073741802
    && v7 != -1073741807
    && v7 + 2147483643 > 1
    && v7 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v7, 0x440153u);
  }
  return v7;
}
