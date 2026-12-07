/*
 * XREFs of IppLbTransmitStackCallout
 * Callers:
 *     <none>
 * Callees:
 *     IppLbIndicatePackets
 *     IppLbTransmitAdaptiveOrWorkerMode
 */

void __fastcall IppLbTransmitStackCallout(PVOID Parameter)
{
  _IO_WORKITEM *v1; // rdx
  unsigned __int8 v2; // bp
  KSPIN_LOCK *v3; // rdi
  int *v4; // rbx
  int v5; // eax
  _QWORD **v6; // rbx
  unsigned int i; // edx
  _QWORD *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  _DWORD *v11; // rcx
  bool v12; // zf
  __int128 v13; // [rsp+20h] [rbp-28h] BYREF
  __int128 v14; // [rsp+30h] [rbp-18h] BYREF

  v1 = (_IO_WORKITEM *)*((_QWORD *)Parameter + 1);
  if ( v1 )
  {
    IppLbTransmitAdaptiveOrWorkerMode(*(__int64 **)Parameter, v1, *((_BYTE *)Parameter + 16));
    return;
  }
  v2 = *((_BYTE *)Parameter + 16);
  v3 = *(KSPIN_LOCK **)Parameter;
  v4 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v5 = *v4;
  if ( *v4 )
  {
    if ( v5 == 1 )
    {
      ++v4[32];
    }
    else if ( v5 == 2 )
    {
      ++v4[28];
    }
  }
  else
  {
    if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v4 + 2)) )
    {
      *((_QWORD *)v4 + 1) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      *v4 = 2;
      *((_OWORD *)v4 + 1) = 0LL;
      *((_OWORD *)v4 + 2) = 0LL;
      *((_OWORD *)v4 + 3) = 0LL;
      *((_OWORD *)v4 + 4) = 0LL;
      *((_OWORD *)v4 + 5) = 0LL;
      *((_OWORD *)v4 + 6) = 0LL;
    }
    else
    {
      *v4 = 1;
      *((_OWORD *)v4 + 2) = 0LL;
      *((_OWORD *)v4 + 3) = 0LL;
      *((_OWORD *)v4 + 4) = 0LL;
      *((_OWORD *)v4 + 5) = 0LL;
      *((_OWORD *)v4 + 6) = 0LL;
      *((_OWORD *)v4 + 7) = 0LL;
      v4[32] = 1;
    }
    v4[28] = 1;
  }
  v6 = (_QWORD **)(v3 + 1);
  do
  {
    *(_QWORD *)&v13 = 0LL;
    *((_QWORD *)&v13 + 1) = &v13;
    for ( i = 0; i < 0x20; ++i )
    {
      v8 = *v6;
      if ( !*v6 )
      {
        break;
      }
      *v6 = (_QWORD *)*v8;
      *v8 = 0LL;
      if ( (_QWORD *)v3[2] == v8 )
      {
        v3[2] = (KSPIN_LOCK)(v3 + 1);
      }
      **((_QWORD **)&v13 + 1) = v8;
      *((_QWORD *)&v13 + 1) = v8;
    }
    KeReleaseSpinLockFromDpcLevel(v3);
    v9 = v3[5];
    v14 = v13;
    IppLbIndicatePackets(v9, &v14, v10);
    KeAcquireSpinLockAtDpcLevel(v3);
  }
  while ( *v6 && (v2 >= 2u || !KeShouldYieldProcessor()) );
  v11 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  if ( *v11 == 1 )
  {
    v12 = v11[32]-- == 1;
  }
  else
  {
    if ( *v11 != 2 )
    {
      return;
    }
    v12 = v11[28]-- == 1;
  }
  if ( v12 )
  {
    *v11 = 0;
  }
}
