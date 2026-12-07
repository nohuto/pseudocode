/*
 * XREFs of TcpTlConnectionReceive
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTlConnectionReceive(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  _DWORD *v3; // rax
  KIRQL CurrentIrql; // al
  PRKMUTEX v5; // rbp
  KIRQL v6; // si
  BOOLEAN v7; // r15
  _LIST_ENTRY *Context; // rdi
  NTSTATUS v9; // ebx
  int v11; // ecx
  __int64 v12; // r8
  int v13; // ecx
  __int64 v14; // rax
  _QWORD Parameter[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v16; // [rsp+40h] [rbp-28h]

  v3 = *(_DWORD **)(a2 + 72);
  v16 = 0LL;
  if ( v3 )
  {
    *v3 = 0;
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
LABEL_5:
    Context = 0LL;
    goto LABEL_6;
  }
  v7 = 0;
  if ( (InetNscb[1].Header.SignalState & 1) != 0 )
  {
    goto LABEL_5;
  }
  v11 = (int)(&InetNscb[1].Header.WaitListHead.Blink)[2 * (unsigned int)v2];
  if ( (v11 & 1) != 0 )
  {
    goto LABEL_5;
  }
  LODWORD((&InetNscb[1].Header.WaitListHead.Blink)[2 * (unsigned int)v2]) = v11 | 1;
  Context = (&v5[1].Header.WaitListHead.Flink)[2 * (unsigned int)v2];
LABEL_6:
  while ( 1 )
  {
    v9 = KeExpandKernelStackAndCalloutEx(
           (PEXPAND_STACK_CALLOUT)TcpTlConnectionReceiveCalloutRoutine,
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
      v12 = 2LL * (unsigned int)v5[1].Header.Lock;
      v13 = (int)(&v5[1].Header.WaitListHead.Blink)[2 * (unsigned int)v5[1].Header.Lock];
      if ( (v13 & 1) != 0 )
      {
        KeReleaseMutex(v5, 0);
        return (unsigned int)v9;
      }
      v14 = (unsigned int)v5[1].Header.Lock + 4LL;
    }
    else
    {
      v12 = 2LL * (unsigned int)v2;
      v13 = (int)(&v5[1].Header.WaitListHead.Blink)[2 * (unsigned int)v2];
      if ( (v13 & 1) != 0 )
      {
        goto LABEL_8;
      }
      v14 = v2 + 4;
    }
    Context = (_LIST_ENTRY *)*((_QWORD *)&v5->Header.Lock + 2 * v14);
    LODWORD((&v5[1].Header.WaitListHead.Blink)[v12]) = v13 | 1;
  }
  if ( !Context )
  {
    goto LABEL_8;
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
LABEL_8:
  if ( v9 >= 0 )
  {
    return (unsigned int)v16;
  }
  return (unsigned int)v9;
}
