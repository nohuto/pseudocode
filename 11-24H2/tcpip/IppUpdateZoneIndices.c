/*
 * XREFs of IppUpdateZoneIndices @ 0x1401089D8
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1400D92D4 (IppCommitSetAllInterfaceParameters.c)
 * Callees:
 *     IppEnumerateAdaptiveTableEntry @ 0x14004E170 (IppEnumerateAdaptiveTableEntry.c)
 *     IppNotifyAddressChange @ 0x140097D3C (IppNotifyAddressChange.c)
 *     IppInvalidateDestinationCache @ 0x1400D81C8 (IppInvalidateDestinationCache.c)
 *     IppNotifyInterfaceChange @ 0x1401403EC (IppNotifyInterfaceChange.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

PVOID *__fastcall IppUpdateZoneIndices(__int64 a1, __int64 a2)
{
  PVOID *result; // rax
  _DWORD *v3; // r9
  int v5; // ecx
  bool v6; // si
  int v7; // ecx
  bool v8; // di
  int i; // r8d
  __int64 v10; // rcx
  __int64 v11; // r9
  __int64 v12; // rax
  _OWORD v13[2]; // [rsp+30h] [rbp-48h] BYREF

  result = 0LL;
  v3 = (_DWORD *)(a2 + 8);
  DWORD1(v13[0]) = 0;
  v5 = *(_DWORD *)(a2 + 8);
  v6 = 0;
  if ( v5 != -1 )
  {
    result = (PVOID *)(*(_DWORD *)(a1 + 776) & 0xFFFFFFF);
    if ( v5 != (_DWORD)result )
      v6 = 1;
  }
  v7 = *(_DWORD *)(a2 + 20);
  v8 = 0;
  if ( v7 != -1 )
  {
    result = (PVOID *)(*(_DWORD *)(a1 + 788) & 0xFFFFFFF);
    if ( v7 != (_DWORD)result )
      v8 = 1;
  }
  for ( i = 2; i < 14; ++i )
  {
    if ( *v3 != -1 )
    {
      a2 = (unsigned int)(i - 2);
      *(_DWORD *)(a1 + 4 * a2 + 776) = (i << 28) | *(_DWORD *)(a1 + 4 * a2 + 776) & 0xFFFFFFF;
      result = (PVOID *)((i << 28) | *v3 & 0xFFFFFFFu);
      *(_DWORD *)(a1 + 4 * a2 + 776) = (_DWORD)result;
    }
    ++v3;
  }
  if ( *(_DWORD *)(a1 + 40) && (v6 || v8) )
  {
    IppInvalidateDestinationCache(*(_QWORD *)a1, a2, i);
    IppNotifyInterfaceChange(a1, 0, 0, 0, 2);
    memset(v13, 0, sizeof(v13));
    while ( 1 )
    {
      result = IppEnumerateAdaptiveTableEntry((PVOID **)(a1 + 592), (ULONG *)v13);
      if ( !result )
        break;
      v10 = (__int64)(result - 9);
      v11 = (__int64)*(result - 7);
      v12 = *(_DWORD *)(v11 + 8) >> 28;
      if ( (_DWORD)v12 == 2 && v6 || (_DWORD)v12 == 5 && v8 )
      {
        *(_DWORD *)(v11 + 8) ^= (*(_DWORD *)(a1 + 4 * v12 + 768) ^ *(_DWORD *)(v11 + 8)) & 0xFFFFFFF;
        if ( *(_DWORD *)(v10 + 104) == 4 )
          IppNotifyAddressChange(v10, 0, 9);
      }
    }
  }
  return result;
}
