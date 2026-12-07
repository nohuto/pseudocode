/*
 * XREFs of sub_1406A2590
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExGenRandom
 *     KeDelayExecutionThread
 *     KeExitRetpoline
 *     KeResetEvent
 *     KeRundownApcQueues
 *     KeWaitForSingleObject
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     PsQueryThreadTerminationPort
 */

void __fastcall __noreturn sub_1406A2590(__int64 a1, __int64 a2)
{
  void **ThreadTerminationPort; // r14
  struct _KTHREAD *CurrentThread; // rax
  _KEVENT *p_Object; // r15
  __int64 v6; // rdi
  __int64 v7; // rbx
  unsigned int v8; // eax
  int v9; // edx
  __int64 v10; // rsi
  char v11; // r13
  __int64 v12; // rax
  __int64 v13; // rbx
  __int64 v14; // rdi
  unsigned __int8 CurrentIrql; // r12
  unsigned int v16; // r11d
  unsigned __int64 v17; // r10
  __int64 v18; // rbx
  unsigned int v19; // r9d
  unsigned __int64 v20; // r8
  __int64 v21; // rdi
  __int64 v22; // r13
  __int64 v23; // rdx
  __int64 v24; // rdi
  unsigned __int64 v25; // rax
  _QWORD v26[2]; // [rsp+30h] [rbp-38h] BYREF
  __int16 Object; // [rsp+40h] [rbp-28h] BYREF
  char v28; // [rsp+42h] [rbp-26h]
  int v29; // [rsp+44h] [rbp-24h]
  _QWORD v30[4]; // [rsp+48h] [rbp-20h] BYREF
  LARGE_INTEGER Interval; // [rsp+C0h] [rbp+58h] BYREF
  __int64 v32; // [rsp+C8h] [rbp+60h]

  KeExitRetpoline(a1, a2);
  ThreadTerminationPort = PsQueryThreadTerminationPort();
  Interval.QuadPart = -1200000000LL - (unsigned int)ExGenRandom(1) % 0x5F5E100uLL;
  if ( *(_QWORD *)(a1 + 8) == 1LL )
  {
    KeRundownApcQueues((__int64)KeGetCurrentThread());
  }
  if ( (unsigned int)ExGenRandom(1) % 0xA < 3 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->SpecialApcDisable;
  }
  p_Object = *(_KEVENT **)a1;
  KeWaitForSingleObject(*(PVOID *)a1, Executive, 0, 0, 0LL);
  if ( (unsigned int)ExGenRandom(1) % 0xA >= 5 )
  {
    KeResetEvent(p_Object);
  }
  else
  {
    Object = 0;
    v30[1] = v30;
    p_Object = (_KEVENT *)&Object;
    v28 = 6;
    v30[0] = v30;
    v29 = 0;
  }
  v6 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 16) = 0LL;
  v7 = *(_QWORD *)(v6 + 32);
  v8 = ExGenRandom(1);
  v10 = v8 ^ 0x6A15A217BC2A27DBLL;
  *ThreadTerminationPort = 0LL;
  v11 = v8 ^ 0xDB;
  v12 = v7 ^ v10;
  v13 = v6 ^ v10;
  v32 = v11 & 1;
  v14 = v12;
  while ( 1 )
  {
    if ( (v14 ^ v10) >> 47 == -1 || (v14 ^ v10) >> 47 == 0 )
    {
      guard_dispatch_icall_no_overrides(
        v13 ^ v10,
        v14 ^ v10,
        *(_QWORD *)((v13 ^ v10) + 0x28),
        *(_QWORD *)((v13 ^ v10) + 0x30));
      v14 = *(_QWORD *)((v13 ^ v10) + 0x20) ^ v10;
    }
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      LOBYTE(v9) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v9);
    }
    v16 = 25;
    v17 = v14 ^ *(_QWORD *)((v13 ^ v10) + 0x40) ^ v10 | 0xFFFF800000000000uLL;
    v18 = __ROR8__(v17, (v14 ^ *(_BYTE *)((v13 ^ v10) + 0x40) ^ v10) & 0x3F);
    v19 = 0;
    v20 = v17 - 8;
    do
    {
      v21 = *(_QWORD *)(v20 + 8);
      v20 += 8LL;
      *(_QWORD *)v20 = v17 + (KiWaitAlways ^ _byteswap_uint64(v18 ^ __ROL8__(KiWaitNever ^ v21, KiWaitNever))) + v19;
      v18 = (v17 + __ROL8__(
                     __ROR8__(v19 ^ (unsigned __int64)(200 - v19), ~(_BYTE)v21 & 0x3F) ^ v18,
                     (v21 ^ 0xFA) & 0x3F)) ^ 0x2F8068FF;
      if ( v19 == 24 && *(_QWORD *)v17 != 0x85131481131482ELL )
      {
        *(_QWORD *)v20 ^= *(_QWORD *)v17 ^ 0x85131481131482ELL;
        v16 += *(_DWORD *)(v20 + 4);
        *(_QWORD *)v20 ^= *(_QWORD *)v17 ^ 0x85131481131482ELL;
      }
      ++v19;
    }
    while ( v19 < v16 );
    v22 = v32;
    v23 = *(_QWORD *)v17 ^ 0x85131481131482ELL;
    *(_BYTE *)(v17 + 3) = 17;
    *(_BYTE *)(v17 + 2) = 49;
    *(_BYTE *)(v17 + 1) = 72;
    *(_BYTE *)v17 = 46;
    guard_dispatch_icall_no_overrides(v17, v23, 0LL, 0LL);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    if ( (__int64)*ThreadTerminationPort > 0 )
    {
      v24 = -(__int64)*ThreadTerminationPort;
      *ThreadTerminationPort = 0LL;
      v26[0] = v24;
      guard_dispatch_icall_no_overrides(*(_QWORD *)(v24 + 24));
      memset((void *)v24, 0, 0x20uLL);
      memset(v26, 0, 8uLL);
    }
    while ( 1 )
    {
      v25 = (unsigned __int64)*ThreadTerminationPort;
      if ( *ThreadTerminationPort )
      {
        break;
      }
      if ( v22 )
      {
        KeDelayExecutionThread(0, 0, &Interval);
      }
      else
      {
        KeWaitForSingleObject(p_Object, Executive, 0, 0, &Interval);
      }
    }
    v14 = *(_QWORD *)(v25 + 32) ^ v10;
    v13 = v10 ^ v25;
    *ThreadTerminationPort = 0LL;
    if ( v22 )
    {
      KeDelayExecutionThread(0, 0, &Interval);
    }
    else
    {
      KeWaitForSingleObject(p_Object, Executive, 0, 0, &Interval);
    }
  }
}
