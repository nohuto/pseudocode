/*
 * XREFs of PciAllAliasesAvailable @ 0x140051988
 * Callers:
 *     PciIoArbiter_FindSuitableRange @ 0x14006ED70 (PciIoArbiter_FindSuitableRange.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1400343D0 (_guard_dispatch_icall.c)
 */

char __fastcall PciAllAliasesAvailable(__int64 a1, __int128 *a2)
{
  __int16 v4; // dx
  __int16 v5; // dx
  __int64 v6; // rcx
  UCHAR AttributeAvailableMask; // r14
  ULONGLONG v8; // rsi
  unsigned __int64 v9; // rdi
  __int64 v10; // rax
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  char result; // al
  __int128 v16; // [rsp+40h] [rbp-68h] BYREF
  __int128 v17; // [rsp+50h] [rbp-58h]
  __int128 v18; // [rsp+60h] [rbp-48h]
  __int128 v19; // [rsp+70h] [rbp-38h]
  __int128 v20; // [rsp+80h] [rbp-28h]
  BOOLEAN Available; // [rsp+B8h] [rbp+10h] BYREF

  Available = 0;
  v4 = *(_WORD *)(*(_QWORD *)(*((_QWORD *)a2 + 5) + 40LL) + 4LL);
  if ( (v4 & 0xC) != 0 )
  {
    v5 = v4 & 4;
    if ( (*((_BYTE *)a2 + 72) & 2) == 0 )
    {
      v6 = *((_QWORD *)a2 + 4);
      AttributeAvailableMask = 32;
      if ( (*(_DWORD *)(v6 + 40) & 0xFFFFFFFD) == 0 || (*(_DWORD *)(v6 + 44) & 1) != 0 )
        AttributeAvailableMask = 33;
      v8 = *(_QWORD *)a2;
      v9 = (-(__int64)(v5 != 0) & 0xFFFFFFFFFFFFF400uLL) + 4096;
      while ( 1 )
      {
        v8 += v9;
        if ( v8 > 0xFFFF )
          break;
        RtlIsRangeAvailable(
          *(PRTL_RANGE_LIST *)(a1 + 48),
          v8,
          v8 + *(_QWORD *)(*((_QWORD *)a2 + 5) + 16LL) - 1LL,
          *(_DWORD *)(*((_QWORD *)a2 + 5) + 36LL) & 1 | 2,
          AttributeAvailableMask,
          *(PVOID *)(a1 + 328),
          *(PRTL_CONFLICT_RANGE_CALLBACK *)(a1 + 336),
          &Available);
        if ( !Available )
        {
          v10 = *((_QWORD *)a2 + 5);
          v11 = a2[1];
          v16 = *a2;
          v12 = a2[2];
          v17 = v11;
          v13 = a2[3];
          *(_QWORD *)&v17 = v8;
          v18 = v12;
          v14 = a2[4];
          v19 = v13;
          v20 = v14;
          *((_QWORD *)&v17 + 1) = v8 + *(_QWORD *)(v10 + 16) - 1LL;
          result = (*(__int64 (__fastcall **)(__int64, __int128 *))(a1 + 272))(a1, &v16);
          if ( !result )
            return result;
        }
      }
    }
  }
  return 1;
}
