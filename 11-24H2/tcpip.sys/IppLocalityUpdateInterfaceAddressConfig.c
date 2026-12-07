/*
 * XREFs of IppLocalityUpdateInterfaceAddressConfig
 * Callers:
 *     IppLoadOrCreateLocationTableForNetwork
 * Callees:
 *     IppLocalitySetManagedAddressConfig
 *     IppLocalitySetOtherStatefulAddressConfig
 *     IppNotifyInterfaceChange
 *     McTemplateK0qsqqqq_EtwWriteTransfer
 */

void __fastcall IppLocalityUpdateInterfaceAddressConfig(__int64 a1, int *a2, __int64 a3)
{
  char v3; // di
  char v6; // bp
  char v7; // al
  char v8; // al
  __int128 v9; // [rsp+50h] [rbp-28h]
  __int128 v10; // [rsp+60h] [rbp-18h] BYREF

  v3 = 0;
  if ( a2[102] && (a2[98] & 2) == 0 )
  {
    v6 = _mm_cvtsi128_si32(*(__m128i *)(a1 + 64));
    v9 = *(_OWORD *)(a1 + 64);
    if ( (unsigned __int8)(v6 - 1) <= 0xFDu )
    {
      v7 = *((_BYTE *)a2 + 393);
      if ( (v7 & 1) == 0 )
      {
        v3 = 1;
        *((_BYTE *)a2 + 393) = v7 | 1;
        if ( (unk_1402339C9 & 1) != 0 )
        {
          McTemplateK0qsqqqq_EtwWriteTransfer(
            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 28LL),
            *(_QWORD *)a2,
            a3,
            a2[2],
            "ManagedAddressConfiguration",
            1,
            2,
            **(_DWORD **)a2,
            *(_WORD *)(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 28LL));
        }
      }
    }
    if ( (unsigned __int8)(BYTE1(v9) - 1) <= 0xFDu )
    {
      v8 = *((_BYTE *)a2 + 393);
      if ( (v8 & 2) == 0 )
      {
        v3 = 1;
        *((_BYTE *)a2 + 393) = v8 | 2;
        if ( (unk_1402339C9 & 1) != 0 )
        {
          McTemplateK0qsqqqq_EtwWriteTransfer(
            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 28LL),
            *(_QWORD *)a2,
            a3,
            a2[2],
            "OtherStatefulConfiguration",
            1,
            2,
            **(_DWORD **)a2,
            *(_WORD *)(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 28LL));
        }
      }
    }
    if ( (*((_BYTE *)a2 + 393) & 1) != 0 && v6 == -1 )
    {
      v10 = *(_OWORD *)(a2 + 230);
      IppLocalitySetManagedAddressConfig(&v10, a1);
    }
    if ( (*((_BYTE *)a2 + 393) & 2) != 0 && BYTE1(v9) == 0xFF )
    {
      v10 = *(_OWORD *)(a2 + 230);
      IppLocalitySetOtherStatefulAddressConfig(&v10, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)a1);
    }
    if ( v3 )
    {
      IppNotifyInterfaceChange((__int64)a2, 0, 0, 0LL, 0x13u);
    }
  }
}
