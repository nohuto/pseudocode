/*
 * XREFs of TcpRequestReceive @ 0x1400A69C8
 * Callers:
 *     TcpTlConnectionReceiveCalloutRoutine @ 0x1400A69A0 (TcpTlConnectionReceiveCalloutRoutine.c)
 * Callees:
 *     PplAllocateFromLookasideListProcessor @ 0x1400288C0 (PplAllocateFromLookasideListProcessor.c)
 *     TcpDereferenceTcb @ 0x14002BAE0 (TcpDereferenceTcb.c)
 *     TcpDeliverInput @ 0x1400A6C80 (TcpDeliverInput.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x1400A6E80 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 *     TcpAllocateUrgentTcbDelivery @ 0x140135F68 (TcpAllocateUrgentTcbDelivery.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall TcpRequestReceive(__int64 SpinLock, __int64 a2)
{
  KIRQL v4; // al
  unsigned int v5; // ebx
  int v6; // edx
  KIRQL v7; // bp
  PKSPIN_LOCK v8; // rsi
  int v9; // ecx
  bool v10; // zf
  int LockArray_high; // r12d
  _WORD *v12; // rax
  _WORD *v13; // r14
  __int64 result; // rax
  int v15; // eax
  __int64 v16; // [rsp+30h] [rbp-88h]
  char v17; // [rsp+38h] [rbp-80h]
  int v18; // [rsp+60h] [rbp-58h]
  _QWORD v19[2]; // [rsp+70h] [rbp-48h] BYREF

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  v5 = 0;
  v6 = *(_DWORD *)(a2 + 16) & 1;
  v7 = v4;
  if ( (*(_BYTE *)(SpinLock + 794) & 8) != 0 )
  {
    v8 = 0LL;
    if ( !v6 )
      v8 = (PKSPIN_LOCK)(SpinLock + 552);
  }
  else if ( v6 )
  {
    if ( !*(_QWORD *)(SpinLock + 656) && !TcpAllocateUrgentTcbDelivery(SpinLock) )
      goto LABEL_33;
    v8 = *(PKSPIN_LOCK *)(SpinLock + 656);
  }
  else
  {
    v8 = (PKSPIN_LOCK)(SpinLock + 552);
  }
  if ( !v8 )
  {
    v5 = -1073741811;
LABEL_41:
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v7);
    return v5;
  }
  if ( (*(_DWORD *)(SpinLock + 124) & 2) != 0 )
  {
    v15 = *(_DWORD *)(SpinLock + 120);
    if ( (v15 & 0x100) != 0 )
    {
      v5 = -1073741299;
    }
    else if ( (v15 & 0x200) != 0 || (v15 & 0x80u) == 0 )
    {
      v5 = -1073741247;
    }
    else
    {
      *(_QWORD *)(a2 + 48) = 0LL;
    }
    goto LABEL_41;
  }
  if ( !v8[3] )
  {
    v9 = *(_DWORD *)(SpinLock + 120);
    if ( (v9 & 0x80u) != 0
      || (v8 != (PKSPIN_LOCK)(SpinLock + 552) ? (v10 = (v9 & 0x200000) == 0) : (v10 = (v9 & 0x100000) == 0),
          v10 && (v9 & 0x40) != 0) )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v7);
      result = 0LL;
      *(_QWORD *)(a2 + 48) = 0LL;
      return result;
    }
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v12 = PplAllocateFromLookasideListProcessor(TcpReceiveRequestPool, (unsigned __int16)LockArray_high);
  v13 = v12;
  if ( !v12 )
  {
LABEL_33:
    v5 = -1073741801;
    goto LABEL_41;
  }
  memset(v12, 0, 0x48uLL);
  v13[16] = LockArray_high;
  *(_QWORD *)v13 = *(_QWORD *)a2;
  *((_QWORD *)v13 + 1) = *(_QWORD *)(a2 + 8);
  *((_DWORD *)v13 + 6) = *(_DWORD *)(a2 + 16);
  *((_QWORD *)v13 + 2) = *(_QWORD *)(a2 + 24);
  *((_DWORD *)v13 + 7) = *(_DWORD *)(a2 + 32);
  *((_QWORD *)v13 + 5) = *(_QWORD *)(a2 + 40);
  *((_QWORD *)v13 + 7) = 0LL;
  if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(SpinLock + 804) < 0) && (byte_1402338A3 & 1) != 0 )
  {
    v18 = *(_DWORD *)(SpinLock + 528);
    v17 = *(_DWORD *)(a2 + 16);
    v16 = *(_QWORD *)(a2 + 40);
    v19[1] = 0LL;
    v19[0] = SpinLock;
    McTemplateK0ppppqpqqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_RECEIVE_REQUEST,
      (unsigned int)v19,
      SpinLock,
      (char)v8,
      (char)v13,
      v16,
      v17,
      0,
      0,
      0,
      0,
      v18);
  }
  if ( v8[1] )
    *(_QWORD *)(v8[2] + 64) = v13;
  else
    v8[1] = (KSPIN_LOCK)v13;
  v8[2] = (KSPIN_LOCK)v13;
  if ( _InterlockedIncrement64((volatile signed __int64 *)(SpinLock + 8)) <= 1 )
    __fastfail(0xEu);
  TcpDeliverInput((PKSPIN_LOCK)SpinLock);
  TcpDereferenceTcb(SpinLock);
  return 259LL;
}
