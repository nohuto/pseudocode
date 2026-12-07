/*
 * XREFs of IPSecNoteOffloadCapableInterfaces
 * Callers:
 *     IPSecSetOffloadInterfaceParams
 * Callees:
 *     IPSecCapabilityHasIPsecLSOOffloadV2
 *     IPSecCapabilityHasIPsecOffloadV1
 *     IPSecCapabilityHasIPsecOffloadV2
 *     IPSecCapabilityHasIPv4IPsecOffloadV2
 *     IPSecCapabilityHasIPv6IPsecOffloadV2
 */

bool __fastcall IPSecNoteOffloadCapableInterfaces(__int64 a1, __int64 a2)
{
  __int64 v2; // r11
  __int64 v3; // r9
  bool result; // al
  __int64 v5; // r10
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx

  v2 = a2;
  v3 = a1;
  if ( a1 && (*(_DWORD *)(a1 + 208) & 1) != 0 )
  {
    if ( *(_DWORD *)(a1 + 80) == 1 && IPSecCapabilityHasIPsecOffloadV1(a1 + 88) )
    {
      _InterlockedDecrement(&dword_14022F844);
      _InterlockedDecrement(&dword_14022F848);
    }
    if ( *(_DWORD *)(v3 + 80) == 2 && IPSecCapabilityHasIPsecOffloadV2(v3 + 88) )
    {
      _InterlockedDecrement(&dword_14022F844);
      if ( IPSecCapabilityHasIPv4IPsecOffloadV2(v8) )
      {
        _InterlockedDecrement(&dword_14022F848);
      }
      if ( IPSecCapabilityHasIPv6IPsecOffloadV2(v9) )
      {
        _InterlockedDecrement(&dword_14022F84C);
      }
      if ( IPSecCapabilityHasIPsecLSOOffloadV2(v10) )
      {
        _InterlockedDecrement(&gIPSecNumIPsecLsoOffloadIf);
      }
    }
  }
  result = IPSecCapabilityHasIPsecOffloadV1(v2);
  if ( result )
  {
    _InterlockedIncrement(&dword_14022F844);
    _InterlockedIncrement(&dword_14022F848);
  }
  else
  {
    result = IPSecCapabilityHasIPsecOffloadV2(v5);
    if ( result )
    {
      _InterlockedIncrement(&dword_14022F844);
      if ( IPSecCapabilityHasIPv4IPsecOffloadV2(v6) )
      {
        _InterlockedIncrement(&dword_14022F848);
      }
      if ( IPSecCapabilityHasIPv6IPsecOffloadV2(v7) )
      {
        _InterlockedIncrement(&dword_14022F84C);
      }
      result = IPSecCapabilityHasIPsecLSOOffloadV2(v11);
      if ( result )
      {
        _InterlockedIncrement(&gIPSecNumIPsecLsoOffloadIf);
      }
    }
  }
  return result;
}
