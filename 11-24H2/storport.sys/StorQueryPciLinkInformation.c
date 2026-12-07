/*
 * XREFs of StorQueryPciLinkInformation
 * Callers:
 *     RaidAdapterStorageInternalQueryPropertyIoctl
 * Callees:
 *     _guard_dispatch_icall
 *     RaidGetLinkConfigInterface
 */

__int64 __fastcall StorQueryPciLinkInformation(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax
  __int64 v6; // rdi
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0LL;
  *a3 = 0LL;
  if ( *(_DWORD *)(a1 + 4276) != 17 || (*(_BYTE *)(a1 + 112) & 0x20) != 0 )
  {
    return 3221225659LL;
  }
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL) < 0xCu )
  {
    return 3221225507LL;
  }
  v6 = *(_QWORD *)(a2 + 24);
  if ( !v6 )
  {
    return 3221225485LL;
  }
  if ( !*(_QWORD *)(a1 + 6216) )
  {
    result = RaidGetLinkConfigInterface(*(_QWORD **)(a1 + 8), &v7);
    if ( (int)result < 0 )
    {
      return result;
    }
    if ( !v7 )
    {
      return 3221225858LL;
    }
    *(_QWORD *)(a1 + 6216) = v7;
  }
  *(_QWORD *)v6 = 0LL;
  *(_DWORD *)(v6 + 8) = 0;
  result = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(a1 + 6216) + 40LL))(
             *(_QWORD *)(*(_QWORD *)(a1 + 6216) + 8LL),
             v6);
  if ( (int)result >= 0 )
  {
    *a3 = 12LL;
  }
  return result;
}
