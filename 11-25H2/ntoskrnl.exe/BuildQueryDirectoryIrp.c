/*
 * XREFs of BuildQueryDirectoryIrp
 * Callers:
 *     NtQueryDirectoryFile
 *     NtQueryDirectoryFileEx
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseAccessViolation
 *     ExRaiseDatatypeMisalignment
 *     IoAllocateMdl
 *     IoGetRelatedDeviceObject
 *     IopAllocateIrpCleanup
 *     IopAllocateIrpExReturn
 *     IopExceptionCleanupEx
 *     IopMarkApcRoutineIfAsynchronousIo32
 *     IopProbeAndLockPages_2
 *     IopReferenceFileObject
 *     IopResetEvent
 *     IopWaitAndAcquireFileObjectLock
 *     KeAbPreAcquire
 *     KeResetEvent
 *     memmove
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     ProbeForWrite
 *     PsReferenceSiloContext
 *     RtlRaiseStatus
 */

__int64 BuildQueryDirectoryIrp(void *a1, void *a2, ...)
{
  void *v2; // rdi
  struct _KTHREAD *CurrentThread; // r10
  unsigned __int8 PreviousMode; // r13
  unsigned int v5; // edx
  __int64 v6; // rcx
  int v7; // ecx
  void *v8; // r15
  int v9; // ecx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rdx
  _SLIST_ENTRY *Pool2; // r14
  __int64 v14; // rcx
  char *v15; // r12
  unsigned __int16 v16; // si
  int v18; // ebx
  struct _FILE_OBJECT *v19; // rsi
  char v20; // di
  struct _KTHREAD *v21; // rax
  volatile __int32 *v22; // rbx
  char *v23; // rax
  _BYTE *v24; // rbx
  PDEVICE_OBJECT RelatedDeviceObject; // r13
  _SLIST_ENTRY *Irp; // rax
  IRP *v27; // rbx
  __int64 v28; // rdi
  ULONG Flags; // eax
  struct _IRP *v30; // rax
  struct _MDL *Mdl; // rcx
  __int64 v32; // r8
  KPROCESSOR_MODE v33; // [rsp+30h] [rbp-78h]
  PVOID SiloContext; // [rsp+38h] [rbp-70h] BYREF
  PVOID v35; // [rsp+40h] [rbp-68h]
  PVOID P; // [rsp+48h] [rbp-60h]
  struct _KTHREAD *v37; // [rsp+50h] [rbp-58h]
  ULONG *p_Flags; // [rsp+58h] [rbp-50h]
  __m128i v39; // [rsp+60h] [rbp-48h]
  __int64 v42; // [rsp+C0h] [rbp+18h] BYREF
  va_list va; // [rsp+C0h] [rbp+18h]
  _SLIST_ENTRY *v44; // [rsp+C8h] [rbp+20h]
  unsigned int *v45; // [rsp+D0h] [rbp+28h] BYREF
  va_list va1; // [rsp+D0h] [rbp+28h]
  volatile void *Address; // [rsp+D8h] [rbp+30h]
  SIZE_T Length; // [rsp+E0h] [rbp+38h]
  __int64 v49; // [rsp+E8h] [rbp+40h]
  __int64 v50; // [rsp+F0h] [rbp+48h]
  __m128i *v51; // [rsp+F8h] [rbp+50h]
  __int64 v52; // [rsp+100h] [rbp+58h] BYREF
  va_list va2; // [rsp+100h] [rbp+58h]
  _BYTE *v54; // [rsp+108h] [rbp+60h]
  PDEVICE_OBJECT *v55; // [rsp+110h] [rbp+68h]
  _SLIST_ENTRY **v56; // [rsp+118h] [rbp+70h]
  PVOID *v57; // [rsp+120h] [rbp+78h]
  PVOID Object; // [rsp+128h] [rbp+80h] BYREF
  va_list va3; // [rsp+128h] [rbp+80h]
  va_list va4; // [rsp+130h] [rbp+88h] BYREF

  va_start(va4, a2);
  va_start(va3, a2);
  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v42 = va_arg(va1, _QWORD);
  v44 = va_arg(va1, _SLIST_ENTRY *);
  va_copy(va2, va1);
  v45 = va_arg(va2, unsigned int *);
  Address = va_arg(va2, volatile void *);
  Length = va_arg(va2, _QWORD);
  v49 = va_arg(va2, _QWORD);
  v50 = va_arg(va2, _QWORD);
  v51 = va_arg(va2, __m128i *);
  va_copy(va3, va2);
  v52 = va_arg(va3, _QWORD);
  v54 = va_arg(va3, _BYTE *);
  v55 = va_arg(va3, PDEVICE_OBJECT *);
  v56 = va_arg(va3, _SLIST_ENTRY **);
  v57 = va_arg(va3, PVOID *);
  va_copy(va4, va3);
  Object = va_arg(va4, PVOID);
  v2 = a2;
  SiloContext = 0LL;
  v35 = 0LL;
  P = 0LL;
  CurrentThread = KeGetCurrentThread();
  v37 = CurrentThread;
  PreviousMode = CurrentThread->PreviousMode;
  v33 = PreviousMode;
  *(_BYTE *)Object = PreviousMode;
  if ( PreviousMode )
  {
    v5 = 0;
    v6 = (__int64)v45;
    if ( (unsigned __int64)v45 >= 0x7FFFFFFF0000LL )
    {
      v6 = 0x7FFFFFFF0000LL;
    }
    *(_DWORD *)v6 = *(_DWORD *)v6;
    v7 = v49;
    if ( (_DWORD)v49 == 1 )
    {
      v5 = 72;
    }
    else if ( (_DWORD)v49 == 3 )
    {
      v5 = 96;
    }
    else
    {
      switch ( (int)v49 )
      {
        case 2:
        case 29:
          v5 = 72;
          v7 = v49;
          goto LABEL_7;
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
        case 13:
        case 14:
        case 15:
        case 16:
        case 17:
        case 18:
        case 19:
        case 20:
        case 21:
        case 22:
        case 23:
        case 24:
        case 25:
        case 26:
        case 27:
        case 28:
        case 30:
        case 31:
        case 34:
        case 35:
        case 36:
        case 39:
        case 40:
        case 41:
        case 42:
        case 43:
        case 44:
        case 45:
        case 46:
        case 47:
        case 48:
        case 49:
        case 51:
        case 52:
        case 53:
        case 54:
        case 55:
        case 56:
        case 57:
        case 58:
        case 59:
        case 61:
        case 62:
        case 64:
        case 65:
        case 66:
        case 67:
        case 68:
        case 69:
        case 70:
        case 71:
        case 72:
        case 73:
        case 74:
        case 75:
        case 76:
        case 77:
          goto LABEL_35;
        case 12:
        case 33:
          v5 = 16;
          v7 = v49;
          goto LABEL_7;
        case 32:
          v5 = 56;
          v7 = v49;
          goto LABEL_7;
        case 37:
        case 79:
          v5 = 112;
          v7 = v49;
          goto LABEL_7;
        case 38:
        case 78:
          v5 = 88;
          v7 = v49;
          goto LABEL_7;
        case 50:
        case 60:
          v5 = 96;
          v7 = v49;
          goto LABEL_7;
        case 63:
          v5 = 120;
          v7 = v49;
          goto LABEL_7;
        case 80:
          v5 = 104;
          v7 = v49;
          goto LABEL_7;
        case 81:
          v5 = 128;
LABEL_35:
          v7 = v49;
          break;
        default:
          break;
      }
      if ( !v5 )
      {
        return 3221225475LL;
      }
    }
LABEL_7:
    if ( (unsigned int)Length < v5 )
    {
      return 3221225476LL;
    }
    v8 = (void *)Address;
    if ( CurrentThread->ApcState.Process[1].ReadyTime )
    {
      ProbeForWrite(Address, (unsigned int)Length, 4u);
    }
    else
    {
      v9 = *((unsigned __int8 *)IopQuerySetAlignmentRequirement + v7);
      if ( (_DWORD)Length )
      {
        v10 = (unsigned __int64)Address;
        if ( ((v9 - 1) & (unsigned int)Address) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        v11 = (unsigned __int64)Address + (unsigned int)Length - 1;
        if ( (unsigned __int64)Address > v11 || v11 >= 0x7FFFFFFF0000LL )
        {
          ExRaiseAccessViolation();
        }
        v12 = (v11 & 0xFFFFFFFFFFFFF000uLL) + 4096;
        do
        {
          *(_BYTE *)v10 = *(_BYTE *)v10;
          v10 = (v10 & 0xFFFFFFFFFFFFF000uLL) + 4096;
        }
        while ( v10 != v12 );
      }
    }
  }
  else
  {
    v8 = (void *)Address;
  }
  if ( !v51 )
  {
    goto LABEL_18;
  }
  if ( PreviousMode )
  {
    v14 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)v51 < 0x7FFFFFFF0000LL )
    {
      v14 = (__int64)v51;
    }
    v39.m128i_i32[0] = *(_DWORD *)v14;
    v15 = *(char **)(v14 + 8);
    v39.m128i_i64[1] = (__int64)v15;
  }
  else
  {
    v39 = *v51;
    v15 = (char *)_mm_srli_si128(v39, 8).m128i_u64[0];
  }
  if ( (v39.m128i_i8[0] & 1) != 0 )
  {
    return 3221225485LL;
  }
  v16 = v39.m128i_i16[0];
  if ( v39.m128i_i16[0] )
  {
    if ( PreviousMode )
    {
      if ( (unsigned __int64)&v15[v39.m128i_u16[0]] > 0x7FFFFFFF0000LL || &v15[v39.m128i_u16[0]] < v15 )
      {
        v15 = (char *)v39.m128i_i64[1];
        v16 = v39.m128i_i16[0];
      }
      if ( v16 >= 0x200u )
      {
        RtlRaiseStatus(STATUS_INVALID_PARAMETER);
      }
    }
    Pool2 = (_SLIST_ENTRY *)ExAllocatePool2(
                              POOL_FLAG_USE_QUOTA|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED,
                              v16 + 16LL,
                              'iDoI');
    P = Pool2;
    memmove(&Pool2[1], v15, v16);
    LOWORD(Pool2->Next) = v16;
    WORD1(Pool2->Next) = v16;
    *((_QWORD *)&Pool2->Next + 1) = Pool2 + 1;
    v2 = a2;
  }
  else
  {
LABEL_18:
    Pool2 = (_SLIST_ENTRY *)P;
  }
  v18 = IopReferenceFileObject(a1, 1u, PreviousMode, &SiloContext, 0LL);
  if ( v18 < 0 )
  {
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
      return (unsigned int)v18;
    }
    return (unsigned int)v18;
  }
  v19 = (struct _FILE_OBJECT *)SiloContext;
  *v57 = SiloContext;
  if ( !v19->CompletionContext || (v42 & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    if ( v2 )
    {
      Object = 0LL;
      v18 = ObReferenceObjectByHandle(v2, 2u, (POBJECT_TYPE)ExEventObjectType, PreviousMode, (PVOID *)va3, 0LL);
      v35 = Object;
      if ( v18 < 0 )
      {
        if ( Pool2 )
        {
          ExFreePoolWithTag(Pool2, 0);
        }
LABEL_71:
        ObfDereferenceObject(v19);
        return (unsigned int)v18;
      }
      KeResetEvent((PRKEVENT)Object);
    }
    p_Flags = &v19->Flags;
    if ( (v19->Flags & 2) == 0 )
    {
      v24 = v54;
      *v54 = 0;
      if ( PreviousMode )
      {
        IopMarkApcRoutineIfAsynchronousIo32((unsigned int **)va1, (__int64 *)va, 0);
      }
LABEL_63:
      IopResetEvent((__int64)v19);
      RelatedDeviceObject = IoGetRelatedDeviceObject(v19);
      *v55 = RelatedDeviceObject;
      Irp = IopAllocateIrpExReturn((__int64)RelatedDeviceObject, RelatedDeviceObject->StackSize, *v24 == 0);
      v27 = (IRP *)Irp;
      Object = Irp;
      if ( Irp )
      {
        *v56 = Irp;
        Irp[12].Next = (_SLIST_ENTRY *)v19;
        *((_QWORD *)&Irp[9].Next + 1) = v37;
        LOBYTE(Irp[4].Next) = v33;
        Irp[5].Next = (_SLIST_ENTRY *)v35;
        *((_QWORD *)&Irp[4].Next + 1) = v45;
        *((_QWORD *)&Irp[5].Next + 1) = v42;
        Irp[6].Next = v44;
        v28 = *((_QWORD *)&Irp[11].Next + 1);
        *(_WORD *)(v28 - 72) = 268;
        *(_QWORD *)(v28 - 24) = v19;
        Irp[10].Next = Pool2;
        *((_QWORD *)&Irp[1].Next + 1) = 0LL;
        *((_QWORD *)&Irp->Next + 1) = 0LL;
        Flags = RelatedDeviceObject->Flags;
        if ( (Flags & 4) == 0 )
        {
          if ( (Flags & 0x10) != 0 )
          {
            Mdl = IoAllocateMdl(v8, Length, 0, 1u, v27);
            if ( !Mdl )
            {
              RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
            }
            IopProbeAndLockPages_2(
              Mdl,
              v33,
              v32,
              (struct _LIST_ENTRY *)RelatedDeviceObject,
              *(unsigned __int8 *)(v28 - 72));
            goto LABEL_67;
          }
LABEL_66:
          v27->UserBuffer = v8;
LABEL_67:
          *(_DWORD *)(v28 - 64) = Length;
          *(_DWORD *)(v28 - 48) = v49;
          *(_DWORD *)(v28 - 40) = 0;
          *(_QWORD *)(v28 - 56) = Pool2;
          *(_BYTE *)(v28 - 70) = v50 & 0x1B;
          v27->Flags |= 0x800u;
          return 0LL;
        }
        v30 = (struct _IRP *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, (unsigned int)Length, 'BSoI');
        v27->AssociatedIrp.MasterIrp = v30;
        if ( v30 )
        {
          v27->Flags = 112;
          goto LABEL_66;
        }
        IopExceptionCleanupEx((ULONG_PTR)v19, v27, v35, 0LL, (*p_Flags & 2) != 0);
        if ( Pool2 )
        {
          goto LABEL_76;
        }
      }
      else
      {
        IopAllocateIrpCleanup(v19, v35);
        if ( Pool2 )
        {
LABEL_76:
          ExFreePoolWithTag(Pool2, 0);
        }
      }
      return 3221225626LL;
    }
    v20 = (v19->Flags & 4) != 0;
    v21 = KeGetCurrentThread();
    --v21->KernelApcDisable;
    v22 = (volatile __int32 *)SiloContext;
    v23 = (char *)KeAbPreAcquire((__int64)SiloContext + 128, 0LL, 0LL);
    LOBYTE(v52) = 0;
    if ( _InterlockedExchange(v22 + 29, 1) )
    {
      v19 = (struct _FILE_OBJECT *)SiloContext;
      v18 = IopWaitAndAcquireFileObjectLock(
              (volatile signed __int32 *)SiloContext,
              PreviousMode,
              v20,
              v23,
              (__int64 *)va2);
    }
    else
    {
      if ( v23 )
      {
        v23[10] = 1;
      }
      v19 = (struct _FILE_OBJECT *)SiloContext;
      PsReferenceSiloContext(SiloContext);
      v18 = 0;
    }
    if ( !(_BYTE)v52 )
    {
      v24 = v54;
      *v54 = 1;
      Pool2 = (_SLIST_ENTRY *)P;
      goto LABEL_63;
    }
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
    }
    if ( v35 )
    {
      ObfDereferenceObject(v35);
    }
    goto LABEL_71;
  }
  ObfDereferenceObject(v19);
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return 3221225485LL;
}
