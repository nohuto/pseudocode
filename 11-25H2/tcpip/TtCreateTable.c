/*
 * XREFs of TtCreateTable @ 0x14009B374
 * Callers:
 *     IppCreateInterface @ 0x14009A2B0 (IppCreateInterface.c)
 *     Ipv6pInitializeRouterContext @ 0x14009E570 (Ipv6pInitializeRouterContext.c)
 *     IppInitializeMfeSet @ 0x14012C3F0 (IppInitializeMfeSet.c)
 *     IppInitializeIprLockedSet @ 0x14017E8E8 (IppInitializeIprLockedSet.c)
 *     IppInitializeReassembler @ 0x140184FC8 (IppInitializeReassembler.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TtCreateTable(int a1, __int16 a2, char a3)
{
  unsigned __int16 v5; // dx
  unsigned __int16 v6; // bx
  __int64 v7; // rdx
  __int64 result; // rax
  __int64 v9; // rdi
  _QWORD *v10; // rax
  __int64 v11; // [rsp+30h] [rbp-28h] BYREF
  int v12; // [rsp+38h] [rbp-20h]
  int v13; // [rsp+3Ch] [rbp-1Ch]

  v5 = ((unsigned __int16)(((unsigned __int16)(a2 - 1) >> 1) | (a2 - 1)) >> 2) | ((unsigned __int16)(a2 - 1) >> 1) | (a2 - 1);
  v6 = ((v5 >> 4) | v5 | ((unsigned __int16)((v5 >> 4) | v5) >> 8)) + 1;
  if ( v6 >= 4u )
  {
    if ( v6 >= 0x8000u )
      v6 = 0x8000;
  }
  else
  {
    v6 = 4;
  }
  v13 = 0;
  v12 = 0;
  v11 = 1LL;
  v7 = 24LL * v6 + 80;
  if ( !a3 )
    v7 = 24LL * v6 + 56;
  result = ExAllocatePool3(64LL, v7, 1953787977LL, &v11, 1);
  v9 = result;
  if ( result )
  {
    RtlInitializeTimerWheel(result, v6, 1LL, 0LL, a1);
    if ( a3 )
    {
      v10 = (_QWORD *)(24LL * v6 + 56 + v9);
      v10[2] = 0LL;
      v10[1] = v10;
      *v10 = v10;
    }
    RtlSuspendTimerWheel(v9);
    return v9;
  }
  return result;
}
