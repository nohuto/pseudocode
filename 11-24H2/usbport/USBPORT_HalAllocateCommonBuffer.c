/*
 * XREFs of USBPORT_HalAllocateCommonBuffer @ 0x180027CDC
 * Callers:
 *     USBPORT_PokeEndpoint @ 0x18000B21C (USBPORT_PokeEndpoint.c)
 *     USBPORT_OpenEndpoint @ 0x18000E62C (USBPORT_OpenEndpoint.c)
 *     USBPORT_AllocateControllerCommonBuffers @ 0x180029648 (USBPORT_AllocateControllerCommonBuffers.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     _guard_dispatch_icall @ 0x180044270 (_guard_dispatch_icall.c)
 */

_QWORD *__fastcall USBPORT_HalAllocateCommonBuffer(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  unsigned int v3; // ebx
  __int64 v6; // rcx
  ULONG_PTR v7; // r15
  unsigned int v8; // eax
  unsigned int v9; // ebp
  unsigned __int64 v10; // rdi
  _QWORD **v11; // r14
  KIRQL v12; // al
  _QWORD *v13; // rcx
  KIRQL v14; // r8
  _QWORD *v15; // rsi
  __int64 v16; // rdx
  _QWORD *v17; // rax
  unsigned __int64 v18; // rcx
  void *v19; // rdi
  __int64 Pool2; // rax
  __int64 v21; // r9
  PHYSICAL_ADDRESS *v22; // r14
  void *ContiguousNodeMemory; // rax
  __int64 v24; // rdi
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rax
  PHYSICAL_ADDRESS PhysicalAddress; // [rsp+80h] [rbp+8h] BYREF
  __int64 v32; // [rsp+90h] [rbp+18h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v3 = 0;
  PhysicalAddress.QuadPart = 0LL;
  if ( *(_QWORD *)(v2 + 40) )
  {
    v6 = *(_QWORD *)(v2 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v2 + 24)) & *(_DWORD *)(v2 + 32));
    *(_DWORD *)v6 = 1047356257;
    *(_QWORD *)(v6 + 8) = 0LL;
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)(v6 + 24) = a2;
  }
  v7 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v7, *(_DWORD *)v7, 0x4F444648u);
  v8 = *(_DWORD *)(v7 + 2288);
  v9 = (a2 + 4095) & 0xFFFFF000;
  v10 = -(__int64)(v9 < v8) & 0xFFFFFFFFFFFFFFF8uLL;
  v11 = (_QWORD **)(v7 + (-(__int64)(v9 < v8) & 0xFFFFFFFFFFFFFFF0uLL) + 2256);
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 2296));
  v13 = *v11;
  v14 = v12;
  while ( 1 )
  {
    v15 = 0LL;
    if ( v13 == v11 )
      break;
    v16 = *v13;
    v15 = v13 - 1;
    if ( v9 <= *((_DWORD *)v13 + 4) )
    {
      if ( *(_QWORD **)(v16 + 8) != v13 || (v17 = (_QWORD *)v13[1], (_QWORD *)*v17 != v13) )
        __fastfail(3u);
      *v17 = v16;
      *(_QWORD *)(v16 + 8) = v17;
      --*(_DWORD *)(v10 + v7 + 2280);
      break;
    }
    v13 = (_QWORD *)*v13;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 2296), v14);
  if ( v15 )
  {
    v18 = *((unsigned int *)v15 + 6);
    v19 = (void *)v15[6];
LABEL_22:
    memset(v19, 0, v18);
    goto LABEL_24;
  }
  v15 = 0LL;
  Pool2 = ExAllocatePool2(64LL, 64LL, 1885500277LL);
  v22 = (PHYSICAL_ADDRESS *)Pool2;
  if ( !Pool2 )
    goto LABEL_24;
  v15 = (_QWORD *)Pool2;
  if ( *(_DWORD *)(v7 + 2304) )
  {
    ContiguousNodeMemory = (void *)MmAllocateContiguousNodeMemory(v9, 0LL, 0x7FFFFFFFLL, 0x100000000LL, 4, 0x80000000);
    v24 = (__int64)ContiguousNodeMemory;
    if ( ContiguousNodeMemory )
    {
      PhysicalAddress = MmGetPhysicalAddress(ContiguousNodeMemory);
LABEL_21:
      *(_DWORD *)(v7 + 5372) += v9;
      v22->LowPart = 1114533187;
      v22[3].LowPart = v9;
      v22[4].QuadPart = v24;
      v19 = (void *)(v24 & 0xFFFFFFFFFFFFF000uLL);
      v22[5] = PhysicalAddress;
      v22[6].QuadPart = (__int64)v19;
      v18 = v9;
      v22[7].LowPart = PhysicalAddress.LowPart & 0xFFFFF000;
      goto LABEL_22;
    }
  }
  else
  {
    if ( *(_DWORD *)(v7 + 2120) )
    {
      v25 = *(_QWORD *)(v7 + 2144);
      v32 = 0xFFFFFFFFLL;
      v26 = (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD, PHYSICAL_ADDRESS *, char, unsigned int))(*(_QWORD *)(v25 + 8) + 152LL))(
              v25,
              &v32,
              v9,
              &PhysicalAddress,
              1,
              0x80000000);
    }
    else
    {
      LOBYTE(v21) = 1;
      v26 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, PHYSICAL_ADDRESS *, __int64))(*(_QWORD *)(*(_QWORD *)(v7 + 2128)
                                                                                               + 8LL)
                                                                                   + 16LL))(
              *(_QWORD *)(v7 + 2128),
              v9,
              &PhysicalAddress,
              v21);
    }
    v24 = v26;
    if ( v26 )
      goto LABEL_21;
  }
  ExFreePoolWithTag(v22, 0x70627375u);
  v15 = 0LL;
LABEL_24:
  v27 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v27 + 40) )
  {
    v28 = *(_QWORD *)(v27 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v27 + 24)) & *(_DWORD *)(v27 + 32));
    *(_DWORD *)v28 = 1013801825;
    if ( v15 )
      v29 = v15[6];
    else
      v29 = 0LL;
    *(_QWORD *)(v28 + 8) = v29;
    if ( v15 )
      v3 = *((_DWORD *)v15 + 14);
    *(_QWORD *)(v28 + 16) = v3;
    *(_QWORD *)(v28 + 24) = v15;
  }
  return v15;
}
