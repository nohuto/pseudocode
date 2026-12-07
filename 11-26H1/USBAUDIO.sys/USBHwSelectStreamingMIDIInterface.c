/*
 * XREFs of USBHwSelectStreamingMIDIInterface
 * Callers:
 *     USBDeviceSetPowerState
 *     USBParseGetMIDIStreamingDatarange
 * Callees:
 *     memmove
 *     USBHwAllocateAndBag
 *     USBHwSubmitUrbToUsbdSynch
 *     USBMidiInPipePrimer
 */

__int64 __fastcall USBHwSelectStreamingMIDIInterface(__int64 a1, __int64 a2, char a3)
{
  __int64 v5; // rdx
  __int64 v7; // rax
  int v8; // ebp
  _QWORD *v9; // r12
  unsigned int v10; // r15d
  struct _URB *Pool2; // r14
  int v12; // ebx
  unsigned int v13; // ecx
  unsigned int v14; // edx
  __int64 v15; // r10
  __int64 v16; // r9
  __int64 v17; // rcx
  __int64 v18; // rax
  int v19; // eax
  char v20; // r9
  ULONG NumberOfPipes; // eax
  unsigned int v22; // edi
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  _QWORD *v26; // rax
  int v27; // eax

  v5 = *(_QWORD *)(a1 + 16);
  if ( *(_BYTE *)(v5 + 64) )
  {
    return 3221226166LL;
  }
  if ( *(_BYTE *)(a2 + 16) )
  {
    return 0LL;
  }
  v7 = *(_QWORD *)(a2 + 24);
  v8 = *(unsigned __int8 *)(v7 + 4);
  if ( !(_BYTE)v8 )
  {
    return 3221225858LL;
  }
  v9 = *(_QWORD **)(v5 + 72);
  v10 = *(unsigned __int8 *)(v7 + 4);
  Pool2 = (struct _URB *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(24 * v8 + 56), 'AbxE');
  v12 = -1073741670;
  if ( Pool2 )
  {
    v13 = 0;
    v12 = -1073741808;
    v14 = *(unsigned __int8 *)(v9[5] + 4LL);
    if ( (_BYTE)v14 )
    {
      do
      {
        if ( *(_BYTE *)(*(_QWORD *)(v9[2] + 16LL * v13) + 2LL) == *(_BYTE *)(*(_QWORD *)(a2 + 24) + 2LL) )
        {
          break;
        }
        ++v13;
      }
      while ( v13 < v14 );
    }
    v15 = v9[2];
    if ( *(_BYTE *)(*(_QWORD *)(v15 + 16LL * v13) + 2LL) != *(_BYTE *)(*(_QWORD *)(a2 + 24) + 2LL) )
    {
      goto LABEL_29;
    }
    memmove(
      &Pool2->UrbOSFeatureDescriptorRequest.Reserved0,
      *(const void **)(v15 + 16LL * v13 + 8),
      (unsigned __int16)(24 * v8 + 24));
    Pool2->UrbSelectInterface.Interface.Length = 24 * v8 + 24;
    v16 = 0LL;
    Pool2->UrbSelectInterface.Interface.AlternateSetting = *(_BYTE *)(*(_QWORD *)(a2 + 24) + 3LL);
    do
    {
      v17 = *(_QWORD *)(*(_QWORD *)(a2 + 48) + 8 * v16);
      v18 = v16;
      v16 = (unsigned int)(v16 + 1);
      Pool2->UrbSelectInterface.Interface.Pipes[v18].MaximumTransferSize = *(unsigned __int16 *)(v17 + 4);
    }
    while ( (unsigned int)v16 < v10 );
    Pool2->UrbHeader.Length = 24 * v8 + 56;
    Pool2->UrbHeader.Function = 1;
    Pool2->UrbSelectInterface.ConfigurationHandle = (USBD_CONFIGURATION_HANDLE)v9[3];
    v19 = USBHwSubmitUrbToUsbdSynch(*(PDEVICE_OBJECT *)(a1 + 40), Pool2, 0LL);
    v12 = v19;
    if ( Pool2->UrbHeader.Status >= 0 )
    {
      if ( v19 < 0 )
      {
        goto LABEL_29;
      }
      if ( Pool2->UrbSelectInterface.Interface.NumberOfPipes <= v10 )
      {
        v20 = a3;
        *(_BYTE *)(a2 + 16) = 1;
        NumberOfPipes = Pool2->UrbSelectInterface.Interface.NumberOfPipes;
        if ( a3 )
        {
          *(_DWORD *)(a2 + 32) = NumberOfPipes;
          v12 = USBHwAllocateAndBag((PVOID *)(a2 + 40), 168 * NumberOfPipes, POOL_FLAG_NON_PAGED, *(void **)(a1 + 8));
          if ( v12 < 0 )
          {
            goto LABEL_29;
          }
          v20 = a3;
        }
        else if ( *(_DWORD *)(a2 + 32) != NumberOfPipes )
        {
          v12 = -1073741438;
          goto LABEL_29;
        }
        if ( *(_DWORD *)(a2 + 32) )
        {
          v22 = 0;
          do
          {
            if ( v12 < 0 )
            {
              break;
            }
            v23 = *(_QWORD *)(a2 + 40);
            v24 = 168LL * v22;
            *(_OWORD *)(v24 + v23) = *(_OWORD *)(&Pool2->UrbOSFeatureDescriptorRequest.UrbLink + 3 * v22);
            *(_QWORD *)(v24 + v23 + 16) = Pool2->UrbSelectConfiguration.Interface.Pipes[v22].PipeHandle;
            if ( v20 )
            {
              v25 = *(_QWORD *)(a2 + 40);
              v26 = (_QWORD *)(v24 + v25 + 48);
              *(_QWORD *)(v24 + v25 + 56) = v26;
              *v26 = v26;
            }
            if ( *(char *)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 8LL * v22) + 2LL) < 0 )
            {
              v27 = USBMidiInPipePrimer(a1, a2, v22, v20);
              v20 = a3;
              v12 = v27;
            }
            ++v22;
          }
          while ( v22 < *(_DWORD *)(a2 + 32) );
        }
        goto LABEL_29;
      }
    }
    v12 = -1073741668;
LABEL_29:
    ExFreePool(Pool2);
  }
  return (unsigned int)v12;
}
