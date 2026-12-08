/*
 * XREFs of IopConnectInterrupt
 * Callers:
 *     IoConnectInterruptEx
 *     IopConnectInterruptFullySpecified
 *     IopConnectLineBasedInterrupt
 *     IopConnectMessageBasedInterrupt
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoAddTriageDumpDataBlock
 *     IopAllocatePassiveInterruptBlock
 *     IopDestroyActiveConnectBlock
 *     IopDestroyPassiveInterruptBlock
 *     IopInitializeActiveConnectBlock
 *     KeAllocateInterrupt
 *     KeBugCheckEx
 *     KeConnectInterrupt
 *     KeFreeInterrupt
 *     KeGetProcessorIndexFromNumber
 *     KeInitializeDpc
 *     KeInitializeInterruptEx
 *     KeLeaveCriticalRegion
 *     KeQueryActiveGroupCount
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     memset_0
 *     ObfReferenceObjectWithTag
 *     PnpTraceInterruptConnection
 */

__int64 __fastcall IopConnectInterrupt(
        _QWORD *a1,
        PDEVICE_OBJECT a2,
        __int64 (__fastcall *a3)(struct _KINTERRUPT *a1, void *a2),
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        char a8,
        char a9,
        __int64 a10,
        __int64 a11)
{
  __m128i v14; // xmm0
  int v15; // esi
  __int64 v17; // r15
  int v18; // ebx
  PVOID v19; // rcx
  struct _KTHREAD *CurrentThread; // rax
  _DWORD *DeviceNode; // rax
  _OWORD *v22; // rax
  _OWORD *v23; // rdx
  __int64 v24; // rbx
  __int128 v25; // xmm1
  __int64 v27; // r14
  char *Pool2; // rax
  char *v29; // rsi
  int v30; // eax
  __int64 v31; // rcx
  __m128i v32; // xmm0
  char v33; // cl
  unsigned __int8 v34; // bl
  _DWORD *Interrupt; // rax
  PSLIST_ENTRY *v36; // rdi
  struct _DRIVER_OBJECT *DriverObject; // rcx
  UNICODE_STRING *p_DriverName; // rcx
  char *v39; // rcx
  unsigned __int16 *v40; // rsi
  _WORD *v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rcx
  int v44; // [rsp+70h] [rbp-98h]
  _PROCESSOR_NUMBER ProcNumber; // [rsp+88h] [rbp-80h] BYREF
  int v46; // [rsp+8Ch] [rbp-7Ch]
  int v47; // [rsp+90h] [rbp-78h]
  __m128i v48; // [rsp+98h] [rbp-70h] BYREF
  ULONG ProcessorIndexFromNumber; // [rsp+A8h] [rbp-60h]
  char *v50; // [rsp+B0h] [rbp-58h]
  _DWORD *v51; // [rsp+B8h] [rbp-50h]
  __int64 v52; // [rsp+C0h] [rbp-48h]
  signed __int32 v53[6]; // [rsp+C8h] [rbp-40h] BYREF
  PVOID Object; // [rsp+E0h] [rbp-28h]
  char v58; // [rsp+190h] [rbp+88h]
  char v59; // [rsp+190h] [rbp+88h]
  char v60; // [rsp+1A0h] [rbp+98h]
  char v61; // [rsp+1A8h] [rbp+A0h]

  memset_0(v53, 0, 0x50uLL);
  *a1 = 0LL;
  ProcNumber = 0;
  v60 = 0;
  v50 = 0LL;
  IopInitializeActiveConnectBlock(a11, v53);
  v14 = *(__m128i *)(a11 + 32);
  v15 = *(_DWORD *)(a11 + 24);
  v47 = *(_DWORD *)(a11 + 12);
  v46 = v15;
  v48 = v14;
  v48.m128i_i64[0] = *((_QWORD *)&KeActiveProcessors + (unsigned __int16)_mm_extract_epi16(v14, 4) + 1) & v14.m128i_i64[0];
  v61 = *(_BYTE *)(a11 + 16);
  if ( !*(_DWORD *)(a11 + 8)
    && !(unsigned __int8)guard_dispatch_icall_no_overrides(0LL, *(unsigned int *)(a11 + 64))
    && (unsigned int)(*(_DWORD *)(a11 + 20) - 3) <= 1 )
  {
    v60 = 1;
    v46 = 0;
  }
  v58 = a8 == 0;
  if ( (unsigned int)v48.m128i_i16[4] < KeQueryActiveGroupCount()
    && (v17 = v48.m128i_i64[0]) != 0
    && (v48.m128i_i64[0] & *((_QWORD *)&KeActiveProcessors + v48.m128i_u16[4] + 1)) == v48.m128i_i64[0]
    && !(v48.m128i_i16[7] | (unsigned __int16)(v48.m128i_i16[6] | v48.m128i_i16[5]))
    && (LOBYTE(v27) = __popcnt(v48.m128i_u64[0]), (_BYTE)v27) )
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(8 * (char)v27 + 504), 'nioI');
    v29 = Pool2;
    if ( Pool2 )
    {
      KeInitializeDpc((PRKDPC)(Pool2 + 432), 0LL, 0LL);
      v30 = v46;
      v31 = (__int64)v29;
      *((_OWORD *)v29 + 1) = *(_OWORD *)a11;
      *((_OWORD *)v29 + 2) = *(_OWORD *)(a11 + 16);
      *((_OWORD *)v29 + 3) = *(_OWORD *)(a11 + 32);
      *((_OWORD *)v29 + 4) = *(_OWORD *)(a11 + 48);
      *((_OWORD *)v29 + 5) = *(_OWORD *)(a11 + 64);
      v32 = v48;
      *((_OWORD *)v29 + 6) = *(_OWORD *)(a11 + 80);
      *((_DWORD *)v29 + 10) = v30;
      *((__m128i *)v29 + 3) = v32;
      if ( a7 )
      {
        v31 = a7;
      }
      v29[400] = v58;
      v52 = v31;
      if ( !a8 )
      {
        v50 = v29 + 408;
      }
      v33 = 0;
      ProcNumber.Group = v48.m128i_u16[4];
      v34 = 0;
      v59 = 0;
      *((_QWORD *)v29 + 1) = v17;
      ProcNumber.Reserved = 0;
      while ( v33 < (char)v27 )
      {
        if ( _bittest64(&v17, v34) )
        {
          ProcNumber.Number = v34;
          ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber(&ProcNumber);
          Interrupt = (_DWORD *)KeAllocateInterrupt(*((_SLIST_HEADER **)&KiProcessorBlock + ProcessorIndexFromNumber));
          v51 = Interrupt;
          if ( !Interrupt )
          {
            v18 = -1073741670;
LABEL_38:
            if ( (char)v27 > 0 )
            {
              v36 = (PSLIST_ENTRY *)(v29 + 504);
              v27 = (unsigned __int8)v27;
              do
              {
                if ( *v36 )
                {
                  KeFreeInterrupt(*v36);
                }
                ++v36;
                --v27;
              }
              while ( v27 );
            }
            ExFreePoolWithTag(v29, 'nioI');
            goto LABEL_20;
          }
          memset_0(Interrupt, 0, 0x120uLL);
          KeInitializeInterruptEx(
            v51,
            a3,
            a4,
            a5,
            a6,
            v52,
            (__int64)v50,
            v47,
            v61,
            a8,
            v46,
            a9,
            ProcessorIndexFromNumber,
            v44,
            v60,
            (__int64)(v29 + 16));
          *(_QWORD *)&v29[8 * v59 + 504] = v51;
          v33 = ++v59;
        }
        ++v34;
      }
      if ( !a8 )
      {
        v18 = IopAllocatePassiveInterruptBlock((_DWORD *)v29 + 4, &v48);
        if ( v18 < 0 )
        {
          goto LABEL_38;
        }
      }
      v19 = Object;
      if ( Object )
      {
        CurrentThread = KeGetCurrentThread();
        --CurrentThread->KernelApcDisable;
        KeWaitForSingleObject(v19, Executive, 0, 0, 0LL);
      }
      v18 = KeConnectInterrupt((__int64 *)v29 + 63, v27, (__int64)(v29 + 16));
      if ( Object )
      {
        KeSetEvent((PRKEVENT)Object, 0, 0);
        KeLeaveCriticalRegion();
      }
      if ( v18 < 0 )
      {
        if ( !a8 )
        {
          IopDestroyPassiveInterruptBlock(v47);
        }
        goto LABEL_38;
      }
      if ( a2 )
      {
        DeviceNode = a2->DeviceObjectExtension->DeviceNode;
        if ( !DeviceNode || (DeviceNode[99] & 0x20000) != 0 )
        {
          IoAddTriageDumpDataBlock((__int64)a2, (PVOID)a2->Size);
          DriverObject = a2->DriverObject;
          if ( DriverObject )
          {
            IoAddTriageDumpDataBlock((__int64)DriverObject, (PVOID)(unsigned int)DriverObject->Size);
            p_DriverName = &a2->DriverObject->DriverName;
            if ( p_DriverName->Length )
            {
              IoAddTriageDumpDataBlock((__int64)p_DriverName, (PVOID)2);
              IoAddTriageDumpDataBlock(
                (__int64)a2->DriverObject->DriverName.Buffer,
                (PVOID)a2->DriverObject->DriverName.Length);
            }
          }
          v39 = (char *)a2->DeviceObjectExtension->DeviceNode;
          if ( v39 )
          {
            v40 = (unsigned __int16 *)(v39 + 40);
            IoAddTriageDumpDataBlock((__int64)v39, (PVOID)0x388);
            if ( *v40 )
            {
              IoAddTriageDumpDataBlock((__int64)v40, (PVOID)2);
              IoAddTriageDumpDataBlock(*((_QWORD *)v40 + 1), (PVOID)*v40);
            }
            v41 = (char *)a2->DeviceObjectExtension->DeviceNode + 56;
            if ( *v41 )
            {
              IoAddTriageDumpDataBlock((__int64)v41, (PVOID)2);
              IoAddTriageDumpDataBlock(
                *((_QWORD *)a2->DeviceObjectExtension->DeviceNode + 8),
                (PVOID)*((unsigned __int16 *)a2->DeviceObjectExtension->DeviceNode + 28));
            }
            v42 = *((_QWORD *)a2->DeviceObjectExtension->DeviceNode + 2);
            if ( v42 && *(_WORD *)(v42 + 56) )
            {
              IoAddTriageDumpDataBlock(v42 + 56, (PVOID)2);
              v43 = *((_QWORD *)a2->DeviceObjectExtension->DeviceNode + 2);
              IoAddTriageDumpDataBlock(*(_QWORD *)(v43 + 64), (PVOID)*(unsigned __int16 *)(v43 + 56));
            }
          }
          KeBugCheckEx(0xCAu, 2uLL, (ULONG_PTR)a2, 0LL, 0LL);
        }
        ObfReferenceObjectWithTag(a2, 'TpnP');
        *((_QWORD *)v29 + 62) = a2;
        _InterlockedIncrement((volatile signed __int32 *)&a2->DeviceObjectExtension->VerifierContext);
      }
      v22 = (_OWORD *)*((_QWORD *)v29 + 63);
      v23 = v29 + 112;
      v24 = 2LL;
      do
      {
        *v23 = *v22;
        v23[1] = v22[1];
        v23[2] = v22[2];
        v23[3] = v22[3];
        v23[4] = v22[4];
        v23[5] = v22[5];
        v23[6] = v22[6];
        v23 += 8;
        v25 = v22[7];
        v22 += 8;
        *(v23 - 1) = v25;
        --v24;
      }
      while ( v24 );
      v18 = 0;
      *v23 = *v22;
      v23[1] = v22[1];
      *a1 = v29;
      PnpTraceInterruptConnection(1);
    }
    else
    {
      v18 = -1073741670;
    }
  }
  else
  {
    v18 = -1073741811;
  }
LABEL_20:
  IopDestroyActiveConnectBlock(v53);
  return (unsigned int)v18;
}
