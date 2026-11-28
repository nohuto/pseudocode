/*
 * XREFs of IppLocalityUpdateInterfaceAddressConfig @ 0x14010B890
 * Callers:
 *     IppLoadOrCreateLocationTableForNetwork @ 0x14010B738 (IppLoadOrCreateLocationTableForNetwork.c)
 * Callees:
 *     IppLocalitySetOtherStatefulAddressConfig @ 0x14010B068 (IppLocalitySetOtherStatefulAddressConfig.c)
 *     IppNotifyInterfaceChange @ 0x1401403EC (IppNotifyInterfaceChange.c)
 *     McTemplateK0qsqqqq_EtwWriteTransfer @ 0x140178BD0 (McTemplateK0qsqqqq_EtwWriteTransfer.c)
 *     IppLocalitySetManagedAddressConfig @ 0x14017F7B0 (IppLocalitySetManagedAddressConfig.c)
 */

void __fastcall IppLocalityUpdateInterfaceAddressConfig(__m128i *a1, __int64 a2, int a3)
{
  char v3; // di
  char v6; // bp
  char v7; // al
  char v8; // al
  __m128i v9; // [rsp+50h] [rbp-28h]
  __int128 v10; // [rsp+60h] [rbp-18h] BYREF

  v3 = 0;
  if ( *(_DWORD *)(a2 + 408) && (*(_BYTE *)(a2 + 392) & 2) == 0 )
  {
    v6 = _mm_cvtsi128_si32(a1[4]);
    v9 = a1[4];
    if ( (unsigned __int8)(v6 - 1) <= 0xFDu )
    {
      v7 = *(_BYTE *)(a2 + 393);
      if ( (v7 & 1) == 0 )
      {
        v3 = 1;
        *(_BYTE *)(a2 + 393) = v7 | 1;
        if ( (byte_1402339C9 & 1) != 0 )
          McTemplateK0qsqqqq_EtwWriteTransfer(
            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 28LL),
            *(_QWORD *)a2,
            a3,
            *(_DWORD *)(a2 + 8),
            (__int64)"ManagedAddressConfiguration",
            1,
            2,
            **(_DWORD **)a2,
            *(_WORD *)(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 28LL));
      }
    }
    if ( (unsigned __int8)(v9.m128i_i8[1] - 1) <= 0xFDu )
    {
      v8 = *(_BYTE *)(a2 + 393);
      if ( (v8 & 2) == 0 )
      {
        v3 = 1;
        *(_BYTE *)(a2 + 393) = v8 | 2;
        if ( (byte_1402339C9 & 1) != 0 )
          McTemplateK0qsqqqq_EtwWriteTransfer(
            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 28LL),
            *(_QWORD *)a2,
            a3,
            *(_DWORD *)(a2 + 8),
            (__int64)"OtherStatefulConfiguration",
            1,
            2,
            **(_DWORD **)a2,
            *(_WORD *)(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 28LL));
      }
    }
    if ( (*(_BYTE *)(a2 + 393) & 1) != 0 && v6 == -1 )
    {
      v10 = *(_OWORD *)(a2 + 920);
      IppLocalitySetManagedAddressConfig(&v10, a1);
    }
    if ( (*(_BYTE *)(a2 + 393) & 2) != 0 && v9.m128i_i8[1] == -1 )
    {
      v10 = *(_OWORD *)(a2 + 920);
      IppLocalitySetOtherStatefulAddressConfig(&v10, (__int64)a1);
    }
    if ( v3 )
      IppNotifyInterfaceChange(a2, 0, 0, 0, 19);
  }
}
