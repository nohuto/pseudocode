/*
 * XREFs of WfpCheckIpsecOkOnCalloutMatch @ 0x1400F5980
 * Callers:
 *     WfpIsLayerOffloadPossible @ 0x14005CCC0 (WfpIsLayerOffloadPossible.c)
 * Callees:
 *     IPsecSaOnConnectionOffloaded @ 0x140078AFC (IPsecSaOnConnectionOffloaded.c)
 *     IPSecIsOnlyActiveIPsec @ 0x1400F5A78 (IPSecIsOnlyActiveIPsec.c)
 *     WfpGetEpochContext @ 0x1400F60C0 (WfpGetEpochContext.c)
 *     IPSecLsoOffloadDisabled @ 0x140141BCC (IPSecLsoOffloadDisabled.c)
 */

__int64 __fastcall WfpCheckIpsecOkOnCalloutMatch(
        unsigned __int16 a1,
        __int64 a2,
        __int16 a3,
        __int16 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v10; // rdi
  int v13; // edx
  __int64 *v14; // r15
  __int64 *v15; // r12
  __int64 v17; // rbx
  __int16 v18; // [rsp+80h] [rbp+18h] BYREF
  __int16 v19; // [rsp+82h] [rbp+1Ah]

  a8 = 0LL;
  v10 = a7;
  v19 = a4;
  v18 = a3;
  WfpGetEpochContext(a7, a1, 6, 0, (__int64)&a8);
  if ( a8
    && (v14 = (__int64 *)(a8 + 80),
        v15 = (__int64 *)(a8 + 72),
        (unsigned int)IPSecIsOnlyActiveIPsec(a1 != 2 ? 0x29 : 0, v13, a5, (unsigned int)&v18, v10, a8 + 72, a8 + 80)) )
  {
    if ( !v10 || (*(_DWORD *)(v10 + 200) & 0x800) == 0 )
    {
      v17 = a9;
      if ( !*(_BYTE *)(a9 + 1) || (unsigned __int8)IPSecLsoOffloadDisabled() )
      {
        *(_BYTE *)(v17 + 2) &= 0xF8u;
      }
      else
      {
        *(_BYTE *)(v17 + 2) |= 2u;
        *(_BYTE *)(v17 + 2) ^= (IPsecSaOnConnectionOffloaded(a1, a5, a6, a3, a4, v10, *v15, *v14) ^ *(_BYTE *)(v17 + 2)) & 1;
      }
    }
  }
  else
  {
    *(_BYTE *)(a9 + 2) &= 0xF0u;
  }
  return 0LL;
}
