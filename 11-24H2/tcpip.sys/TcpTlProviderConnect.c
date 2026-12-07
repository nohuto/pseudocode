/*
 * XREFs of TcpTlProviderConnect
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTlProviderConnect(__int64 a1, __int64 a2)
{
  unsigned int LockArray_high; // r14d
  KIRQL CurrentIrql; // al
  PRKMUTEX v4; // rbx
  KIRQL v5; // bp
  BOOLEAN v6; // r15
  _LIST_ENTRY *Context; // rsi
  NTSTATUS v8; // edi
  int v10; // edx
  __int64 v11; // rdx
  __int64 Lock; // rax
  int v13; // ecx
  _QWORD Parameter[3]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v15; // [rsp+48h] [rbp-20h]

  v15 = 0LL;
  Parameter[2] = 0LL;
  Parameter[0] = a1;
  Parameter[1] = a2;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  CurrentIrql = KeGetCurrentIrql();
  v4 = InetNscb;
  v5 = CurrentIrql;
  if ( CurrentIrql < 2u )
  {
    v6 = 1;
LABEL_3:
    Context = 0LL;
    goto LABEL_4;
  }
  v6 = 0;
  if ( (InetNscb[1].Header.SignalState & 1) != 0 )
  {
    goto LABEL_3;
  }
  v10 = (int)(&InetNscb[1].Header.WaitListHead.Blink)[2 * LockArray_high];
  if ( (v10 & 1) != 0 )
  {
    goto LABEL_3;
  }
  LODWORD((&InetNscb[1].Header.WaitListHead.Blink)[2 * LockArray_high]) = v10 | 1;
  Context = (&v4[1].Header.WaitListHead.Flink)[2 * LockArray_high];
LABEL_4:
  while ( 1 )
  {
    v8 = KeExpandKernelStackAndCalloutEx(
           (PEXPAND_STACK_CALLOUT)TcpTlProviderConnectCalloutRoutine,
           Parameter,
           0x4800uLL,
           v6,
           Context);
    if ( v8 != STATUS_NO_MEMORY )
    {
      break;
    }
    if ( Context )
    {
      goto LABEL_9;
    }
    if ( v5 < 2u )
    {
      KeWaitForSingleObject(v4, Executive, 0, 0, 0LL);
      Lock = (unsigned int)v4[1].Header.Lock;
      v11 = 2 * Lock;
      v13 = (int)(&v4[1].Header.WaitListHead.Blink)[2 * Lock];
      if ( (v13 & 1) != 0 )
      {
        KeReleaseMutex(v4, 0);
        return (unsigned int)v8;
      }
    }
    else
    {
      v11 = 2LL * LockArray_high;
      Lock = LockArray_high;
      v13 = (int)(&v4[1].Header.WaitListHead.Blink)[2 * LockArray_high];
      if ( (v13 & 1) != 0 )
      {
        goto LABEL_6;
      }
    }
    Context = (&v4[1].Header.WaitListHead.Flink)[2 * Lock];
    LODWORD((&v4[1].Header.WaitListHead.Blink)[v11]) = v13 | 1;
  }
  if ( !Context )
  {
    goto LABEL_6;
  }
LABEL_9:
  if ( v5 < 2u )
  {
    LODWORD((&v4[1].Header.WaitListHead.Blink)[2 * (unsigned int)v4[1].Header.Lock]) &= ~1u;
    KeReleaseMutex(v4, 0);
  }
  else
  {
    LODWORD((&v4[1].Header.WaitListHead.Blink)[2 * LockArray_high]) &= ~1u;
  }
LABEL_6:
  if ( v8 >= 0 )
  {
    return (unsigned int)v15;
  }
  return (unsigned int)v8;
}
