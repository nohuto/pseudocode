/*
 * XREFs of IPSecSetAleIPSecInboundSecurityState @ 0x140141C10
 * Callers:
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x14018A9F4 (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 *     IPSecProcessSecurePacketOnInboundTransportFilter @ 0x14027B400 (IPSecProcessSecurePacketOnInboundTransportFilter.c)
 * Callees:
 *     WfpAleIpsecForceInboundReauth @ 0x14015FA1C (WfpAleIpsecForceInboundReauth.c)
 *     IPsecIsResponderImpersonationSa @ 0x14027D5AC (IPsecIsResponderImpersonationSa.c)
 *     IPSecIsEncryptionSa @ 0x14027DE10 (IPSecIsEncryptionSa.c)
 *     IPSecIsSaRequireEncryption @ 0x14027EFC4 (IPSecIsSaRequireEncryption.c)
 *     IPSecIsSaPeerSupportsGuaranteeEncryption @ 0x14027EFF8 (IPSecIsSaPeerSupportsGuaranteeEncryption.c)
 *     IPSecGetSaNapContext @ 0x14027F104 (IPSecGetSaNapContext.c)
 */

void __fastcall IPSecSetAleIPSecInboundSecurityState(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r10
  __int64 v6; // r11
  __int64 v7; // r10
  __int64 v8; // r11
  __int64 v9; // r10
  __int64 v10; // r11
  int SaNapContext; // eax
  __int64 v12; // rcx
  __int64 v13; // r11
  __int64 v14; // r10
  __int32 v15; // eax
  int v16; // r9d
  __int64 v17; // r10
  __int64 v18; // r10
  __int64 v19; // r11
  __int32 v20; // ecx

  if ( a4 )
  {
    _InterlockedOr((volatile signed __int32 *)(a4 + 200), 1u);
    if ( (unsigned int)IPSecIsEncryptionSa(*(_QWORD *)(a1 + 8)) )
      _InterlockedOr((volatile signed __int32 *)(v5 + 200), 0x2000000u);
    else
      _InterlockedAnd((volatile signed __int32 *)(v5 + 200), 0xFDFFFFFF);
    if ( (unsigned int)IPSecIsSaRequireEncryption(*(_QWORD *)(v6 + 8)) )
      _InterlockedOr((volatile signed __int32 *)(v7 + 200), 0x4000000u);
    else
      _InterlockedAnd((volatile signed __int32 *)(v7 + 200), 0xFBFFFFFF);
    if ( (unsigned int)IPSecIsSaPeerSupportsGuaranteeEncryption(*(_QWORD *)(v8 + 8)) )
      _InterlockedOr((volatile signed __int32 *)(v9 + 200), 0x40u);
    SaNapContext = IPSecGetSaNapContext(*(_QWORD *)(v10 + 8));
    if ( SaNapContext != *(_DWORD *)(v14 + 296) )
    {
      v15 = IPSecGetSaNapContext(v12);
      if ( v15 != _InterlockedExchange((volatile __int32 *)(v17 + 296), v15) )
        _InterlockedOr((volatile signed __int32 *)(v17 + 48), 0x800000u);
      if ( !v16 && (*(_DWORD *)(v17 + 48) & 0x100000) == 0 )
        WfpAleIpsecForceInboundReauth(v17, a3, 0LL);
    }
    if ( (unsigned int)IPsecIsResponderImpersonationSa(*(_QWORD *)(v13 + 8) + 224LL)
      && (*(_DWORD *)(v18 + 48) & 0x100000) == 0 )
    {
      v20 = *(_DWORD *)(*(_QWORD *)(v19 + 8) + 216LL);
      if ( *(_DWORD *)(v18 + 192) != v20 )
        _InterlockedExchange((volatile __int32 *)(v18 + 192), v20);
    }
  }
}
