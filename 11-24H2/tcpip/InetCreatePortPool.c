/*
 * XREFs of InetCreatePortPool @ 0x14014648C
 * Callers:
 *     TcpCreateCompartment @ 0x14014D910 (TcpCreateCompartment.c)
 *     UdpCreateCompartment @ 0x1401573F0 (UdpCreateCompartment.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1400DD3D8 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     InetPortPoolInitializeInformationObjects @ 0x140146F30 (InetPortPoolInitializeInformationObjects.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall InetCreatePortPool(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        int a8,
        __int64 a9,
        __int64 a10,
        int a11,
        __int64 a12,
        int a13,
        int a14,
        __int64 a15,
        int a16)
{
  __int64 Pool2; // rdi
  unsigned int i; // ebx
  KSPIN_LOCK *v23; // rax
  KSPIN_LOCK *v24; // r14
  PVOID *v25; // rsi
  __int16 v26; // [rsp+68h] [rbp-A0h] BYREF
  __int16 v27; // [rsp+6Ch] [rbp-9Ch] BYREF
  __int16 v28; // [rsp+70h] [rbp-98h] BYREF
  __int16 v29; // [rsp+74h] [rbp-94h] BYREF
  __int64 v30; // [rsp+78h] [rbp-90h] BYREF
  __int64 v31; // [rsp+80h] [rbp-88h] BYREF
  __int64 v32; // [rsp+88h] [rbp-80h]
  _BYTE v33[32]; // [rsp+98h] [rbp-70h] BYREF
  __int64 *v34; // [rsp+B8h] [rbp-50h]
  __int64 v35; // [rsp+C0h] [rbp-48h]
  __int64 *v36; // [rsp+C8h] [rbp-40h]
  __int64 v37; // [rsp+D0h] [rbp-38h]
  __int16 *v38; // [rsp+D8h] [rbp-30h]
  __int64 v39; // [rsp+E0h] [rbp-28h]
  __int16 *v40; // [rsp+E8h] [rbp-20h]
  __int64 v41; // [rsp+F0h] [rbp-18h]
  __int16 *v42; // [rsp+F8h] [rbp-10h]
  __int64 v43; // [rsp+100h] [rbp-8h]
  __int16 *v44; // [rsp+108h] [rbp+0h]
  __int64 v45; // [rsp+110h] [rbp+8h]

  v32 = a9;
  v30 = a10;
  v31 = a12;
  Pool2 = ExAllocatePool2(64LL, 10472LL, 1347448393LL);
  if ( !Pool2 )
    return 0LL;
  *(_QWORD *)(Pool2 + 192) = 0LL;
  *(_DWORD *)(Pool2 + 200) = a14;
  if ( ExInitializeResourceLite((PERESOURCE)Pool2) < 0 )
  {
LABEL_4:
    ExFreePoolWithTag((PVOID)Pool2, 0);
    return 0LL;
  }
  *(_QWORD *)(Pool2 + 120) = a3;
  *(_QWORD *)(Pool2 + 128) = a4;
  *(_QWORD *)(Pool2 + 136) = 0LL;
  *(_DWORD *)(Pool2 + 204) = 0;
  *(_DWORD *)(Pool2 + 208) = 0x10000;
  *(_QWORD *)(Pool2 + 112) = a2;
  *(_QWORD *)(Pool2 + 216) = Pool2 + 2272;
  *(_DWORD *)(Pool2 + 104) = *(_DWORD *)(a1 + 16);
  RtlClearAllBits((PRTL_BITMAP)(Pool2 + 208));
  RtlSetBit((PRTL_BITMAP)(Pool2 + 208), 0);
  *(_QWORD *)(Pool2 + 144) = 1073742016LL;
  for ( i = 0; i < 0x100; ++i )
  {
    v23 = (KSPIN_LOCK *)ExAllocatePool2(64LL, 32LL, 1095790153LL);
    v24 = v23;
    v25 = (PVOID *)(Pool2 + 8 * (i + 28LL));
    *v25 = v23;
    if ( !v23 )
    {
      for ( ; i; --i )
        ExFreePoolWithTag(*--v25, 0);
      ExDeleteResourceLite((PERESOURCE)Pool2);
      goto LABEL_4;
    }
    KeInitializeSpinLock(v23);
    *((_DWORD *)v24 + 2) = 0;
  }
  InetPortPoolInitializeInformationObjects((PERESOURCE)Pool2, a7, a8, v32, v30, a11, v31, a13, a15);
  *(_DWORD *)(Pool2 + 10468) = a16;
  if ( (unsigned int)dword_140229448 > 5 )
  {
    LODWORD(v30) = a16;
    v35 = 4LL;
    v34 = &v30;
    LODWORD(v31) = *(_DWORD *)(Pool2 + 104);
    v37 = 4LL;
    v36 = &v31;
    v26 = __ROR2__(*(_WORD *)(Pool2 + 144), 8);
    v38 = &v26;
    v27 = *(_WORD *)(Pool2 + 146);
    v40 = &v27;
    v28 = __ROR2__(*(_WORD *)(Pool2 + 148), 8);
    v42 = &v28;
    v29 = *(_WORD *)(Pool2 + 150);
    v44 = &v29;
    v39 = 2LL;
    v41 = 2LL;
    v43 = 2LL;
    v45 = 2LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140229448,
      byte_1401F84A6,
      0LL,
      0LL,
      8u,
      (PEVENT_DATA_DESCRIPTOR)v33);
  }
  return Pool2;
}
