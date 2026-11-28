/*
 * XREFs of ExpressBridgeHotPlugInterruptRoutine @ 0x1400198C0
 * Callers:
 *     ExpressRootPortMessageRoutine @ 0x140006AF0 (ExpressRootPortMessageRoutine.c)
 *     ExpressBridgeSimulateHotPlugInterrupt @ 0x140019850 (ExpressBridgeSimulateHotPlugInterrupt.c)
 *     ExpressRootPortInterruptRoutine @ 0x14001A140 (ExpressRootPortInterruptRoutine.c)
 *     ExpressDownstreamSwitchPortInterruptRoutine @ 0x14002D540 (ExpressDownstreamSwitchPortInterruptRoutine.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1400070D0 (PciReadSlotConfig.c)
 *     PciWriteSlotConfig @ 0x140007984 (PciWriteSlotConfig.c)
 */

void __fastcall ExpressBridgeHotPlugInterruptRoutine(
        __int64 a1,
        __int64 a2,
        volatile signed __int32 *a3,
        _BYTE *a4,
        __int64 a5)
{
  _BYTE *v5; // r13
  char v6; // di
  __int64 v8; // rdx
  int v12; // r14d
  __int16 v13; // dx
  __int16 v14; // cx
  __int16 v15; // ax
  bool v16; // zf
  __int16 v17; // [rsp+70h] [rbp+40h] BYREF
  __int16 v18; // [rsp+88h] [rbp+58h] BYREF

  v5 = (_BYTE *)a5;
  v6 = 0;
  v17 = 0;
  v8 = *(_QWORD *)(a1 + 8);
  v18 = 0;
  *a4 = 0;
  *v5 = 0;
  if ( (*(_DWORD *)(v8 + 920) & 0x4000000) == 0 )
  {
    LOWORD(a5) = 0;
    PciReadSlotConfig(
      *(_QWORD *)(*(_QWORD *)v8 + 104LL),
      *(_DWORD *)(v8 + 8),
      (unsigned __int8 *)&v17,
      *(unsigned __int8 *)(v8 + 929) + 24,
      2u);
    if ( (v17 & 0x20) != 0 )
    {
      v12 = 10;
      do
      {
        --v12;
        PciReadSlotConfig(
          *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
          *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
          (unsigned __int8 *)&v18,
          *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 26,
          2u);
        v13 = v17;
        v14 = v18;
        if ( (v17 & 0x10) != 0 && (v18 & 0x10) != 0 )
        {
          if ( *(_BYTE *)(a2 + 179) )
            ++*(_DWORD *)(a2 + 180);
          v6 = 1;
          v15 = a5 | 0x10;
          *(_BYTE *)(a2 + 179) = 1;
          LOWORD(a5) = v15;
        }
        else
        {
          v15 = a5;
        }
        if ( (v13 & 1) != 0 && (v14 & 1) != 0 )
        {
          *(_DWORD *)(a2 + 436) |= 4u;
          v6 = 1;
          v15 |= 1u;
          LOWORD(a5) = v15;
        }
        if ( (v13 & 2) != 0 && (v14 & 2) != 0 )
        {
          *(_DWORD *)(a2 + 436) |= 0x10u;
          v6 = 1;
          v15 |= 2u;
          LOWORD(a5) = v15;
        }
        if ( (v13 & 4) != 0 && (v14 & 4) != 0 )
        {
          *(_DWORD *)(a2 + 436) |= 2u;
          v6 = 1;
          v15 |= 4u;
          LOWORD(a5) = v15;
        }
        if ( (v13 & 8) != 0 && (v14 & 8) != 0 )
        {
          *(_DWORD *)(a2 + 436) |= 1u;
          v6 = 1;
          v15 |= 8u;
          LOWORD(a5) = v15;
        }
        if ( (v13 & 0x1000) != 0 && (v14 & 0x100) != 0 )
        {
          v6 = 1;
          *(_DWORD *)(a2 + 436) |= 8u;
          v15 |= 0x100u;
          LOWORD(a5) = v15;
        }
        if ( v15 )
        {
          if ( !_bittest64((const signed __int64 *)(**(_QWORD **)(a1 + 8) + 736LL), 0x26u) )
          {
            *a4 = 1;
            *v5 = 1;
            _InterlockedOr(a3, 2u);
          }
          PciWriteSlotConfig(
            *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
            *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
            (__int64)&a5,
            *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 26,
            2u);
          v14 = v18;
        }
        if ( v14 == -1 )
          break;
        if ( !v12 )
          break;
        v16 = v6 == 0;
        v6 = 0;
      }
      while ( !v16 );
    }
  }
}
