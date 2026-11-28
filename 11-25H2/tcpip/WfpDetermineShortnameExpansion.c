/*
 * XREFs of WfpDetermineShortnameExpansion @ 0x140117978
 * Callers:
 *     WfpAleFindPeerInformationForPeerName @ 0x14003DF8C (WfpAleFindPeerInformationForPeerName.c)
 * Callees:
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpAleIsNameIpAddress @ 0x140117A34 (WfpAleIsNameIpAddress.c)
 */

__int64 __fastcall WfpDetermineShortnameExpansion(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  __int64 v3; // rbx
  const void **v5; // rcx
  SIZE_T v8; // rax
  _DWORD *v9; // rcx
  __int64 IsNameIpAddress; // rax

  v3 = 0LL;
  v5 = *(const void ***)(a1 + 64);
  *a2 = 0;
  if ( *(_DWORD *)v5 == *((_DWORD *)v5 + 4) )
  {
    v8 = RtlCompareMemory(v5[1], v5[3], *(unsigned int *)v5);
    v9 = *(_DWORD **)(a1 + 64);
    if ( v8 == *v9 )
    {
      IsNameIpAddress = WfpAleIsNameIpAddress(v9, a3);
      v3 = IsNameIpAddress;
      if ( IsNameIpAddress )
      {
        WfpReportError(IsNameIpAddress, (int)"WfpDetermineShortnameExpansion");
      }
      else if ( !*a3 && !wcschr(*(const wchar_t **)(*(_QWORD *)(a1 + 64) + 8LL), 0x2Eu) )
      {
        *a2 = 1;
      }
    }
  }
  return v3;
}
