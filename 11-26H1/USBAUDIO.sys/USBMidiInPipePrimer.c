/*
 * XREFs of USBMidiInPipePrimer
 * Callers:
 *     USBHwSelectStreamingMIDIInterface
 * Callees:
 *     USBHwAllocateAndBag
 *     USBMidiInInitializeUrbAndIrp
 *     USBParseGetMIDIStreamingEndpointDescriptor
 */

__int64 __fastcall USBMidiInPipePrimer(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  unsigned int v6; // edx
  unsigned int v9; // r12d
  int v10; // edi
  unsigned int v11; // r14d
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // rsi
  unsigned __int16 *v15; // r15
  __int64 v16; // rcx
  _QWORD *v17; // rax
  __int64 v18; // rbx
  void *v19; // rdx
  NTSTATUS v20; // eax
  __int64 v21; // rbx
  __int64 MIDIStreamingEndpointDescriptor; // rax
  int v23; // ebx
  __int64 v24; // r15
  unsigned __int64 v25; // r8
  __int64 v26; // rbx
  __int64 v27; // r14
  PIRP Irp; // rax
  __int64 v29; // rax
  unsigned int v30; // edi
  __int64 v31; // rcx
  unsigned int v32; // ebx
  unsigned int v33; // r14d
  NTSTATUS v34; // eax
  unsigned __int64 v35; // [rsp+20h] [rbp-48h]
  unsigned int v36; // [rsp+78h] [rbp+10h]
  int v37; // [rsp+80h] [rbp+18h]

  v6 = *(_DWORD *)(a2 + 32);
  if ( a3 >= v6 )
  {
    return 3221225485LL;
  }
  v9 = 0;
  v10 = -1073741438;
  if ( v6 )
  {
    v11 = 0;
    v12 = a3;
    v13 = *(_QWORD *)(a2 + 40);
    v14 = 168 * v12;
    while ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 8LL * v11) + 2LL) != *(_BYTE *)(v13 + 168 * v12 + 2) )
    {
      if ( ++v11 >= v6 )
      {
        return (unsigned int)v10;
      }
    }
    v15 = *(unsigned __int16 **)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 72LL) + 40LL);
    *(_BYTE *)(v13 + v14 + 41) = 0;
    *(_BYTE *)(v14 + *(_QWORD *)(a2 + 40) + 72) = 0;
    *(_DWORD *)(v14 + *(_QWORD *)(a2 + 40) + 64) = 0;
    *(_DWORD *)(v14 + *(_QWORD *)(a2 + 40) + 68) = 0;
    *(_BYTE *)(v14 + *(_QWORD *)(a2 + 40) + 40) = 0;
    KeInitializeEvent((PRKEVENT)(v14 + *(_QWORD *)(a2 + 40) + 136LL), NotificationEvent, 0);
    KeInitializeEvent((PRKEVENT)(v14 + *(_QWORD *)(a2 + 40) + 112LL), NotificationEvent, 0);
    KeInitializeSpinLock((PKSPIN_LOCK)(v14 + *(_QWORD *)(a2 + 40) + 104LL));
    v16 = *(_QWORD *)(a2 + 40);
    v17 = (_QWORD *)(v14 + v16 + 80);
    *(_QWORD *)(v14 + v16 + 88) = v17;
    *v17 = v17;
    if ( !a4 )
    {
      _mm_lfence();
      v29 = *(_QWORD *)(a2 + 40);
      v30 = 0;
      v23 = *(_DWORD *)(v14 + v29 + 24);
      v24 = *(_QWORD *)(v14 + v29 + 160);
      if ( 16 * v23 )
      {
        do
        {
          v31 = v24 + ((unsigned __int64)v30 << 6);
          *(_BYTE *)(v31 + 48) = 0;
          USBMidiInInitializeUrbAndIrp(v31);
          ++v30;
        }
        while ( v30 < 16 * v23 );
      }
      v10 = 0;
LABEL_31:
      if ( v24 )
      {
        v32 = 16 * v23;
        v33 = 0;
        if ( v32 )
        {
          while ( v10 >= 0 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v14 + *(_QWORD *)(a2 + 40) + 64));
            v34 = IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 40), *(PIRP *)(v24 + ((unsigned __int64)v33++ << 6) + 24));
            v10 = v34;
            if ( v33 >= v32 )
            {
              goto LABEL_35;
            }
          }
        }
        else
        {
LABEL_35:
          if ( v10 >= 0 )
          {
            return 0;
          }
        }
      }
      return (unsigned int)v10;
    }
    v10 = -1073741670;
    v18 = *(_QWORD *)(a2 + 40);
    *(_QWORD *)(v14 + v18 + 96) = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(a1 + 40));
    v19 = *(void **)(v14 + *(_QWORD *)(a2 + 40) + 96);
    if ( v19 )
    {
      v20 = KsAddItemToObjectBag(*(KSOBJECT_BAG *)(a1 + 8), v19, (PFNKSFREE)IoFreeWorkItem);
      v21 = *(_QWORD *)(a2 + 40);
      v10 = v20;
      if ( v20 < 0 )
      {
        ExFreePool(*(PVOID *)(v14 + v21 + 96));
      }
      else
      {
        MIDIStreamingEndpointDescriptor = USBParseGetMIDIStreamingEndpointDescriptor(v15, a2, v11);
        if ( MIDIStreamingEndpointDescriptor )
        {
          *(_QWORD *)(v14 + v21 + 32) = MIDIStreamingEndpointDescriptor + 4;
          v23 = *(unsigned __int8 *)(MIDIStreamingEndpointDescriptor + 3);
        }
        else
        {
          *(_QWORD *)(v14 + v21 + 32) = 0LL;
          v23 = 0;
        }
        v10 = -1073741438;
        v37 = v23;
        *(_DWORD *)(v14 + *(_QWORD *)(a2 + 40) + 24) = v23;
        if ( v23 )
        {
          v10 = USBHwAllocateAndBag(
                  (PVOID *)(v14 + *(_QWORD *)(a2 + 40) + 160LL),
                  v23 * (16 * (unsigned int)*(unsigned __int16 *)(v14 + *(_QWORD *)(a2 + 40)) + 3072),
                  POOL_FLAG_NON_PAGED,
                  *(void **)(a1 + 8));
          if ( v10 >= 0 )
          {
            _mm_lfence();
            v24 = *(_QWORD *)(v14 + *(_QWORD *)(a2 + 40) + 160);
            v25 = v24 + ((unsigned __int64)(unsigned int)(16 * v23) << 6) + (unsigned int)(v23 << 11);
            v36 = 16 * v23;
            v35 = v25;
            if ( 16 * v23 )
            {
              v26 = v24 + ((unsigned __int64)(unsigned int)(16 * v23) << 6);
              do
              {
                if ( v10 < 0 )
                {
                  break;
                }
                v27 = v24 + ((unsigned __int64)v9 << 6);
                *(_QWORD *)(v27 + 16) = a1;
                *(_BYTE *)(v27 + 48) = 0;
                *(_QWORD *)(v27 + 56) = v14 + *(_QWORD *)(a2 + 40);
                *(_QWORD *)(v27 + 32) = v26 + (v9 << 7);
                *(_QWORD *)(v27 + 40) = v25 + v9 * *(unsigned __int16 *)(*(_QWORD *)(a2 + 40) + v14);
                Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(a1 + 40) + 76LL), 0);
                *(_QWORD *)(v27 + 24) = Irp;
                if ( Irp )
                {
                  v10 = KsAddItemToObjectBag(*(KSOBJECT_BAG *)(a1 + 8), Irp, (PFNKSFREE)IoFreeIrp);
                  if ( v10 < 0 )
                  {
                    IoFreeIrp(*(PIRP *)(v27 + 24));
                  }
                  else
                  {
                    USBMidiInInitializeUrbAndIrp(v24 + ((unsigned __int64)v9 << 6));
                  }
                }
                else
                {
                  v10 = -1073741670;
                }
                v25 = v35;
                ++v9;
              }
              while ( v9 < v36 );
              v23 = v37;
            }
            goto LABEL_31;
          }
        }
      }
    }
  }
  return (unsigned int)v10;
}
