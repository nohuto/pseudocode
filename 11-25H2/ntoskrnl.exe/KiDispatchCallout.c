/*
 * XREFs of KiDispatchCallout
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeExitRetpoline
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall KiDispatchCallout(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v6; // rbx
  unsigned __int8 CurrentIrql; // di
  __int64 v8; // r10
  unsigned int v9; // ebx
  unsigned __int64 v10; // r10
  __int64 v11; // rsi
  unsigned int v12; // r11d
  unsigned __int64 v13; // r9
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 result; // rax
  unsigned __int64 retaddr; // [rsp+38h] [rbp+0h] BYREF

  KeExitRetpoline(a1, a2);
  v6 = *a4;
  *(_QWORD *)(a1 + 72) = a1 ^ retaddr ^ v6;
  *(_QWORD *)(a1 + 56) = v6 ^ (unsigned __int64)&retaddr;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  if ( !(_BYTE)KiKernelCetEnabled )
  {
    retaddr = 0LL;
  }
  v8 = *(_QWORD *)(v6 + 32) ^ *(_QWORD *)(v6 + 64);
  v9 = 25;
  v10 = v8 | 0xFFFF800000000000uLL;
  v11 = __ROR8__(v10, v10 & 0x3F);
  v12 = 0;
  v13 = v10 - 8;
  do
  {
    v14 = *(_QWORD *)(v13 + 8);
    v13 += 8LL;
    *(_QWORD *)v13 = v10 + (KiWaitAlways ^ _byteswap_uint64(v11 ^ __ROL8__(KiWaitNever ^ v14, KiWaitNever))) + v12;
    v11 = (v10 + __ROL8__(__ROR8__(v12 ^ (unsigned __int64)(200 - v12), ~(_BYTE)v14 & 0x3F) ^ v11, (v14 ^ 0xFA) & 0x3F)) ^ 0x770068EC;
    if ( v12 == 24 && *(_QWORD *)v10 != 0x85131481131482ELL )
    {
      *(_QWORD *)v13 ^= *(_QWORD *)v10 ^ 0x85131481131482ELL;
      v9 += *(_DWORD *)(v13 + 4);
      *(_QWORD *)v13 ^= *(_QWORD *)v10 ^ 0x85131481131482ELL;
    }
    ++v12;
  }
  while ( v12 < v9 );
  v15 = *(_QWORD *)v10 ^ 0x85131481131482ELL;
  *(_DWORD *)v10 = -1390710795;
  *(_DWORD *)v10 ^= 0xBC2A27DB;
  guard_dispatch_icall_no_overrides(v10, v15, 0LL, 0LL);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
