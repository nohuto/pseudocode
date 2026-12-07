/*
 * XREFs of ?VidSchRundownUnorderedWaiterGlobal@@YAXPEAU_VIDSCH_GLOBAL@@@Z
 * Callers:
 *     VidSchFlushAdapter
 * Callees:
 *     ??0AcquireSpinLock@@QEAA@AEA_K_N1@Z
 *     ??1HwQueueStagingList@@QEAA@XZ
 *     ?Release@AcquireSpinLock@@QEAAXXZ
 *     VidSchiRundownUnorderedWaiterDevice
 */

void __fastcall VidSchRundownUnorderedWaiterGlobal(struct _VIDSCH_GLOBAL *a1)
{
  struct _VIDSCH_GLOBAL *i; // rdi
  struct _VIDSCH_GLOBAL *v3; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v4[2]; // [rsp+28h] [rbp-48h] BYREF
  char v5; // [rsp+38h] [rbp-38h]
  int v6; // [rsp+3Ch] [rbp-34h]
  _BYTE v7[48]; // [rsp+40h] [rbp-30h] BYREF

  AcquireSpinLock::AcquireSpinLock((AcquireSpinLock *)v7, (unsigned __int64 *)a1 + 248, 1, 0);
  *((_BYTE *)a1 + 3268) |= 1u;
  v3 = a1;
  v5 = 0;
  v4[1] = v4;
  v4[0] = v4;
  v6 = 2;
  if ( *((_QWORD *)a1 + 109) )
  {
    for ( i = (struct _VIDSCH_GLOBAL *)*((_QWORD *)a1 + 44);
          i != (struct _VIDSCH_GLOBAL *)((char *)a1 + 352);
          i = *(struct _VIDSCH_GLOBAL **)i )
    {
      VidSchiRundownUnorderedWaiterDevice((struct HwQueueStagingList *)&v3, (__int64)i - 104);
    }
  }
  *((_BYTE *)a1 + 3268) &= ~1u;
  HwQueueStagingList::~HwQueueStagingList((HwQueueStagingList *)&v3);
  AcquireSpinLock::Release((AcquireSpinLock *)v7);
}
