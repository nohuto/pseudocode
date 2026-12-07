/*
 * XREFs of TcpTlProviderReleaseIndicationList
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTlProviderReleaseIndicationList(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  KIRQL CurrentIrql; // al
  PRKMUTEX v4; // rbp
  KIRQL v5; // si
  BOOLEAN v6; // r15
  _LIST_ENTRY *Context; // rdi
  NTSTATUS v8; // ebx
  int v10; // ecx
  __int64 v11; // r8
  int v12; // ecx
  __int64 v13; // rax
  _QWORD Parameter[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v15; // [rsp+40h] [rbp-28h]

  v15 = 0LL;
  Parameter[0] = a1;
  Parameter[1] = a2;
  LODWORD(v2) = HIDWORD(KeGetPcr()[1].LockArray);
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
  v10 = (int)(&InetNscb[1].Header.WaitListHead.Blink)[2 * (unsigned int)v2];
  if ( (v10 & 1) != 0 )
  {
    goto LABEL_3;
  }
  LODWORD((&InetNscb[1].Header.WaitListHead.Blink)[2 * (unsigned int)v2]) = v10 | 1;
  Context = (&v4[1].Header.WaitListHead.Flink)[2 * (unsigned int)v2];
LABEL_4:
  while ( 1 )
  {
    v8 = KeExpandKernelStackAndCalloutEx(
           (PEXPAND_STACK_CALLOUT)TcpTlProviderReleaseIndicationListCalloutRoutine,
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
      v11 = 2LL * (unsigned int)v4[1].Header.Lock;
      v12 = (int)(&v4[1].Header.WaitListHead.Blink)[2 * (unsigned int)v4[1].Header.Lock];
      if ( (v12 & 1) != 0 )
      {
        KeReleaseMutex(v4, 0);
        return (unsigned int)v8;
      }
      v13 = (unsigned int)v4[1].Header.Lock + 4LL;
    }
    else
    {
      v11 = 2LL * (unsigned int)v2;
      v12 = (int)(&v4[1].Header.WaitListHead.Blink)[2 * (unsigned int)v2];
      if ( (v12 & 1) != 0 )
      {
        goto LABEL_6;
      }
      v13 = v2 + 4;
    }
    Context = (_LIST_ENTRY *)*((_QWORD *)&v4->Header.Lock + 2 * v13);
    LODWORD((&v4[1].Header.WaitListHead.Blink)[v11]) = v12 | 1;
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
    LODWORD((&v4[1].Header.WaitListHead.Blink)[2 * (unsigned int)v2]) &= ~1u;
  }
LABEL_6:
  if ( v8 >= 0 )
  {
    return (unsigned int)v15;
  }
  return (unsigned int)v8;
}
