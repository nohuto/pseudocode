/*
 * XREFs of _lambda_86e65edf426afffa470f4e224475e24b_::operator() @ 0x1803B2FF8
 * Callers:
 *     CCollapsibleDeviceList::_ForEachTile__lambda_86e65edf426afffa470f4e224475e24b___ @ 0x1803B2F60 (CCollapsibleDeviceList--_ForEachTile__lambda_86e65edf426afffa470f4e224475e24b___.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z @ 0x180254E68 (-Insert@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI@.c)
 *     ?_GetDeviceTileID@CCollapsibleDeviceList@@KAJPEAVElement@DirectUI@@PEAPEAG@Z @ 0x1803B3D14 (-_GetDeviceTileID@CCollapsibleDeviceList@@KAJPEAVElement@DirectUI@@PEAPEAG@Z.c)
 */

char __fastcall lambda_86e65edf426afffa470f4e224475e24b_::operator()(__int64 a1, struct DirectUI::Element *a2)
{
  unsigned __int64 v2; // rbx
  const WCHAR *v5; // r14
  _QWORD *v6; // rsi
  int v7; // ebx
  LPCWCH lpString2; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+38h] [rbp-30h]
  __int64 v11; // [rsp+40h] [rbp-28h]

  v2 = 0LL;
  lpString2 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
  v10 = -1LL;
  v11 = -1LL;
  if ( (int)CCollapsibleDeviceList::_GetDeviceTileID(a2, (unsigned __int16 **)&lpString2) >= 0 )
  {
    v5 = lpString2;
    v6 = *(_QWORD **)a1;
    while ( v2 < v6[1] )
    {
      if ( CompareStringOrdinal((LPCWCH)(*(_QWORD *)(*v6 + 8 * v2) + 16LL), -1, v5, -1, 1) == 2 )
      {
        if ( (_DWORD)v2 != -1 )
          goto LABEL_8;
        break;
      }
      ++v2;
    }
    **(_DWORD **)(a1 + 16) = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
                               **(_QWORD **)(a1 + 8),
                               ***(_DWORD ***)(a1 + 8) & 0xFFFFFFF,
                               (__int64)a2);
  }
LABEL_8:
  v7 = **(_DWORD **)(a1 + 16) >> 31;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
  return v7;
}
