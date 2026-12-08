/*
 * XREFs of FsRtlpWaitOnIrp
 * Callers:
 *     FsRtlpOplockBreakByCacheFlags
 *     FsRtlpOplockBreakNotify
 *     FsRtlpOplockBreakToII
 *     FsRtlpOplockBreakToNone
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExAcquireFastMutex
 *     ExAllocatePool2
 *     ExReleaseFastMutexUnsafe
 *     Feature_3609177402__private_IsEnabledDeviceUsageNoInline
 *     FsRtlCancellableWaitForSingleObject
 *     FsRtlpCancelWaitingIrp
 *     FsRtlpRemoveAndCompleteWaitingIrp
 *     IoCancelIrp
 *     KeAcquireQueuedSpinLock
 *     KeReleaseGuardedMutex
 *     KeReleaseQueuedSpinLock
 *     KeWaitForSingleObject
 */

__int64 __fastcall FsRtlpWaitOnIrp(
        __int64 a1,
        IRP *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        void *a6,
        char a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        char *a11)
{
  char *v14; // rbx
  char v15; // r13
  char *v16; // rax
  _QWORD *Pool2; // rax
  _QWORD *v18; // rsi
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  char v20; // al
  __int64 v21; // rax
  char *v22; // rax
  _QWORD **v23; // r12
  _QWORD *v24; // rax
  ULONG_PTR v25; // rbx
  unsigned int Status; // ebx
  char v27; // r15
  char v28; // r13
  NTSTATUS v29; // eax
  char *v30; // rax
  _QWORD *i; // rax
  char v33; // [rsp+31h] [rbp-1E7h] BYREF
  char v34; // [rsp+32h] [rbp-1E6h] BYREF
  char v35; // [rsp+33h] [rbp-1E5h] BYREF
  int v36; // [rsp+34h] [rbp-1E4h]
  unsigned int v37; // [rsp+38h] [rbp-1E0h] BYREF
  int v38; // [rsp+3Ch] [rbp-1DCh] BYREF
  unsigned int v39; // [rsp+40h] [rbp-1D8h] BYREF
  char *v40; // [rsp+48h] [rbp-1D0h]
  int v41; // [rsp+50h] [rbp-1C8h] BYREF
  __int64 v42; // [rsp+58h] [rbp-1C0h]
  PVOID Object; // [rsp+60h] [rbp-1B8h]
  _QWORD v44[2]; // [rsp+68h] [rbp-1B0h] BYREF
  __int64 v45; // [rsp+78h] [rbp-1A0h] BYREF
  __int128 v46; // [rsp+80h] [rbp-198h] BYREF
  IRP *v47; // [rsp+90h] [rbp-188h]
  __int64 v48; // [rsp+98h] [rbp-180h]
  __int64 v49; // [rsp+A0h] [rbp-178h]
  IRP *v50; // [rsp+A8h] [rbp-170h] BYREF
  __int64 v51; // [rsp+B0h] [rbp-168h] BYREF
  _QWORD *v52; // [rsp+B8h] [rbp-160h]
  __int64 v53; // [rsp+C0h] [rbp-158h]
  struct _EVENT_DATA_DESCRIPTOR v54; // [rsp+D0h] [rbp-148h] BYREF
  unsigned int *v55; // [rsp+F0h] [rbp-128h]
  __int64 v56; // [rsp+F8h] [rbp-120h]
  char *v57; // [rsp+100h] [rbp-118h]
  __int64 v58; // [rsp+108h] [rbp-110h]
  _QWORD *v59; // [rsp+110h] [rbp-108h]
  __int64 v60; // [rsp+118h] [rbp-100h]
  int *v61; // [rsp+120h] [rbp-F8h]
  __int64 v62; // [rsp+128h] [rbp-F0h]
  struct _EVENT_DATA_DESCRIPTOR v63; // [rsp+130h] [rbp-E8h] BYREF
  unsigned int *v64; // [rsp+150h] [rbp-C8h]
  __int64 v65; // [rsp+158h] [rbp-C0h]
  char *v66; // [rsp+160h] [rbp-B8h]
  __int64 v67; // [rsp+168h] [rbp-B0h]
  __int64 *v68; // [rsp+170h] [rbp-A8h]
  __int64 v69; // [rsp+178h] [rbp-A0h]
  struct _EVENT_DATA_DESCRIPTOR v70; // [rsp+180h] [rbp-98h] BYREF
  IRP **v71; // [rsp+1A0h] [rbp-78h]
  __int64 v72; // [rsp+1A8h] [rbp-70h]
  __int64 *v73; // [rsp+1B0h] [rbp-68h]
  __int64 v74; // [rsp+1B8h] [rbp-60h]
  int *v75; // [rsp+1C0h] [rbp-58h]
  __int64 v76; // [rsp+1C8h] [rbp-50h]

  v49 = a3;
  v44[1] = a1;
  Object = a6;
  v53 = a9;
  v42 = a10;
  v14 = a11;
  v36 = -1073741670;
  v35 = 0;
  if ( (unsigned int)dword_140E06C50 > 5 )
  {
    v50 = a2;
    v71 = &v50;
    v72 = 8LL;
    v51 = a1;
    v73 = &v51;
    v74 = 8LL;
    v41 = *(_DWORD *)(a1 + 144);
    v75 = &v41;
    v76 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E06C50, (unsigned __int8 *)byte_14004450D, 0LL, 0LL, 5u, &v70);
  }
  v15 = 1;
  v16 = &v35;
  if ( v14 )
  {
    v16 = v14;
  }
  v40 = v16;
  *v16 = 0;
  Pool2 = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, 0x40uLL, 'orSF');
  v18 = Pool2;
  v52 = Pool2;
  if ( a2 )
  {
    CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
    Pool2[2] = a2;
    *((_DWORD *)Pool2 + 12) = a2->IoStatus.Information;
    if ( CurrentStackLocation->MajorFunction != 13
      || (v20 = 1, CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 589844) )
    {
      v20 = 0;
    }
    *((_BYTE *)v18 + 53) = v20;
    v18[7] = CurrentStackLocation->FileObject;
  }
  *((_BYTE *)v18 + 52) = a7;
  if ( a4 )
  {
    v18[3] = a4;
    v21 = v49;
    v18[4] = v49;
  }
  else
  {
    v18[3] = FsRtlpOplockWaitCompleteRoutine;
    v22 = (char *)Object;
    v18[4] = Object;
    *(_WORD *)v22 = 0;
    v22[2] = 6;
    *((_DWORD *)v22 + 1) = 0;
    *((_QWORD *)v22 + 2) = v22 + 8;
    *((_QWORD *)v22 + 1) = v22 + 8;
    v21 = v49;
  }
  if ( a5 )
  {
    guard_dispatch_icall_no_overrides(v21, a2);
  }
  v23 = (_QWORD **)(a1 + 88);
  v24 = *(_QWORD **)(a1 + 96);
  if ( *v24 != a1 + 88 )
  {
    __fastfail(3u);
  }
  *v18 = v23;
  v18[1] = v24;
  *v24 = v18;
  *(_QWORD *)(a1 + 96) = v18;
  if ( a2 )
  {
    a2->IoStatus.Status = 0;
    if ( (unsigned int)Feature_3609177402__private_IsEnabledDeviceUsageNoInline() )
    {
      v25 = *(_QWORD *)(a1 + 160);
      a2->CancelIrql = KeAcquireQueuedSpinLock(7uLL);
      a2->IoStatus.Information = v25;
    }
    else
    {
      a2->CancelIrql = KeAcquireQueuedSpinLock(7uLL);
      a2->IoStatus.Information = a1;
    }
    if ( a2->Cancel )
    {
      if ( a4 )
      {
        a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
        Status = 259;
      }
      else
      {
        Status = -1073741536;
      }
      v36 = Status;
      FsRtlpCancelWaitingIrp((__int64)a2, 1);
LABEL_55:
      v30 = v40;
      goto LABEL_56;
    }
    _InterlockedExchange64((volatile __int64 *)&a2->CancelRoutine, (__int64)FsRtlpWaitingIrpCancelRoutine);
    KeReleaseQueuedSpinLock(7uLL, a2->CancelIrql);
    v18 = v52;
    v15 = 1;
  }
  if ( a4 )
  {
    if ( a2 )
    {
      a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    }
    Status = 259;
    v36 = 259;
    goto LABEL_55;
  }
  if ( !a8 || (v27 = 1, !v42) )
  {
    v27 = 0;
  }
  v28 = 0;
  v46 = 0LL;
  v47 = 0LL;
  LODWORD(v48) = 0;
  ExReleaseFastMutexUnsafe(*(PFAST_MUTEX *)(a1 + 152));
  while ( 1 )
  {
    v29 = FsRtlCancellableWaitForSingleObject(
            Object,
            (PLARGE_INTEGER)((unsigned __int64)&a8 & -(__int64)(v27 != 0)),
            a2);
    Status = v29;
    v36 = v29;
    if ( !v27 || v29 != STATUS_TIMEOUT )
    {
      break;
    }
    v27 = 0;
    *(_QWORD *)&v46 = 0LL;
    *((_QWORD *)&v46 + 1) = v53;
    v47 = a2;
    v48 = 258LL;
    guard_dispatch_icall_no_overrides((__int64)&v46);
    v28 = 1;
  }
  if ( v28 )
  {
    LODWORD(v46) = 1;
    LODWORD(v48) = v29;
    guard_dispatch_icall_no_overrides((__int64)&v46, 0LL);
  }
  if ( Status == -1073741749 || Status == -1073741536 )
  {
    if ( a2 )
    {
      IoCancelIrp(a2);
    }
    else
    {
      ExAcquireFastMutex(*(PKGUARDED_MUTEX *)(a1 + 152));
      for ( i = *v23; i != v23; i = (_QWORD *)*i )
      {
        if ( v18 == i )
        {
          FsRtlpRemoveAndCompleteWaitingIrp(i);
          break;
        }
      }
      KeReleaseGuardedMutex(*(PKGUARDED_MUTEX *)(a1 + 152));
    }
    KeWaitForSingleObject(Object, Executive, 0, 0, 0LL);
    v30 = v40;
    *v40 = 0;
  }
  else
  {
    if ( a2 )
    {
      Status = a2->IoStatus.Status;
      v36 = Status;
    }
    v30 = v40;
    *v40 = 1;
  }
  v15 = 0;
LABEL_56:
  if ( v15 )
  {
    if ( (unsigned int)dword_140E06C50 > 5 )
    {
      v37 = Status;
      v55 = &v37;
      v56 = 4LL;
      v33 = *v30;
      v57 = &v33;
      v58 = 1LL;
      v44[0] = a1;
      v59 = v44;
      v60 = 8LL;
      v38 = *(_DWORD *)(a1 + 144);
      v61 = &v38;
      v62 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E06C50,
        (unsigned __int8 *)byte_140044401,
        0LL,
        0LL,
        6u,
        &v54);
    }
    ExReleaseFastMutexUnsafe(*(PFAST_MUTEX *)(a1 + 152));
  }
  else if ( (unsigned int)dword_140E06C50 > 5 )
  {
    v39 = Status;
    v64 = &v39;
    v65 = 4LL;
    v34 = *v30;
    v66 = &v34;
    v67 = 1LL;
    v45 = a1;
    v68 = &v45;
    v69 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E06C50,
      (unsigned __int8 *)&qword_140044460,
      0LL,
      0LL,
      5u,
      &v63);
  }
  return Status;
}
