/*
 * XREFs of ?MapImageSizeToSHIL@@YAHH@Z @ 0x1805DB3D4
 * Callers:
 *     ?_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x1805DBC40 (-_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x18005DBD0 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?CalculateImageOverlaySideLength@@YAHH@Z @ 0x1801092D8 (-CalculateImageOverlaySideLength@@YAHH@Z.c)
 */

__int64 __fastcall MapImageSizeToSHIL(int a1)
{
  __int64 v2; // rcx
  int SystemMetrics; // r8d
  __int64 v5; // rdx
  int v6; // eax
  unsigned int v7; // ecx
  int v8; // [rsp+30h] [rbp+8h] BYREF

  SystemMetrics = GetSystemMetrics(11);
  if ( a1 <= SystemMetrics / 2 )
    return 0xFFFFFFFFLL;
  if ( a1 < SystemMetrics )
    return 1LL;
  if ( a1 == SystemMetrics )
    return 0xFFFFFFFFLL;
  v5 = (unsigned int)((3 * SystemMetrics) >> 31);
  if ( a1 <= 3 * SystemMetrics / 2 )
    return 0LL;
  LODWORD(v5) = 3 * SystemMetrics % 2;
  if ( (unsigned int)SHGetCurColorRes(v2, v5) < 0x18 )
    return 2LL;
  v8 = 48;
  SHLogicalToPhysicalDPI(0LL, &v8, 0LL);
  v6 = CalculateImageOverlaySideLength(a1);
  v7 = -1;
  if ( v6 == v8 )
    return 2;
  return v7;
}
