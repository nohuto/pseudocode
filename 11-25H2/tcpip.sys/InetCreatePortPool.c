/*
 * XREFs of InetCreatePortPool
 * Callers:
 *     TcpCreateCompartment
 *     UdpCreateCompartment
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     InetPortPoolInitializeInformationObjects
 */

char *__fastcall InetCreatePortPool(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        __int64 a7,
        unsigned int a8,
        __int64 a9,
        __int64 a10,
        unsigned int a11,
        __int64 a12,
        unsigned int a13,
        int a14,
        __int64 a15,
        int a16)
{
  char *Pool2; // rdi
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
  _EVENT_DATA_DESCRIPTOR v33; // [rsp+98h] [rbp-70h] BYREF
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
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28E8uLL, 'PPnI');
  if ( !Pool2 )
  {
    return 0LL;
  }
  *((_QWORD *)Pool2 + 24) = 0LL;
  *((_DWORD *)Pool2 + 50) = a14;
  if ( ExInitializeResourceLite((PERESOURCE)Pool2) < 0 )
  {
LABEL_4:
    ExFreePoolWithTag(Pool2, 0);
    return 0LL;
  }
  *((_QWORD *)Pool2 + 15) = a3;
  *((_QWORD *)Pool2 + 16) = a4;
  *((_QWORD *)Pool2 + 17) = 0LL;
  *((_DWORD *)Pool2 + 51) = 0;
  *((_DWORD *)Pool2 + 52) = 0x10000;
  *((_QWORD *)Pool2 + 14) = a2;
  *((_QWORD *)Pool2 + 27) = Pool2 + 2272;
  *((_DWORD *)Pool2 + 26) = *(_DWORD *)(a1 + 16);
  RtlClearAllBits((PRTL_BITMAP)Pool2 + 13);
  RtlSetBit((PRTL_BITMAP)Pool2 + 13, 0);
  *((_QWORD *)Pool2 + 18) = 1073742016LL;
  for ( i = 0; i < 0x100; ++i )
  {
    v23 = (KSPIN_LOCK *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'APnI');
    v24 = v23;
    v25 = (PVOID *)&Pool2[8 * i + 224];
    *v25 = v23;
    if ( !v23 )
    {
      for ( ; i; --i )
      {
        ExFreePoolWithTag(*--v25, 0);
      }
      ExDeleteResourceLite((PERESOURCE)Pool2);
      goto LABEL_4;
    }
    KeInitializeSpinLock(v23);
    *((_DWORD *)v24 + 2) = 0;
  }
  InetPortPoolInitializeInformationObjects((PERESOURCE)Pool2, a1, a5, a6, a7, a8, v32, v30, a11, v31, a13, a15);
  *((_DWORD *)Pool2 + 2617) = a16;
  if ( (unsigned int)dword_140229448 > 5 )
  {
    LODWORD(v30) = a16;
    v35 = 4LL;
    v34 = &v30;
    LODWORD(v31) = *((_DWORD *)Pool2 + 26);
    v37 = 4LL;
    v36 = &v31;
    v26 = __ROR2__(*((_WORD *)Pool2 + 72), 8);
    v38 = &v26;
    v27 = *((_WORD *)Pool2 + 73);
    v40 = &v27;
    v28 = __ROR2__(*((_WORD *)Pool2 + 74), 8);
    v42 = &v28;
    v29 = *((_WORD *)Pool2 + 75);
    v44 = &v29;
    v39 = 2LL;
    v41 = 2LL;
    v43 = 2LL;
    v45 = 2LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140229448, byte_1401F84A6, 0LL, 0LL, 8u, &v33);
  }
  return Pool2;
}
