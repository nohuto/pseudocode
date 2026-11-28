/*
 * XREFs of IppLbTransmitStackCallout @ 0x140008140
 * Callers:
 *     <none>
 * Callees:
 *     IppLbIndicatePackets @ 0x140008350 (IppLbIndicatePackets.c)
 *     IppLbTransmitAdaptiveOrWorkerMode @ 0x140132A08 (IppLbTransmitAdaptiveOrWorkerMode.c)
 */

void __fastcall IppLbTransmitStackCallout(PVOID *Parameter)
{
  unsigned __int8 v1; // bp
  KSPIN_LOCK *v2; // rdi
  int *v3; // rbx
  int v4; // eax
  _QWORD **v5; // rbx
  unsigned int i; // edx
  _QWORD *v7; // rax
  KSPIN_LOCK v8; // rcx
  _DWORD *v9; // rcx
  bool v10; // zf
  __int128 v11; // [rsp+20h] [rbp-28h] BYREF
  __int128 v12; // [rsp+30h] [rbp-18h] BYREF

  if ( Parameter[1] )
  {
    IppLbTransmitAdaptiveOrWorkerMode(*Parameter);
    return;
  }
  v1 = *((_BYTE *)Parameter + 16);
  v2 = (KSPIN_LOCK *)*Parameter;
  v3 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v4 = *v3;
  if ( *v3 )
  {
    if ( v4 == 1 )
    {
      ++v3[32];
    }
    else if ( v4 == 2 )
    {
      ++v3[28];
    }
  }
  else
  {
    if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v3 + 2)) )
    {
      *((_QWORD *)v3 + 1) = MEMORY[0xFFFFF78000000008];
      *v3 = 2;
      *((_OWORD *)v3 + 1) = 0LL;
      *((_OWORD *)v3 + 2) = 0LL;
      *((_OWORD *)v3 + 3) = 0LL;
      *((_OWORD *)v3 + 4) = 0LL;
      *((_OWORD *)v3 + 5) = 0LL;
      *((_OWORD *)v3 + 6) = 0LL;
    }
    else
    {
      *v3 = 1;
      *((_OWORD *)v3 + 2) = 0LL;
      *((_OWORD *)v3 + 3) = 0LL;
      *((_OWORD *)v3 + 4) = 0LL;
      *((_OWORD *)v3 + 5) = 0LL;
      *((_OWORD *)v3 + 6) = 0LL;
      *((_OWORD *)v3 + 7) = 0LL;
      v3[32] = 1;
    }
    v3[28] = 1;
  }
  v5 = (_QWORD **)(v2 + 1);
  do
  {
    *(_QWORD *)&v11 = 0LL;
    *((_QWORD *)&v11 + 1) = &v11;
    for ( i = 0; i < 0x20; ++i )
    {
      v7 = *v5;
      if ( !*v5 )
        break;
      *v5 = (_QWORD *)*v7;
      *v7 = 0LL;
      if ( (_QWORD *)v2[2] == v7 )
        v2[2] = (KSPIN_LOCK)(v2 + 1);
      **((_QWORD **)&v11 + 1) = v7;
      *((_QWORD *)&v11 + 1) = v7;
    }
    KeReleaseSpinLockFromDpcLevel(v2);
    v8 = v2[5];
    v12 = v11;
    IppLbIndicatePackets(v8, &v12);
    KeAcquireSpinLockAtDpcLevel(v2);
  }
  while ( *v5 && (v1 >= 2u || !KeShouldYieldProcessor()) );
  v9 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  if ( *v9 == 1 )
  {
    v10 = v9[32]-- == 1;
  }
  else
  {
    if ( *v9 != 2 )
      return;
    v10 = v9[28]-- == 1;
  }
  if ( v10 )
    *v9 = 0;
}
