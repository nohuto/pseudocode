/*
 * XREFs of ?PmSplitAndRedirectIo@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@PEAU_LIST_ENTRY@@@Z @ 0x14000F1E4
 * Callers:
 *     ?PmSplitAndRedirect@@YAXPEAU_DEVICE_EXTENSION@@PEAU_LIST_ENTRY@@@Z @ 0x14000EF14 (-PmSplitAndRedirect@@YAXPEAU_DEVICE_EXTENSION@@PEAU_LIST_ENTRY@@@Z.c)
 * Callees:
 *     ?PmPartitionRedirect@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@PEAU_IRP@@PEAX_JK@Z @ 0x14000E79C (-PmPartitionRedirect@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@PEAU_IRP@@PEAX_JK@Z.c)
 *     ?PmDiskRedirect@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@PEAX_JK@Z @ 0x140026D48 (-PmDiskRedirect@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@PEAX_JK@Z.c)
 */

__int64 __fastcall PmSplitAndRedirectIo(struct _DEVICE_EXTENSION *a1, struct _IRP *a2, struct _LIST_ENTRY *a3)
{
  _LIST_ENTRY *Flink; // r12
  _LIST_ENTRY *Blink; // r14
  struct _DEVICE_EXTENSION *v5; // r13
  int v6; // ebx
  __int64 v8; // rdi
  char *v9; // rbp
  unsigned int v10; // esi
  KSPIN_LOCK *v11; // rax
  KIRQL v12; // dl
  __int64 v13; // r14
  __int64 v14; // rcx
  unsigned int v15; // r14d
  _LIST_ENTRY *v17; // [rsp+30h] [rbp-68h]
  _LIST_ENTRY *v18; // [rsp+38h] [rbp-60h]
  KSPIN_LOCK *SpinLock; // [rsp+40h] [rbp-58h]
  __int64 v20; // [rsp+48h] [rbp-50h]
  char v22; // [rsp+A8h] [rbp+10h]

  Flink = a3->Flink;
  Blink = 0LL;
  v18 = 0LL;
  v22 = 0;
  v5 = a1;
  v6 = 0;
  v20 = *((_QWORD *)a2 + 23);
  v17 = 0LL;
  v8 = *(_QWORD *)(v20 + 24);
  v9 = (char *)(*(_QWORD *)(*((_QWORD *)a2 + 1) + 32LL) + *(unsigned int *)(*((_QWORD *)a2 + 1) + 44LL));
  v10 = *(_DWORD *)(v20 + 8);
  if ( a3->Flink != a3 )
  {
    v11 = (KSPIN_LOCK *)((char *)a1 + 112);
    SpinLock = (KSPIN_LOCK *)((char *)a1 + 112);
    while ( 1 )
    {
      v12 = KeAcquireSpinLockRaiseToDpc(v11);
      if ( *(_BYTE *)v20 != 3 || LODWORD(Flink[3].Flink) == 1 && _bittest64((const signed __int64 *)&Flink[7], 0x3Au) )
      {
        Blink = Flink[3].Blink;
        v17 = Blink;
        v18 = Flink[4].Flink;
      }
      else
      {
        v22 = 1;
      }
      KeReleaseSpinLock(SpinLock, v12);
      if ( v22 )
      {
        v22 = 0;
      }
      else
      {
        if ( (__int64)Blink > v8 )
        {
          v13 = (__int64)Blink - v8;
          if ( v10 <= v13 )
            LODWORD(v13) = v10;
          v6 = PmDiskRedirect(a1, a2, v9, v8, v13);
          if ( v6 < 0 )
            return (unsigned int)v6;
          v9 += (unsigned int)v13;
          v8 += (unsigned int)v13;
          v10 -= v13;
          Blink = v17;
        }
        if ( !v10 )
        {
LABEL_25:
          v5 = a1;
          break;
        }
        if ( (__int64)Blink <= v8 )
        {
          v14 = v8 - (_QWORD)Blink;
          if ( v8 - (__int64)Blink < (__int64)v18 )
          {
            v5 = a1;
            v15 = (_DWORD)v18 - v14;
            if ( v10 <= (__int64)v18 - v14 )
              v15 = v10;
            v6 = PmPartitionRedirect(
                   (KSPIN_LOCK *)a1,
                   (struct _PARTITION_EXTENSION *)&Flink[-8].Blink,
                   a2,
                   v9,
                   v14,
                   v15);
            if ( v6 == -1073741822 )
              v6 = PmDiskRedirect(a1, a2, v9, v8, v15);
            if ( v6 < 0 )
              return (unsigned int)v6;
            v9 += v15;
            v8 += v15;
            v10 -= v15;
            if ( !v10 )
              break;
          }
        }
      }
      Flink = Flink->Flink;
      Blink = v17;
      v11 = SpinLock;
      if ( Flink == a3 )
        goto LABEL_25;
    }
  }
  if ( !v10 || (v6 = PmDiskRedirect(v5, a2, v9, v8, v10), v6 >= 0) )
  {
    if ( *((_DWORD *)a2 + 14) != *(_DWORD *)(v20 + 8) )
      return (unsigned int)-1073741595;
  }
  return (unsigned int)v6;
}
