/*
 * XREFs of ExpressRootPortInterruptRoutine @ 0x14001A140
 * Callers:
 *     <none>
 * Callees:
 *     ExpressBridgePcInterruptRoutine @ 0x140006E8C (ExpressBridgePcInterruptRoutine.c)
 *     ExpressBridgeHotPlugInterruptRoutine @ 0x1400198C0 (ExpressBridgeHotPlugInterruptRoutine.c)
 *     ExpressRootPortPmeInterruptRoutine @ 0x14001A238 (ExpressRootPortPmeInterruptRoutine.c)
 *     ExpressRootPortAerInterruptRoutine @ 0x14001A370 (ExpressRootPortAerInterruptRoutine.c)
 */

char __fastcall ExpressRootPortInterruptRoutine(__int64 a1, __int64 a2)
{
  char v2; // bl
  char v4; // si
  char v5; // al
  char v7; // [rsp+31h] [rbp-Fh] BYREF
  char v8; // [rsp+32h] [rbp-Eh] BYREF
  char v9; // [rsp+33h] [rbp-Dh]
  _BYTE v10[12]; // [rsp+34h] [rbp-Ch] BYREF
  char v11; // [rsp+68h] [rbp+28h] BYREF
  char v12; // [rsp+70h] [rbp+30h] BYREF
  char v13; // [rsp+78h] [rbp+38h] BYREF

  v2 = 0;
  v9 = 0;
  v10[0] = 0;
  v8 = 0;
  v7 = 0;
  v13 = 0;
  ExpressBridgePcInterruptRoutine(a2, v10, &v7);
  ExpressRootPortAerInterruptRoutine(a2);
  ExpressRootPortPmeInterruptRoutine(a2, &v8, &v13);
  v4 = 0;
  v11 = 0;
  v5 = 0;
  v12 = 0;
  if ( *(_BYTE *)(a2 + 2432) )
  {
    ExpressBridgeHotPlugInterruptRoutine(
      a2,
      *(_QWORD *)(a2 + 2440),
      (volatile signed __int32 *)(a2 + 2464),
      &v11,
      (__int64)&v12);
    v5 = v12;
    v4 = v11;
  }
  if ( v13 || v5 || v7 )
    KeInsertQueueDpc((PRKDPC)(*(_QWORD *)(**(_QWORD **)(a2 + 8) + 264LL) + 200LL), 0LL, (PVOID)a2);
  if ( v8 || v4 || v9 || v10[0] )
    return 1;
  return v2;
}
