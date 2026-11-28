/*
 * XREFs of NtfsScanForFreeInstance @ 0x1401425C0
 * Callers:
 *     NtfsCreateAttributeWithValue @ 0x1401412F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1401B1430 (NtfsCreateAttributeWithAllocation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsScanForFreeInstance(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned int v3; // ebx
  unsigned __int64 v4; // r9
  unsigned int v7; // edx
  __int16 v8; // r10
  __int64 v9; // rcx
  unsigned __int16 *i; // r9
  __int64 v12; // r11
  unsigned int v13; // esi
  unsigned __int16 v14; // r8
  unsigned __int16 *v15; // r14
  unsigned __int16 v16; // ax
  unsigned int v17; // edi
  unsigned __int16 v18; // cx
  unsigned __int16 v19; // r10
  __int64 v20; // rcx
  _DWORD *v21; // rbp
  _WORD v22[128]; // [rsp+40h] [rbp-138h] BYREF

  v3 = 0;
  v4 = a3 + *(unsigned __int16 *)(a3 + 20);
  v7 = 0;
  v8 = -1;
  if ( *(_DWORD *)v4 == -1 )
    return (unsigned __int16)v3;
  do
  {
    if ( v7 >= 0x80 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 222906, v4, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x288000366BALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x366BAu);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 222906LL);
    }
    v9 = v7++;
    v22[v9] = *(_WORD *)(v4 + 14);
    v4 += *(unsigned int *)(v4 + 4);
    if ( v4 < a3 || v4 >= a3 + *(unsigned int *)(*(_QWORD *)(a2 + 96) + 360LL) )
    {
      v21 = (_DWORD *)(a2 + 8);
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 222914, v4, v21, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA8000366C2LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x366C2u);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v21, 0, 222914LL);
    }
  }
  while ( *(_DWORD *)v4 != -1 );
  if ( !v7 )
    return (unsigned __int16)v3;
  if ( v7 == 1 )
  {
    LOBYTE(v3) = v22[0] == 0;
    return (unsigned __int16)v3;
  }
  for ( i = v22; ; ++i )
  {
    v12 = v3 + 1;
    v13 = v12;
    v14 = v22[v3];
    if ( (unsigned int)v12 < v7 )
    {
      v15 = &v22[v12];
      do
      {
        v16 = *v15;
        v17 = v13;
        ++v15;
        v18 = v16;
        if ( v16 >= v14 )
        {
          v18 = v14;
          v17 = v3;
        }
        ++v13;
        v3 = v17;
        v14 = v18;
      }
      while ( v13 < v7 );
    }
    v19 = v8 + 1;
    if ( v19 != v14 )
      break;
    v8 = v14;
    v20 = v3;
    v3 = v12;
    v22[v20] = *i;
    *i = v14;
    if ( (unsigned int)v12 >= v7 )
      return (unsigned __int16)v7;
  }
  return v19;
}
