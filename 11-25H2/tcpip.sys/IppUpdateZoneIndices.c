/*
 * XREFs of IppUpdateZoneIndices
 * Callers:
 *     IppCommitSetAllInterfaceParameters
 * Callees:
 *     __security_check_cookie
 *     IppEnumerateAdaptiveTableEntry
 *     IppInvalidateDestinationCache
 *     IppNotifyAddressChange
 *     IppNotifyInterfaceChange
 */

PVOID *__fastcall IppUpdateZoneIndices(__int64 a1, __int64 a2)
{
  PVOID *result; // rax
  _DWORD *v3; // r9
  int v5; // ecx
  bool v6; // si
  int v7; // ecx
  bool v8; // di
  __int64 v9; // r8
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
    {
      v6 = 1;
    }
  }
  v7 = *(_DWORD *)(a2 + 20);
  v8 = 0;
  if ( v7 != -1 )
  {
    result = (PVOID *)(*(_DWORD *)(a1 + 788) & 0xFFFFFFF);
    if ( v7 != (_DWORD)result )
    {
      v8 = 1;
    }
  }
  LODWORD(v9) = 2;
  do
  {
    if ( *v3 != -1 )
    {
      a2 = (unsigned int)(v9 - 2);
      *(_DWORD *)(a1 + 4 * a2 + 776) = ((_DWORD)v9 << 28) | *(_DWORD *)(a1 + 4 * a2 + 776) & 0xFFFFFFF;
      result = (PVOID *)(((_DWORD)v9 << 28) | *v3 & 0xFFFFFFFu);
      *(_DWORD *)(a1 + 4 * a2 + 776) = (_DWORD)result;
    }
    v9 = (unsigned int)(v9 + 1);
    ++v3;
  }
  while ( (int)v9 < 14 );
  if ( *(_DWORD *)(a1 + 40) && (v6 || v8) )
  {
    IppInvalidateDestinationCache(*(_QWORD *)a1, a2, v9);
    IppNotifyInterfaceChange(a1, 0, 0, 0LL, 2u);
    memset(v13, 0, sizeof(v13));
    while ( 1 )
    {
      result = IppEnumerateAdaptiveTableEntry((PVOID **)(a1 + 592), (ULONG *)v13);
      if ( !result )
      {
        break;
      }
      v10 = (__int64)(result - 9);
      v11 = (__int64)*(result - 7);
      v12 = *(_DWORD *)(v11 + 8) >> 28;
      if ( (_DWORD)v12 == 2 && v6 || (_DWORD)v12 == 5 && v8 )
      {
        *(_DWORD *)(v11 + 8) ^= (*(_DWORD *)(a1 + 4 * v12 + 768) ^ *(_DWORD *)(v11 + 8)) & 0xFFFFFFF;
        if ( *(_DWORD *)(v10 + 104) == 4 )
        {
          IppNotifyAddressChange(v10, 0, 9);
        }
      }
    }
  }
  return result;
}
