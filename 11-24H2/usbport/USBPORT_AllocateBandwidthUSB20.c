/*
 * XREFs of USBPORT_AllocateBandwidthUSB20 @ 0x18002606C
 * Callers:
 *     MPx_AllocateBandwidth @ 0x180025F78 (MPx_AllocateBandwidth.c)
 * Callees:
 *     USBPORT_DereferenceEndpoint @ 0x18000D914 (USBPORT_DereferenceEndpoint.c)
 *     USBPORT_ReferenceEndpoint @ 0x18000E1D8 (USBPORT_ReferenceEndpoint.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     ConvertBtoHFrame @ 0x18002DD88 (ConvertBtoHFrame.c)
 *     USB2LIB_AllocUsb2BusTime @ 0x18002DF98 (USB2LIB_AllocUsb2BusTime.c)
 *     USB2LIB_GetCMASK @ 0x18002E10C (USB2LIB_GetCMASK.c)
 *     USB2LIB_GetSMASK @ 0x18002E1E0 (USB2LIB_GetSMASK.c)
 *     USBPORT_LockUSB2bw @ 0x18002E8C0 (USBPORT_LockUSB2bw.c)
 *     USBPORT_Rebalance @ 0x18002E928 (USBPORT_Rebalance.c)
 *     USBPORT_SelectOrdinal @ 0x18002ED40 (USBPORT_SelectOrdinal.c)
 *     USBPORT_UnLockUSB2bw @ 0x18002EDE8 (USBPORT_UnLockUSB2bw.c)
 */

__int64 __fastcall USBPORT_AllocateBandwidthUSB20(__int64 a1, ULONG_PTR a2)
{
  ULONG_PTR v2; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  _LIST_ENTRY ***v7; // r12
  unsigned int v8; // ebx
  bool v9; // zf
  int v10; // eax
  int v11; // ecx
  int v12; // ecx
  _QWORD *Pool2; // rbx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rcx
  unsigned __int8 v19; // al
  unsigned int v20; // r10d
  __int64 v21; // r13
  __int64 *v22; // r8
  unsigned int v23; // r9d
  __int64 *v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdi
  int v28; // esi
  char SMASK; // bl
  char CMASK; // al
  unsigned int v31; // edx
  char v32; // cl
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v38; // [rsp+40h] [rbp-20h] BYREF
  int v39; // [rsp+48h] [rbp-18h]
  __int64 v40; // [rsp+50h] [rbp-10h] BYREF
  __int64 *v41; // [rsp+58h] [rbp-8h]
  char v42; // [rsp+A0h] [rbp+40h] BYREF
  char v43; // [rsp+A8h] [rbp+48h] BYREF
  int v44; // [rsp+B0h] [rbp+50h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v38 = 0LL;
  v39 = 0;
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  USBPORT_AssertSig(a2, *(_DWORD *)(a2 + 16), 0x50456368u);
  *(_DWORD *)(a2 + 440) = 0;
  v5 = *(_QWORD *)(a1 + 64);
  v41 = &v40;
  v40 = (__int64)&v40;
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v6 = 1463956065;
    *(_QWORD *)(v6 + 8) = a2;
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)(v6 + 24) = 0LL;
  }
  v7 = (_LIST_ENTRY ***)(a2 + 568);
  v8 = USBPORT_ReferenceEndpoint(a1, (_DWORD *)a2, (_QWORD *)(a2 + 568), a2, 846549061);
  if ( (v8 & 0xC0000000) != 0xC0000000 )
  {
    if ( (*(_DWORD *)(a2 + 32) & 2) != 0 )
    {
      USBPORT_DereferenceEndpoint(a1, *v7);
      return 0;
    }
    if ( (unsigned int)(*(_DWORD *)(a2 + 444) - 1) <= 1 )
    {
      *(_DWORD *)(a2 + 440) = 0;
      return 0;
    }
    USBPORT_LockUSB2bw(a1, a2);
    v9 = *(_DWORD *)(a2 + 444) == 3;
    v39 = *(unsigned __int8 *)(a2 + 430);
    if ( v9 )
      LOBYTE(v38) = 1;
    v10 = *(unsigned __int16 *)(a2 + 428);
    v11 = *(_DWORD *)(a2 + 432);
    BYTE2(v38) = *(_DWORD *)(a2 + 448) != 0;
    HIDWORD(v38) = v10;
    if ( v11 )
    {
      v12 = v11 - 1;
      if ( v12 )
      {
        if ( v12 == 1 )
          BYTE1(v38) = 2;
      }
      else
      {
        BYTE1(v38) = 1;
      }
    }
    else
    {
      BYTE1(v38) = 0;
    }
    Pool2 = (_QWORD *)ExAllocatePool2(64LL, 240LL, 1885500277LL);
    if ( Pool2 )
    {
      LODWORD(v14) = 0;
      if ( *(_QWORD *)(a2 + 64) )
      {
        v15 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v15 + 40) )
        {
          v16 = *(_QWORD *)(v15 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
          *(_DWORD *)v16 = 843199073;
          *(_QWORD *)(v16 + 8) = a2;
          *(_QWORD *)(v16 + 16) = 0LL;
          *(_QWORD *)(v16 + 24) = *(_QWORD *)(a2 + 64);
        }
        USBPORT_AssertSig(*(_QWORD *)(a2 + 64), **(_DWORD **)(a2 + 64), 0x54546368u);
        v14 = *(_QWORD *)(*(_QWORD *)(a2 + 64) + 88LL);
      }
      v17 = *(_QWORD *)(a2 + 496);
      v18 = *(_QWORD *)(v2 + 5264);
      v44 = 30;
      v19 = USB2LIB_AllocUsb2BusTime(v18, v14, v17, (unsigned int)&v38, a2, (__int64)Pool2, (__int64)&v44);
      v20 = v44;
      v21 = v19;
      if ( v44 )
      {
        v22 = v41;
        v23 = 0;
        do
        {
          v24 = (__int64 *)(Pool2[v23] + 360LL);
          if ( (__int64 *)*v22 != &v40 )
            __fastfail(3u);
          *(_QWORD *)(Pool2[v23] + 368LL) = v22;
          *v24 = (__int64)&v40;
          ++v23;
          *v22 = (__int64)v24;
          v22 = v24;
          v41 = v24;
        }
        while ( v23 < v20 );
      }
      ExFreePoolWithTag(Pool2, 0x70627375u);
      if ( (_BYTE)v21 )
      {
        v27 = *(_QWORD *)(a2 + 496);
        v28 = *(unsigned __int8 *)(v27 + 46);
        LOBYTE(v25) = *(_BYTE *)(v27 + 47);
        LOBYTE(v26) = *(_BYTE *)(v27 + 46);
        ConvertBtoHFrame(v26, v25, &v43, &v42);
        SMASK = USB2LIB_GetSMASK(v27);
        CMASK = USB2LIB_GetCMASK(v27);
        v31 = (unsigned __int16)*(_DWORD *)(v27 + 40);
        v32 = *(_BYTE *)(v27 + 44);
        *(_BYTE *)(a2 + 485) = CMASK;
        *(_BYTE *)(a2 + 430) = v32;
        *(_DWORD *)(a2 + 440) = v28;
        *(_DWORD *)(a2 + 436) = 8 * v31;
        *(_BYTE *)(a2 + 484) = SMASK;
        if ( v31 >= 0x243 )
          *(_DWORD *)(a2 + 32) |= 0x80u;
        v8 = 0;
      }
      else
      {
        v8 = -1073741823;
      }
      v33 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v33 + 40) )
      {
        v34 = *(_QWORD *)(v33 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v33 + 24)) & *(_DWORD *)(v33 + 32));
        *(_DWORD *)v34 = 1112683105;
        *(_QWORD *)(v34 + 8) = 0LL;
        *(_QWORD *)(v34 + 16) = &v40;
        *(_QWORD *)(v34 + 24) = v21;
      }
      USBPORT_Rebalance(a1, &v40);
      *(_DWORD *)(a2 + 492) = USBPORT_SelectOrdinal(a1, a2);
      if ( (v8 & 0xC0000000) == 0xC0000000 )
        USBPORT_DereferenceEndpoint(a1, *v7);
    }
    else
    {
      v35 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v35 + 40) )
      {
        v36 = *(_QWORD *)(v35 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v35 + 24)) & *(_DWORD *)(v35 + 32));
        *(_DWORD *)v36 = 826421857;
        *(_QWORD *)(v36 + 8) = a2;
        *(_QWORD *)(v36 + 16) = 0LL;
        *(_QWORD *)(v36 + 24) = 0LL;
      }
      USBPORT_DereferenceEndpoint(a1, *v7);
      v8 = -1073741670;
    }
    USBPORT_UnLockUSB2bw(a1, a2);
  }
  return v8;
}
