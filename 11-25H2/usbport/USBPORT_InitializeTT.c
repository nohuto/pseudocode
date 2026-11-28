/*
 * XREFs of USBPORT_InitializeTT @ 0x18003CE00
 * Callers:
 *     USBPORT_InitializeHsHub @ 0x18003CD08 (USBPORT_InitializeHsHub.c)
 * Callees:
 *     USBPORT_DereferenceTt @ 0x18000929C (USBPORT_DereferenceTt.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     MPx_InitializeHsbTt @ 0x180028E74 (MPx_InitializeHsbTt.c)
 *     USBPORT_ReferenceTt @ 0x18003D784 (USBPORT_ReferenceTt.c)
 */

__int64 __fastcall USBPORT_InitializeTT(__int64 a1, __int64 a2, __int16 a3)
{
  ULONG_PTR v3; // r14
  _DWORD *Pool2; // rax
  ULONG_PTR v8; // rbx
  unsigned int v9; // edi
  _QWORD *v10; // rax
  KIRQL v11; // al
  _QWORD *v12; // r9
  _QWORD *v13; // r8
  _QWORD *v14; // rbx
  _QWORD *v15; // rcx

  v3 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F444648u);
  Pool2 = (_DWORD *)ExAllocatePool2(64LL, 96LL, 1885500277LL);
  v8 = (ULONG_PTR)Pool2;
  if ( Pool2 )
  {
    Pool2[1] = 0;
    *Pool2 = 1414816616;
    v10 = Pool2 + 12;
    v10[1] = v10;
    *v10 = v10;
    v9 = USBPORT_ReferenceTt(a1, v8, a2, 1414819433LL);
    if ( (v9 & 0xC0000000) != 0xC0000000 )
    {
      v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4688));
      v12 = *(_QWORD **)(v3 + 4632);
      v13 = (_QWORD *)(v8 + 32);
      if ( *v12 == v3 + 4624 )
      {
        *v13 = v3 + 4624;
        *(_QWORD *)(v8 + 40) = v12;
        *v12 = v13;
        *(_QWORD *)(v3 + 4632) = v13;
        KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4688), v11);
        *(_WORD *)(v8 + 8) = *(_WORD *)(a2 + 4);
        *(_WORD *)(v8 + 10) = a3;
        if ( (*(_DWORD *)(a2 + 152) & 0x20) != 0 )
          _InterlockedOr((volatile signed __int32 *)(v8 + 84), 1u);
        if ( (*(_DWORD *)(a2 + 152) & 0x40) != 0 )
          _InterlockedOr((volatile signed __int32 *)(v8 + 84), 2u);
        *(_DWORD *)(v8 + 72) = 12000;
        v9 = MPx_InitializeHsbTt(v3, v8);
        if ( (v9 & 0xC0000000) == 0xC0000000 )
        {
          USBPORT_DereferenceTt(a1, v8, a2, 0x54546E69u);
          return v9;
        }
        v14 = (_QWORD *)(v8 + 16);
        v15 = *(_QWORD **)(a2 + 208);
        if ( *v15 == a2 + 200 )
        {
          *v14 = a2 + 200;
          v9 = 0;
          v14[1] = v15;
          *v15 = v14;
          *(_QWORD *)(a2 + 208) = v14;
          return v9;
        }
      }
      __fastfail(3u);
    }
    ExFreePoolWithTag((PVOID)v8, 0x70627375u);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v9;
}
