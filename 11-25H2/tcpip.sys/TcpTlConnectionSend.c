/*
 * XREFs of TcpTlConnectionSend
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTlConnectionSend(__int64 a1, __int64 a2)
{
  __int64 v2; // r15
  bool v3; // zf
  KIRQL CurrentIrql; // al
  PRKMUTEX v5; // r14
  KIRQL v6; // bp
  BOOLEAN v7; // si
  _LIST_ENTRY *Context; // rdi
  NTSTATUS v9; // ebx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  _QWORD Parameter[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v15; // [rsp+40h] [rbp-28h]

  v3 = *(_QWORD *)(a2 + 48) == 0LL;
  v15 = 0LL;
  if ( v3 )
  {
    return 0LL;
  }
  Parameter[0] = a1;
  Parameter[1] = a2;
  LODWORD(v2) = HIDWORD(KeGetPcr()[1].LockArray);
  CurrentIrql = KeGetCurrentIrql();
  v5 = InetNscb;
  v6 = CurrentIrql;
  if ( CurrentIrql < 2u )
  {
    v7 = 1;
LABEL_4:
    Context = 0LL;
    goto LABEL_5;
  }
  v7 = 0;
  if ( (InetNscb[1].Header.SignalState & 1) != 0 )
  {
    goto LABEL_4;
  }
  v11 = (int)(&InetNscb[1].Header.WaitListHead.Blink)[2 * (unsigned int)v2];
  if ( (v11 & 1) != 0 )
  {
    goto LABEL_4;
  }
  LODWORD((&InetNscb[1].Header.WaitListHead.Blink)[2 * (unsigned int)v2]) = v11 | 1;
  Context = (&v5[1].Header.WaitListHead.Flink)[2 * (unsigned int)v2];
LABEL_5:
  while ( 1 )
  {
    v9 = KeExpandKernelStackAndCalloutEx(
           (PEXPAND_STACK_CALLOUT)TcpTlConnectionSendCalloutRoutine,
           Parameter,
           0x4800uLL,
           v7,
           Context);
    if ( v9 != STATUS_NO_MEMORY )
    {
      break;
    }
    if ( Context )
    {
      goto LABEL_11;
    }
    if ( v6 < 2u )
    {
      KeWaitForSingleObject(v5, Executive, 0, 0, 0LL);
      v13 = (int)(&v5[1].Header.WaitListHead.Blink)[2 * (unsigned int)v5[1].Header.Lock];
      if ( (v13 & 1) != 0 )
      {
        KeReleaseMutex(v5, 0);
        return (unsigned int)v9;
      }
      Context = (&v5[1].Header.WaitListHead.Flink)[2 * (unsigned int)v5[1].Header.Lock];
      LODWORD((&v5[1].Header.WaitListHead.Blink)[2 * (unsigned int)v5[1].Header.Lock]) = v13 | 1;
    }
    else
    {
      v12 = (int)(&v5[1].Header.WaitListHead.Blink)[2 * (unsigned int)v2];
      if ( (v12 & 1) != 0 )
      {
        goto LABEL_7;
      }
      LODWORD((&v5[1].Header.WaitListHead.Blink)[2 * (unsigned int)v2]) = v12 | 1;
      Context = (&v5[1].Header.WaitListHead.Flink)[2 * v2];
    }
  }
  if ( !Context )
  {
    goto LABEL_7;
  }
LABEL_11:
  if ( v6 < 2u )
  {
    LODWORD((&v5[1].Header.WaitListHead.Blink)[2 * (unsigned int)v5[1].Header.Lock]) &= ~1u;
    KeReleaseMutex(v5, 0);
  }
  else
  {
    LODWORD((&v5[1].Header.WaitListHead.Blink)[2 * (unsigned int)v2]) &= ~1u;
  }
LABEL_7:
  if ( v9 >= 0 )
  {
    return (unsigned int)v15;
  }
  return (unsigned int)v9;
}
