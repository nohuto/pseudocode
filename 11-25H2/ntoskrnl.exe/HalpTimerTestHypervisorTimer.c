/*
 * XREFs of HalpTimerTestHypervisorTimer
 * Callers:
 *     HalpTimerInitializeHypervisorTimer
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpCreateInterrupt
 *     HalpInterruptSetIdtEntry
 *     HalpSetTimer
 *     HalpTimerConfigureInterrupt
 *     HalpTimerUnmapInterrupt
 *     KeStallExecutionProcessor
 */

__int64 __fastcall HalpTimerTestHypervisorTimer(__int64 a1, bool *a2, __int64 a3, __int64 a4)
{
  _DWORD *v5; // rdi
  int v7; // ecx
  int v8; // esi
  __int64 v9; // r9
  int v10; // ebp
  __int64 v11; // r9
  unsigned int v12; // esi
  int v13; // ebp
  __int64 v14; // r9
  int v15; // eax
  __int128 v17; // [rsp+40h] [rbp-38h] BYREF
  unsigned __int64 v18; // [rsp+80h] [rbp+8h] BYREF

  v5 = (_DWORD *)(a1 + 184);
  while ( 1 )
  {
    v18 = 0LL;
    v17 = 0LL;
    v7 = *(_DWORD *)KiGlobalState;
    *((_QWORD *)&v17 + 1) = (unsigned __int16)(*(_DWORD *)KiGlobalState >> 6);
    *(_QWORD *)&v17 = 1LL << (v7 & 0x3F);
    v8 = HalpTimerConfigureInterrupt(
           a1,
           0xD4u,
           15,
           a4,
           -1LL,
           0,
           &v17,
           (__int64 (__fastcall *)(struct _KINTERRUPT *, void *))RtlpFunctionOverrideSelfTestSuccess);
    if ( v8 < 0 )
    {
      break;
    }
    *(_DWORD *)(a1 + 64) = 0;
    HalpInterruptSetIdtEntry(
      0xD4u,
      (__int64 (__fastcall *)(struct _KINTERRUPT *, void *))HalpTimerHypervisorInterruptStub,
      15,
      v9,
      -1LL);
    v10 = 0;
    while ( 1 )
    {
      v8 = HalpSetTimer(a1, 3u, 0x2710uLL, 1, &v18);
      if ( v8 >= 0 )
      {
        break;
      }
      if ( (unsigned int)++v10 >= 0xA )
      {
        guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 72));
        HalpCreateInterrupt(
          (__int64 (__fastcall *)(struct _KINTERRUPT *, void *))RtlpFunctionOverrideSelfTestSuccess,
          212,
          15,
          v11,
          -1LL);
        goto LABEL_17;
      }
    }
    v12 = 0;
    do
    {
      KeStallExecutionProcessor(0x3E8u);
      v13 = *(_DWORD *)(a1 + 64);
      ++v12;
    }
    while ( !v13 && v12 < 0x64 );
    guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 72));
    HalpCreateInterrupt(
      (__int64 (__fastcall *)(struct _KINTERRUPT *, void *))RtlpFunctionOverrideSelfTestSuccess,
      212,
      15,
      v14,
      -1LL);
    v15 = *(_DWORD *)(a1 + 184) & 0x10;
    if ( v13 )
    {
      v8 = 0;
      *a2 = v15 != 0;
      goto LABEL_16;
    }
    if ( !v15 || (*(_DWORD *)(a1 + 224) & 0xB00) == 0 )
    {
      v8 = -1073741823;
LABEL_16:
      v5 = (_DWORD *)(a1 + 184);
      break;
    }
    HalpTimerUnmapInterrupt(a1, 212, 0, 0);
    *(_DWORD *)(a1 + 224) &= ~0x400u;
  }
LABEL_17:
  if ( (*v5 & 0x40) != 0 )
  {
    HalpTimerUnmapInterrupt(a1, 212, 0, 0);
  }
  return (unsigned int)v8;
}
