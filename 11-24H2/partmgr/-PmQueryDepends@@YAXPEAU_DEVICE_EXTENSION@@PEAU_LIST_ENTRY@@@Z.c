/*
 * XREFs of ?PmQueryDepends@@YAXPEAU_DEVICE_EXTENSION@@PEAU_LIST_ENTRY@@@Z @ 0x14000E900
 * Callers:
 *     ?PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z @ 0x14000DF40 (-PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z.c)
 * Callees:
 *     McTemplateK0qp_EtwWriteTransfer @ 0x14000A3D4 (McTemplateK0qp_EtwWriteTransfer.c)
 */

void __fastcall PmQueryDepends(struct _DEVICE_EXTENSION *a1, struct _LIST_ENTRY *a2)
{
  __int64 k; // r15
  int v3; // r14d
  int v4; // r8d
  int v5; // r12d
  struct _LIST_ENTRY *v6; // rdi
  int v8; // ecx
  unsigned int *v9; // rsi
  struct _LIST_ENTRY *i; // r14
  _IRP *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rbx
  _DEVICE_OBJECT *Blink; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  KIRQL v17; // al
  char *v18; // rdx
  KIRQL v19; // r8
  __int64 v20; // rcx
  char *v21; // rax
  __int64 v22; // rcx
  __int64 v23; // r8
  _QWORD *v24; // rbx
  _QWORD *v25; // rax
  _QWORD *v26; // r13
  int v27; // eax
  unsigned int *v28; // rdi
  _DWORD *v29; // rax
  _DWORD *v30; // r14
  unsigned int j; // ebx
  __int64 v32; // rax
  _DWORD **v33; // rdx
  _DWORD *v34; // r13
  __int64 v35; // rsi
  __int64 m; // rcx
  __int64 v37; // rdx
  __int64 v38; // r8
  unsigned int n; // ebx
  unsigned int *v40; // rdi
  unsigned int ii; // r14d
  unsigned int *Pool2; // [rsp+30h] [rbp-48h]
  _QWORD *v43; // [rsp+40h] [rbp-38h] BYREF
  char *v44; // [rsp+48h] [rbp-30h]
  _LIST_ENTRY *Flink; // [rsp+50h] [rbp-28h] BYREF
  __int128 v46; // [rsp+58h] [rbp-20h]
  int v48; // [rsp+C8h] [rbp+50h]
  _DWORD **v49; // [rsp+D0h] [rbp+58h]
  __int64 v50; // [rsp+D8h] [rbp+60h]

  LODWORD(k) = 0;
  v3 = 0;
  v48 = 0;
  Flink = 0LL;
  v4 = 0;
  v46 = 0LL;
  v5 = 0;
  v6 = a2;
  while ( 1 )
  {
    a2 = a2->Flink;
    if ( a2 == v6 )
      break;
    v8 = v4 + 1;
    if ( !a2[-1].Blink )
      v8 = v4;
    v4 = v8;
  }
  Pool2 = (unsigned int *)ExAllocatePool2(256LL, (unsigned int)(8 * v4 + 8), 1381133648LL);
  v9 = Pool2;
  if ( Pool2 )
  {
    for ( i = v6->Flink; i != v6; i = i->Flink )
    {
      if ( i[-1].Blink )
      {
        v11 = (_IRP *)*((_QWORD *)a1 + 107);
        Flink = i[-7].Flink;
        *(_QWORD *)&v46 = *((_QWORD *)a1 + 3);
        IoReuseIrp(v11, -1073741637);
        v12 = *((_QWORD *)a1 + 107);
        --*(_BYTE *)(v12 + 67);
        *(_QWORD *)(v12 + 184) -= 72LL;
        v13 = *((_QWORD *)a1 + 107);
        Blink = (_DEVICE_OBJECT *)i[-1].Blink[2].Blink;
        v15 = *(_QWORD *)(v13 + 184);
        *(_BYTE *)v15 = 15;
        *(_QWORD *)(v13 + 24) = &Flink;
        *(_DWORD *)(v15 + 8) = 8;
        *(_DWORD *)(v15 + 16) = 24;
        *(_DWORD *)(v15 + 24) = 7733260;
        IoForwardIrpSynchronously(Blink, (PIRP)v13);
        v5 = *(_DWORD *)(v13 + 48);
        if ( v5 < 0 )
          break;
        v48 += LODWORD(Flink->Flink);
        v16 = (unsigned int)k;
        LODWORD(k) = k + 1;
        *(_QWORD *)&Pool2[2 * v16 + 2] = Flink;
      }
    }
    v3 = v48;
    *Pool2 = k;
    LODWORD(k) = 0;
  }
  else
  {
    v5 = -1073741670;
  }
  v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
  v18 = (char *)a1 + 672;
  v19 = v17;
  v20 = *((_QWORD *)a1 + 84);
  if ( *(struct _DEVICE_EXTENSION **)(v20 + 8) != (struct _DEVICE_EXTENSION *)((char *)a1 + 672)
    || (v44 = (char *)a1 + 672,
        v43 = (_QWORD *)v20,
        *(_QWORD *)(v20 + 8) = &v43,
        *(_QWORD *)v18 = &v43,
        v21 = (char *)*((_QWORD *)a1 + 85),
        v44 != v18)
    || *(char **)v21 != v18 )
  {
LABEL_64:
    __fastfail(3u);
  }
  *(_QWORD *)v21 = &v43;
  *((_QWORD *)a1 + 85) = (char *)a1 + 672;
  *(_QWORD *)v18 = v18;
  v44 = v21;
  KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v19);
  v24 = v43;
  if ( v43 != &v43 || (Microsoft_Windows_PartitionEnableBits & 4) == 0 )
    goto LABEL_22;
  McTemplateK0qp_EtwWriteTransfer(v22, &QueryDepends, v23, *((_DWORD *)a1 + 42), 0LL);
  while ( 1 )
  {
    v24 = v43;
LABEL_22:
    if ( v24 == &v43 )
      break;
    if ( (_QWORD **)v24[1] != &v43 )
      goto LABEL_64;
    v25 = (_QWORD *)*v24;
    if ( *(_QWORD **)(*v24 + 8LL) != v24 )
      goto LABEL_64;
    v43 = (_QWORD *)*v24;
    v25[1] = &v43;
    v26 = v24 - 21;
    if ( (Microsoft_Windows_PartitionEnableBits & 4) != 0 )
      McTemplateK0qp_EtwWriteTransfer((__int64)&v43, &QueryDepends, v23, *((_DWORD *)a1 + 42), (__int64)(v24 - 21));
    v24[1] = v24;
    v27 = v3;
    *v24 = v24;
    v28 = (unsigned int *)v26[7];
    if ( v28 )
      v27 = v3 + *v28;
    if ( v5 < 0 )
    {
LABEL_32:
      if ( v28 )
      {
        for ( j = 0; j < *v28; ++j )
          ObfDereferenceObject(*(PVOID *)&v28[2 * j + 2]);
        ExFreePoolWithTag(v28, 0);
      }
      v26[7] = 0LL;
      *((_DWORD *)v26 + 12) = v5;
    }
    else
    {
      v29 = (_DWORD *)ExAllocatePool2(258LL, 8 * v27 + 8LL, 1381133648LL);
      v30 = v29;
      if ( !v29 )
      {
        v3 = v48;
        v5 = -1073741670;
        goto LABEL_32;
      }
      *v29 = 0;
      v32 = *v9;
      if ( (_DWORD)v32 )
      {
        v33 = (_DWORD **)(v9 + 2);
        v50 = *v9;
        v49 = (_DWORD **)(v9 + 2);
        do
        {
          v34 = *v33;
          if ( *v33 )
          {
            v35 = 0LL;
            if ( *v34 )
            {
              do
              {
                for ( k = 0LL; (unsigned int)k < *v30; k = (unsigned int)(k + 1) )
                {
                  if ( *(_QWORD *)&v30[2 * k + 2] == *(_QWORD *)&v34[2 * v35 + 2] )
                    goto LABEL_46;
                }
                ObfReferenceObject(*(PVOID *)&v34[2 * v35 + 2]);
                *(_QWORD *)&v30[2 * k + 2] = *(_QWORD *)&v34[2 * v35 + 2];
                ++*v30;
LABEL_46:
                v35 = (unsigned int)(v35 + 1);
              }
              while ( (unsigned int)v35 < *v34 );
              v33 = v49;
              v32 = v50;
            }
          }
          ++v33;
          --v32;
          v49 = v33;
          v50 = v32;
        }
        while ( v32 );
        v9 = Pool2;
        v26 = v24 - 21;
      }
      if ( v28 )
      {
        for ( m = 0LL; (unsigned int)m < *v28; ++*v30 )
        {
          v37 = *(_QWORD *)&v28[2 * m + 2];
          m = (unsigned int)(m + 1);
          v38 = (unsigned int)k;
          LODWORD(k) = k + 1;
          *(_QWORD *)&v30[2 * v38 + 2] = v37;
        }
        ExFreePoolWithTag(v28, 0);
      }
      v26[7] = v30;
      LODWORD(k) = 0;
      v3 = v48;
      *((_DWORD *)v26 + 12) = v5;
    }
  }
  if ( v9 )
  {
    for ( n = 0; n < *v9; ++n )
    {
      v40 = *(unsigned int **)&v9[2 * n + 2];
      if ( v40 )
      {
        for ( ii = 0; ii < *v40; ++ii )
          ObfDereferenceObject(*(PVOID *)&v40[2 * ii + 2]);
        ExFreePoolWithTag(v40, 0);
        *(_QWORD *)&v9[2 * n + 2] = 0LL;
      }
    }
    ExFreePoolWithTag(v9, 0);
  }
}
