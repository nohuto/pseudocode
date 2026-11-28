/*
 * XREFs of ?PartitionIo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140003860
 * Callers:
 *     ?PartitionWrite@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140003810 (-PartitionWrite@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PartitionOverlapCount @ 0x140003B30 (PartitionOverlapCount.c)
 *     PmEnumerateOverlaps @ 0x140003CA0 (PmEnumerateOverlaps.c)
 */

__int64 __fastcall PartitionIo(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // r12
  _OWORD **v3; // rdi
  __int64 v4; // r14
  _QWORD *v5; // rbx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v6; // rcx
  int v8; // esi
  _BYTE *v9; // rax
  _OWORD *v10; // rax
  _QWORD **v11; // rbx
  _QWORD *v12; // rax
  _QWORD *v13; // rcx
  _IRP *v14; // rdi
  struct _MDL *v15; // rcx
  _QWORD *v16; // rdx
  _QWORD *v17; // r15
  unsigned __int64 v18; // rdi
  unsigned __int64 v19; // rbx
  _QWORD *v20; // r14
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rbp
  unsigned __int64 v24; // rbp
  int v25; // ebp
  int v27; // r14d
  unsigned __int64 v28; // rax
  __int64 v29; // rbp
  _QWORD *v30; // rcx
  __int64 v31; // rax
  int v32; // ecx
  char *v33; // r13
  _QWORD *v34; // rdx
  __int64 v35; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-78h] BYREF
  __int128 v37; // [rsp+48h] [rbp-60h] BYREF
  __int128 v38; // [rsp+58h] [rbp-50h]
  __int64 v39; // [rsp+B0h] [rbp+8h]

  v2 = *((_QWORD *)a1 + 8);
  v3 = (_OWORD **)((char *)a2 + 184);
  v4 = *((_QWORD *)a2 + 23);
  v5 = (_QWORD *)((char *)a2 + 168);
  v39 = v4;
  v37 = 0LL;
  v38 = 0LL;
  v6 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(v2 + 400);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v8 = 0;
  if ( !ExAcquireRundownProtectionCacheAware(v6) )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 448), &LockHandle);
    if ( !ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v2 + 400)) )
    {
      *((_BYTE *)*v3 + 3) |= 1u;
      v30 = *(_QWORD **)(v2 + 440);
      if ( *v30 != v2 + 432 )
        goto LABEL_47;
      *v5 = v2 + 432;
      v3 = (_OWORD **)((char *)a2 + 184);
      v5[1] = v30;
      v8 = 259;
      *v30 = v5;
      *(_QWORD *)(v2 + 440) = v5;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v8 )
      return (unsigned int)v8;
  }
  v5[1] = v5;
  *v5 = v5;
  v9 = *v3;
  *(_OWORD *)(v9 - 72) = **v3;
  *(_OWORD *)(v9 - 56) = *((_OWORD *)v9 + 1);
  *(_OWORD *)(v9 - 40) = *((_OWORD *)v9 + 2);
  *((_QWORD *)v9 - 3) = *((_QWORD *)v9 + 6);
  *(v9 - 69) = 0;
  v10 = *v3;
  *((_QWORD *)v10 - 2) = PartitionIoCompletion;
  *((_QWORD *)v10 - 1) = 0LL;
  *((_BYTE *)v10 - 69) = -32;
  if ( (*(_DWORD *)(v2 + 40) & 0x80u) != 0 )
  {
    v8 = -1073741810;
    goto LABEL_4;
  }
  *(_QWORD *)&v37 = v2;
  v16 = (_QWORD *)(v2 + 312);
  *((_QWORD *)&v37 + 1) = a2;
  v17 = *(_QWORD **)(v2 + 312);
  v18 = *(unsigned int *)(v4 + 8);
  v19 = *(_QWORD *)(v4 + 24);
  while ( v17 != v16 )
  {
    v20 = v17;
    v17 = (_QWORD *)*v17;
    v21 = v20[2];
    if ( v21 > v19 )
    {
      v28 = v21 - v19;
      if ( v28 >= v18 )
        break;
      v29 = (unsigned int)v28;
      v8 = PartitionOverlapCount(1, 0, v28, v19, (__int64)&v37);
      if ( v8 < 0 )
        goto LABEL_4;
      v18 -= v29;
      v16 = (_QWORD *)(v2 + 312);
      v19 += v29;
    }
    if ( !v18 )
      goto LABEL_20;
    v22 = v20[2];
    if ( v22 <= v19 )
    {
      v23 = v20[4];
      if ( v19 - v22 < v23 )
      {
        v24 = v23 - (v19 - v22);
        if ( v24 >= v18 )
          v24 = v18;
        v8 = PartitionOverlapCount(2, (_DWORD)v20, v24, v19, (__int64)&v37);
        if ( v8 < 0 )
          goto LABEL_4;
        v19 += v24;
        v18 -= v24;
        if ( !v18 )
          goto LABEL_20;
        v16 = (_QWORD *)(v2 + 312);
      }
    }
  }
  if ( v18 )
  {
    v27 = v18;
    v25 = 0;
    v8 = PartitionOverlapCount(3, 0, v18, v19, (__int64)&v37);
    if ( v8 < 0 )
      goto LABEL_22;
    LODWORD(v18) = 0;
    LODWORD(v19) = v27 + v19;
  }
  else
  {
LABEL_20:
    v25 = 0;
  }
  v8 = PartitionOverlapCount(4, 0, v18, v19, (__int64)&v37);
LABEL_22:
  if ( v8 >= 0 )
  {
    if ( (_DWORD)v38 == 1 )
    {
      *(_QWORD *)(*((_QWORD *)a2 + 23) - 48LL) = *((_QWORD *)&v38 + 1);
      return (unsigned int)IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 16), a2);
    }
    v8 = PmEnumerateOverlaps(
           (int)v2 + 312,
           *(_QWORD *)(v39 + 24),
           *(_DWORD *)(v39 + 8),
           (unsigned int)&PartitionOverlapIo,
           (__int64)&v37);
    if ( v8 >= 0 )
    {
      v31 = *((_QWORD *)a2 + 23);
      --*((_BYTE *)a2 + 67);
      v31 -= 72LL;
      *((_QWORD *)a2 + 7) = 0LL;
      *((_DWORD *)a2 + 12) = 0;
      *((_QWORD *)a2 + 23) = v31;
      *(_BYTE *)(v31 + 3) |= 1u;
      v32 = v38;
      *((_QWORD *)a2 + 15) = (int)v38;
      if ( !v32 )
        return 259;
      v33 = (char *)a2 + 168;
      while ( 1 )
      {
        v34 = *(_QWORD **)v33;
        if ( *(char **)(*(_QWORD *)v33 + 8LL) != v33 )
          break;
        v35 = *v34;
        if ( *(_QWORD **)(*v34 + 8LL) != v34 )
          break;
        *(_QWORD *)v33 = v35;
        *(_QWORD *)(v35 + 8) = v33;
        v34[1] = v34;
        *v34 = v34;
        IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 16), (PIRP)(v34 - 21));
        if ( ++v25 >= (unsigned int)v38 )
          return 259;
      }
LABEL_47:
      __fastfail(3u);
    }
  }
LABEL_4:
  v11 = (_QWORD **)((char *)a2 + 168);
  while ( 1 )
  {
    v12 = *v11;
    if ( *v11 == v11 )
      break;
    if ( (_QWORD **)v12[1] != v11 )
      goto LABEL_47;
    v13 = (_QWORD *)*v12;
    if ( *(_QWORD **)(*v12 + 8LL) != v12 )
      goto LABEL_47;
    *v11 = v13;
    v14 = (_IRP *)(v12 - 21);
    v13[1] = v11;
    v15 = (struct _MDL *)*(v12 - 20);
    if ( v15 )
      IoFreeMdl(v15);
    IoFreeIrp(v14);
  }
  --*((_BYTE *)a2 + 67);
  *((_QWORD *)a2 + 23) -= 72LL;
  *((_QWORD *)a2 + 7) = 0LL;
  *((_DWORD *)a2 + 12) = v8;
  IofCompleteRequest(a2, 0);
  return (unsigned int)v8;
}
