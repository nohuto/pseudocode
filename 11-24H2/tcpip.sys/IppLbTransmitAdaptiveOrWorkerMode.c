/*
 * XREFs of IppLbTransmitAdaptiveOrWorkerMode
 * Callers:
 *     IppLbTransmitStackCallout
 *     IppLbTransmitWorker
 * Callees:
 *     IppLbIndicatePackets
 */

void __fastcall IppLbTransmitAdaptiveOrWorkerMode(__int64 *Context, _IO_WORKITEM *a2, KIRQL a3)
{
  char v3; // bp
  char v5; // bl
  char v7; // al
  char v8; // r13
  int *v9; // rbx
  int v10; // eax
  _QWORD *v11; // r12
  __int64 v12; // r8
  unsigned int v13; // r15d
  _QWORD *v14; // rax
  _DWORD *v15; // rcx
  bool v16; // zf
  int *v17; // rbx
  int v18; // eax
  __int64 v19; // rcx
  _DWORD *v20; // rcx
  bool v21; // zf
  __int128 v22; // [rsp+20h] [rbp-58h]
  _OWORD v23[4]; // [rsp+30h] [rbp-48h] BYREF

  v3 = 0;
  v5 = 0;
  do
  {
    v7 = *((_BYTE *)Context + 28);
    v8 = v5;
    if ( (v7 & 1) != 0 && v5 == 2 )
    {
      *((_BYTE *)Context + 28) = v7 & 0xFE;
      IoQueueWorkItem(a2, IppLbTransmitWorker, HyperCriticalWorkQueue, Context);
      *((_BYTE *)Context + 28) |= 2u;
      return;
    }
    v9 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v10 = *v9;
    if ( *v9 )
    {
      if ( v10 == 1 )
      {
        ++v9[32];
      }
      else if ( v10 == 2 )
      {
        ++v9[28];
      }
    }
    else
    {
      if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v9 + 2)) )
      {
        *((_QWORD *)v9 + 1) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        *v9 = 2;
        *((_OWORD *)v9 + 1) = 0LL;
        *((_OWORD *)v9 + 2) = 0LL;
        *((_OWORD *)v9 + 3) = 0LL;
        *((_OWORD *)v9 + 4) = 0LL;
        *((_OWORD *)v9 + 5) = 0LL;
        *((_OWORD *)v9 + 6) = 0LL;
      }
      else
      {
        *v9 = 1;
        *((_OWORD *)v9 + 2) = 0LL;
        *((_OWORD *)v9 + 3) = 0LL;
        *((_OWORD *)v9 + 4) = 0LL;
        *((_OWORD *)v9 + 5) = 0LL;
        *((_OWORD *)v9 + 6) = 0LL;
        *((_OWORD *)v9 + 7) = 0LL;
        v9[32] = 1;
      }
      v9[28] = 1;
    }
    v11 = (_QWORD *)Context[1];
    Context[1] = 0LL;
    Context[2] = (__int64)(Context + 1);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)Context);
    while ( 1 )
    {
      v13 = 1;
      v14 = v11;
      do
      {
        if ( !*v14 )
        {
          break;
        }
        ++v13;
        v14 = (_QWORD *)*v14;
      }
      while ( v13 < 0x20 );
      *(_QWORD *)&v22 = v11;
      v11 = (_QWORD *)*v14;
      *v14 = 0LL;
      *((_QWORD *)&v22 + 1) = v14;
      if ( !v3 )
      {
        goto LABEL_34;
      }
      v15 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v15 == 1 )
      {
        v16 = v15[32]-- == 1;
        goto LABEL_22;
      }
      if ( *v15 == 2 )
      {
        v16 = v15[28]-- == 1;
LABEL_22:
        if ( v16 )
        {
          *v15 = 0;
        }
      }
      KeLowerIrql(a3);
      a3 = KfRaiseIrql(2u);
      v17 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      v18 = *v17;
      if ( *v17 )
      {
        if ( v18 == 1 )
        {
          ++v17[32];
        }
        else if ( v18 == 2 )
        {
          ++v17[28];
        }
      }
      else
      {
        if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v17 + 2)) )
        {
          *((_QWORD *)v17 + 1) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          *v17 = 2;
          *((_OWORD *)v17 + 1) = 0LL;
          *((_OWORD *)v17 + 2) = 0LL;
          *((_OWORD *)v17 + 3) = 0LL;
          *((_OWORD *)v17 + 4) = 0LL;
          *((_OWORD *)v17 + 5) = 0LL;
          *((_OWORD *)v17 + 6) = 0LL;
        }
        else
        {
          *v17 = 1;
          *((_OWORD *)v17 + 2) = 0LL;
          *((_OWORD *)v17 + 3) = 0LL;
          *((_OWORD *)v17 + 4) = 0LL;
          *((_OWORD *)v17 + 5) = 0LL;
          *((_OWORD *)v17 + 6) = 0LL;
          *((_OWORD *)v17 + 7) = 0LL;
          v17[32] = 1;
        }
        v17[28] = 1;
      }
      v3 = 0;
LABEL_34:
      v19 = Context[5];
      v23[0] = v22;
      IppLbIndicatePackets(v19, v23, v12);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)Context);
      *((_DWORD *)Context + 6) -= v13;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)Context);
      if ( !v11 )
      {
        break;
      }
      v3 = 1;
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)Context);
    v5 = v8 + 1;
    if ( (*((_BYTE *)Context + 28) & 1) == 0 )
    {
      v5 = v8;
    }
    if ( Context[1] )
    {
      v3 = 1;
    }
    v20 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v20 == 1 )
    {
      v21 = v20[32]-- == 1;
LABEL_44:
      if ( v21 )
      {
        *v20 = 0;
      }
    }
    else if ( *v20 == 2 )
    {
      v21 = v20[28]-- == 1;
      goto LABEL_44;
    }
  }
  while ( Context[1] );
}
