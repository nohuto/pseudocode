/*
 * XREFs of ??$GetGuidForNameImpl@_W@detail@tld@@YA?AU_GUID@@PEB_W@Z @ 0x18012DDA4
 * Callers:
 *     ?LogInFlightAggregateEventPartC@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x18005E8F4 (-LogInFlightAggregateEventPartC@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_ptr@V.c)
 *     ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180060118 (-AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 *     ?FireMetricTraceloggingDynamicEvent@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@VJsonIterator@@@Z @ 0x18012DB68 (-FireMetricTraceloggingDynamicEvent@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_p.c)
 * Callees:
 *     ?Drain@Sha1ForNonSecretPurposes@detail@tld@@AEAAXXZ @ 0x18012DFB8 (-Drain@Sha1ForNonSecretPurposes@detail@tld@@AEAAXXZ.c)
 *     ?Finish@Sha1ForNonSecretPurposes@detail@tld@@QEAAPEAEXZ @ 0x18012E17C (-Finish@Sha1ForNonSecretPurposes@detail@tld@@QEAAPEAEXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

_OWORD *__fastcall tld::detail::GetGuidForNameImpl<wchar_t>(_OWORD *a1, WCHAR *a2)
{
  unsigned int v2; // eax
  __int64 v5; // rsi
  _BYTE *v6; // rbx
  WCHAR v7; // cx
  unsigned __int8 *v8; // rax
  __int128 v9; // xmm0
  _OWORD *result; // rax
  unsigned int cchDest; // ebx
  __int64 v12; // rdx
  int v13; // r8d
  WCHAR v14; // si
  int v15; // r14d
  unsigned int v16; // ebx
  __int64 v17; // rcx
  __int64 v18; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v19; // [rsp+60h] [rbp-A8h]
  int v20; // [rsp+64h] [rbp-A4h]
  int v21; // [rsp+68h] [rbp-A0h]
  int v22; // [rsp+6Ch] [rbp-9Ch]
  int v23; // [rsp+70h] [rbp-98h]
  int v24; // [rsp+74h] [rbp-94h]
  _BYTE v25[320]; // [rsp+78h] [rbp-90h]
  WCHAR DestStr[16]; // [rsp+1B8h] [rbp+B0h] BYREF

  v20 = 1732584193;
  v2 = 0;
  v18 = 0LL;
  v19 = 0;
  v21 = -271733879;
  v5 = 16LL;
  v22 = -1732584194;
  v23 = 271733878;
  v6 = &tld::detail::NamespaceValue;
  v24 = -1009589776;
  do
  {
    v25[v2] = *v6;
    v2 = v19 + 1;
    v19 = v2;
    if ( v2 == 64 )
    {
      tld::detail::Sha1ForNonSecretPurposes::Drain((tld::detail::Sha1ForNonSecretPurposes *)&v18);
      v2 = v19;
    }
    ++v6;
    --v5;
  }
  while ( v5 );
  v7 = *a2;
  if ( *a2 )
  {
    cchDest = 0;
    while ( 1 )
    {
      v12 = cchDest;
      ++a2;
      v13 = 1;
      if ( (unsigned __int16)(v7 + 10240) <= 0x3FFu && (unsigned __int16)(*a2 + 9216) <= 0x3FFu )
      {
        DestStr[cchDest + 1] = *a2++;
        v13 = 2;
      }
      v14 = *a2;
      cchDest += v13;
      DestStr[v12] = v7;
      if ( !v14 || cchDest >= 0xF )
      {
        LCMapStringEx((LPCWSTR)&Src, 0xA00u, DestStr, cchDest, DestStr, cchDest, 0LL, 0LL, 0LL);
        v15 = 2 * cchDest;
        v16 = 0;
        if ( v15 )
        {
          v17 = v19;
          do
          {
            v25[v17] = *((_BYTE *)DestStr + v16);
            v17 = v19 + 1;
            v19 = v17;
            if ( (_DWORD)v17 == 64 )
            {
              tld::detail::Sha1ForNonSecretPurposes::Drain((tld::detail::Sha1ForNonSecretPurposes *)&v18);
              v17 = v19;
            }
            ++v16;
          }
          while ( v16 != v15 );
        }
        if ( !v14 )
          break;
        cchDest = 0;
      }
      v7 = *a2;
    }
  }
  v8 = tld::detail::Sha1ForNonSecretPurposes::Finish((tld::detail::Sha1ForNonSecretPurposes *)&v18);
  v8[7] &= 0xFu;
  v8[7] |= 0x50u;
  v9 = *(_OWORD *)v8;
  result = a1;
  *a1 = v9;
  return result;
}
