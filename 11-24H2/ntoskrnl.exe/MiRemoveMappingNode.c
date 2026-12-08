/*
 * XREFs of MiRemoveMappingNode
 * Callers:
 *     MmFreeMappingAddress
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     KeBugCheckEx
 *     MiReleaseSpinLockExclusive
 *     RtlAvlRemoveNode
 */

_QWORD *__fastcall MiRemoveMappingNode(ULONG_PTR BugCheckParameter2, ULONG_PTR BugCheckParameter3)
{
  ULONG_PTR v3; // rsi
  KIRQL v4; // al
  _QWORD *v5; // rbx
  ULONG_PTR v6; // r8
  unsigned __int8 v7; // bp
  ULONG_PTR v9; // rcx

  v3 = (unsigned int)BugCheckParameter3;
  v4 = ExAcquireSpinLockExclusive(&dword_140E36028);
  v5 = (_QWORD *)qword_140E36030;
  v6 = BugCheckParameter2 & 0xFFFFFFFFFFFFF000uLL;
  v7 = v4;
  while ( v5 )
  {
    v9 = v5[3];
    if ( v6 < v9 )
    {
      v5 = (_QWORD *)*v5;
    }
    else
    {
      if ( v6 < v9 + (v5[4] << 12) )
      {
        break;
      }
      v5 = (_QWORD *)v5[1];
    }
  }
  if ( !v5 )
  {
    KeBugCheckEx(0xDAu, 0x106uLL, BugCheckParameter2, v3, 0LL);
  }
  RtlAvlRemoveNode((struct _LIST_ENTRY *)&qword_140E36030, (__int64)v5);
  MiReleaseSpinLockExclusive(&dword_140E36028, v7);
  return v5;
}
