/*
 * XREFs of ?PartitionIoctlDsmCompletion@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z @ 0x1400046E0
 * Callers:
 *     <none>
 * Callees:
 *     memmove @ 0x1400128C0 (memmove.c)
 */

__int64 __fastcall PartitionIoctlDsmCompletion(struct _DEVICE_OBJECT *a1, struct _IRP *a2, void *a3)
{
  __int64 v4; // rcx
  void *v6; // rsi
  size_t v7; // rax

  v4 = *((_QWORD *)a2 + 23);
  v6 = (void *)*((_QWORD *)a2 + 3);
  v7 = *(unsigned int *)(v4 + 8);
  if ( *((_BYTE *)a2 + 65) )
    *(_BYTE *)(v4 + 3) |= 1u;
  if ( (_DWORD)v7 )
    memmove(a3, v6, v7);
  *((_QWORD *)a2 + 3) = a3;
  ExFreePoolWithTag(v6, 0);
  return 0LL;
}
