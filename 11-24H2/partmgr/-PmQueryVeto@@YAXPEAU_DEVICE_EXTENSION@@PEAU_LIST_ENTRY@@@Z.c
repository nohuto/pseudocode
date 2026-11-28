/*
 * XREFs of ?PmQueryVeto@@YAXPEAU_DEVICE_EXTENSION@@PEAU_LIST_ENTRY@@@Z @ 0x14000ED58
 * Callers:
 *     ?PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z @ 0x14000DF40 (-PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall PmQueryVeto(struct _DEVICE_EXTENSION *a1, struct _LIST_ENTRY *a2)
{
  struct _LIST_ENTRY *Flink; // rsi
  char v3; // di
  _IRP *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rbx
  _DEVICE_OBJECT *Blink; // rcx
  __int64 v10; // rax
  KIRQL v11; // al
  _QWORD *v12; // rdx
  KIRQL v13; // r8
  __int64 v14; // rcx
  _QWORD *v15; // rax
  _QWORD *v16; // rax
  __int64 v17; // rcx
  __int128 v18; // [rsp+20h] [rbp-30h] BYREF
  _LIST_ENTRY *v19; // [rsp+30h] [rbp-20h] BYREF
  __int128 v20; // [rsp+38h] [rbp-18h]

  Flink = a2->Flink;
  v3 = 0;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  while ( Flink != a2 )
  {
    if ( Flink[-1].Blink )
    {
      v6 = (_IRP *)*((_QWORD *)a1 + 107);
      v19 = Flink[-7].Flink;
      *(_QWORD *)&v20 = *((_QWORD *)a1 + 3);
      IoReuseIrp(v6, -1073741637);
      v7 = *((_QWORD *)a1 + 107);
      --*(_BYTE *)(v7 + 67);
      *(_QWORD *)(v7 + 184) -= 72LL;
      v8 = *((_QWORD *)a1 + 107);
      Blink = (_DEVICE_OBJECT *)Flink[-1].Blink[2].Blink;
      v10 = *(_QWORD *)(v8 + 184);
      *(_BYTE *)v10 = 15;
      *(_QWORD *)(v8 + 24) = &v19;
      *(_DWORD *)(v10 + 8) = 1;
      *(_DWORD *)(v10 + 16) = 24;
      *(_DWORD *)(v10 + 24) = 7733304;
      IoForwardIrpSynchronously(Blink, (PIRP)v8);
      if ( *(int *)(v8 + 48) >= 0 )
      {
        if ( (_BYTE)v19 )
        {
          v3 = 1;
          break;
        }
      }
    }
    Flink = Flink->Flink;
  }
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
  v12 = (_QWORD *)((char *)a1 + 688);
  v13 = v11;
  v14 = *((_QWORD *)a1 + 86);
  if ( *(struct _DEVICE_EXTENSION **)(v14 + 8) != (struct _DEVICE_EXTENSION *)((char *)a1 + 688)
    || (*((_QWORD *)&v18 + 1) = (char *)a1 + 688,
        *(_QWORD *)&v18 = v14,
        *(_QWORD *)(v14 + 8) = &v18,
        *v12 = &v18,
        v15 = (_QWORD *)*((_QWORD *)a1 + 87),
        *((_QWORD **)&v18 + 1) != v12)
    || (_QWORD *)*v15 != v12 )
  {
LABEL_16:
    __fastfail(3u);
  }
  *v15 = &v18;
  *((_QWORD *)a1 + 87) = (char *)a1 + 688;
  *v12 = v12;
  *((_QWORD *)&v18 + 1) = v15;
  KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v13);
  while ( 1 )
  {
    v16 = (_QWORD *)v18;
    if ( (__int128 *)v18 == &v18 )
      break;
    if ( *(__int128 **)(v18 + 8) != &v18 )
      goto LABEL_16;
    v17 = *(_QWORD *)v18;
    if ( *(_QWORD *)(*(_QWORD *)v18 + 8LL) != (_QWORD)v18 )
      goto LABEL_16;
    *(_QWORD *)&v18 = *(_QWORD *)v18;
    *(_QWORD *)(v17 + 8) = &v18;
    v16[1] = v16;
    *v16 = v16;
    *((_DWORD *)v16 - 30) = v3 != 0 ? 0xC0000001 : 0;
  }
}
