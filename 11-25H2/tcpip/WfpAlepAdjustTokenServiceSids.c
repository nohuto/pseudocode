/*
 * XREFs of WfpAlepAdjustTokenServiceSids @ 0x1400E8A50
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1400E1D78 (WfpAleAcquireTokenInformationFromToken.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpAlepAdjustTokenServiceSids(__int64 a1)
{
  __int64 v1; // rdi
  unsigned int i; // ebx
  __int64 v3; // r14
  __int64 v4; // rcx
  int v5; // eax

  v1 = *(_QWORD *)(a1 + 224);
  for ( i = 0; i < *(_DWORD *)v1; ++i )
  {
    v3 = *(_QWORD *)(v1 + 8);
    if ( *RtlSubAuthorityCountSid(*(PSID *)(v3 + 16LL * i)) && *RtlSubAuthoritySid(*(PSID *)(v3 + 16LL * i), 0) == 80 )
    {
      v4 = *(_QWORD *)(v1 + 8);
      v5 = *(_DWORD *)(v4 + 16LL * i + 8);
      if ( (v5 & 0x10) == 0 )
        *(_DWORD *)(v4 + 16LL * i + 8) = v5 | 4;
    }
  }
}
