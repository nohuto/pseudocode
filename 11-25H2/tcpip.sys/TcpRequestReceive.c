/*
 * XREFs of TcpRequestReceive
 * Callers:
 *     TcpTlConnectionReceiveCalloutRoutine
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer
 *     memset
 *     PplAllocateFromLookasideListProcessor
 *     TcpAllocateUrgentTcbDelivery
 *     TcpDeliverInput
 *     TcpDereferenceTcb
 */

__int64 __fastcall TcpRequestReceive(LARGE_INTEGER *SpinLock, __int64 a2)
{
  KIRQL v4; // al
  unsigned int v5; // ebx
  int v6; // edx
  KIRQL v7; // bp
  PKSPIN_LOCK p_QuadPart; // rsi
  ULONG v9; // ecx
  bool v10; // zf
  int LockArray_high; // r12d
  _WORD *v12; // rax
  _WORD *v13; // r14
  __int64 v14; // rdx
  __int64 result; // rax
  ULONG LowPart; // eax
  __int64 v17; // [rsp+30h] [rbp-88h]
  int v18; // [rsp+38h] [rbp-80h]
  ULONG v19; // [rsp+60h] [rbp-58h]
  GUID v20; // [rsp+70h] [rbp-48h] BYREF

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&SpinLock->QuadPart);
  v5 = 0;
  v6 = *(_DWORD *)(a2 + 16) & 1;
  v7 = v4;
  if ( (SpinLock[99].u.LowPart & 0x80000) != 0 )
  {
    p_QuadPart = 0LL;
    if ( !v6 )
    {
      p_QuadPart = (PKSPIN_LOCK)&SpinLock[69].QuadPart;
    }
  }
  else if ( v6 )
  {
    if ( !SpinLock[82].QuadPart && !TcpAllocateUrgentTcbDelivery((__int64)SpinLock) )
    {
      goto LABEL_33;
    }
    p_QuadPart = (PKSPIN_LOCK)SpinLock[82].QuadPart;
  }
  else
  {
    p_QuadPart = (PKSPIN_LOCK)&SpinLock[69].QuadPart;
  }
  if ( !p_QuadPart )
  {
    v5 = -1073741811;
LABEL_41:
    KeReleaseSpinLock((PKSPIN_LOCK)&SpinLock->QuadPart, v7);
    return v5;
  }
  if ( (SpinLock[15].HighPart & 2) != 0 )
  {
    LowPart = SpinLock[15].LowPart;
    if ( (LowPart & 0x100) != 0 )
    {
      v5 = -1073741299;
    }
    else if ( (LowPart & 0x200) != 0 || (LowPart & 0x80u) == 0 )
    {
      v5 = -1073741247;
    }
    else
    {
      *(_QWORD *)(a2 + 48) = 0LL;
    }
    goto LABEL_41;
  }
  if ( !p_QuadPart[3] )
  {
    v9 = SpinLock[15].LowPart;
    if ( (v9 & 0x80u) != 0
      || (p_QuadPart != (PKSPIN_LOCK)&SpinLock[69] ? (v10 = (v9 & 0x200000) == 0) : (v10 = (v9 & 0x100000) == 0),
          v10 && (v9 & 0x40) != 0) )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)&SpinLock->QuadPart, v7);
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
  if ( dword_140229424
    && (!TcpipTraceFiltersExist || (SpinLock[100].QuadPart & 0x8000000000LL) != 0)
    && (unk_1402338A3 & 1) != 0 )
  {
    v19 = SpinLock[66].LowPart;
    v18 = *(_DWORD *)(a2 + 16);
    v17 = *(_QWORD *)(a2 + 40);
    *(_QWORD *)v20.Data4 = 0LL;
    *(_QWORD *)&v20.Data1 = SpinLock;
    McTemplateK0ppppqpqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_RECEIVE_REQUEST,
      &v20,
      SpinLock,
      p_QuadPart,
      v13,
      v17,
      v18,
      0LL,
      0,
      0,
      0,
      v19);
  }
  if ( p_QuadPart[1] )
  {
    *(_QWORD *)(p_QuadPart[2] + 64) = v13;
  }
  else
  {
    p_QuadPart[1] = (KSPIN_LOCK)v13;
  }
  p_QuadPart[2] = (KSPIN_LOCK)v13;
  if ( _InterlockedIncrement64((volatile signed __int64 *)&SpinLock[1]) <= 1 )
  {
    __fastfail(0xEu);
  }
  TcpDeliverInput(SpinLock, p_QuadPart, 1, v7);
  TcpDereferenceTcb((__int64)SpinLock, v14);
  return 259LL;
}
