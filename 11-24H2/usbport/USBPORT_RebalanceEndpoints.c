/*
 * XREFs of USBPORT_RebalanceEndpoints @ 0x18002EBBC
 * Callers:
 *     USBPORT_Rebalance @ 0x18002E928 (USBPORT_Rebalance.c)
 * Callees:
 *     USBPORT_SetGlobalEndpointState @ 0x18000BEE4 (USBPORT_SetGlobalEndpointState.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USB2LIB_GetCMASK @ 0x18002E10C (USB2LIB_GetCMASK.c)
 *     USB2LIB_GetSMASK @ 0x18002E1E0 (USB2LIB_GetSMASK.c)
 *     USBPORT_SelectOrdinal @ 0x18002ED40 (USBPORT_SelectOrdinal.c)
 */

void __fastcall USBPORT_RebalanceEndpoints(__int64 a1, _QWORD **a2)
{
  __int64 v2; // rdi
  _QWORD *v4; // rbx
  _QWORD *v5; // rax
  ULONG_PTR v6; // r13
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rbx
  char CMASK; // al
  int v11; // r15d
  char v12; // di
  char v13; // r14
  unsigned int v14; // esi
  char SMASK; // al
  int v16; // ecx
  int v17; // eax
  int v18; // ecx
  unsigned int v19; // eax

  v2 = a1;
  USBPORT_AssertSig(*(_QWORD *)(a1 + 64), **(_DWORD **)(a1 + 64), 0x4F444648u);
  while ( 1 )
  {
    v4 = *a2;
    if ( *a2 == a2 )
      break;
    if ( (_QWORD **)v4[1] != a2 || (v5 = (_QWORD *)*v4, *(_QWORD **)(*v4 + 8LL) != v4) )
      __fastfail(3u);
    *a2 = v5;
    v6 = (ULONG_PTR)(v4 - 45);
    v5[1] = a2;
    v7 = *(_QWORD *)(v2 + 64);
    if ( *(_QWORD *)(v7 + 40) )
    {
      v8 = *(_QWORD *)(v7 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
      *(_DWORD *)v8 = 728064626;
      *(_QWORD *)(v8 + 8) = v6;
      *(_QWORD *)(v8 + 16) = 0LL;
      *(_QWORD *)(v8 + 24) = 0LL;
    }
    USBPORT_AssertSig((ULONG_PTR)(v4 - 45), *(_DWORD *)(v6 + 16), 0x50456368u);
    *v4 = 0LL;
    v9 = *(_QWORD *)(v6 + 496);
    *(_QWORD *)(v6 + 368) = 0LL;
    CMASK = USB2LIB_GetCMASK(v9);
    v11 = *(unsigned __int8 *)(v9 + 46);
    v12 = CMASK;
    v13 = *(_BYTE *)(v9 + 44);
    v14 = (unsigned __int16)*(_DWORD *)(v9 + 40);
    SMASK = USB2LIB_GetSMASK(v9);
    v16 = *(_DWORD *)(v6 + 32);
    *(_BYTE *)(v6 + 484) = SMASK;
    v17 = v16;
    v18 = v16 | 0x80;
    *(_BYTE *)(v6 + 485) = v12;
    v19 = v17 & 0xFFFFFF7F;
    if ( v14 < 0x243 )
      v18 = v19;
    *(_DWORD *)(v6 + 32) = v18;
    v2 = a1;
    *(_BYTE *)(v6 + 430) = v13;
    *(_DWORD *)(v6 + 440) = v11;
    *(_DWORD *)(v6 + 436) = 8 * v14;
    *(_DWORD *)(v6 + 492) = USBPORT_SelectOrdinal(a1, v6);
    USBPORT_SetGlobalEndpointState(a1, v6, 19);
  }
}
