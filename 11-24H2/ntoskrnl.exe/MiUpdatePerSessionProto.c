/*
 * XREFs of MiUpdatePerSessionProto
 * Callers:
 *     MiCreatePerSessionProtos
 *     MiDereferenceSubsectionProtos
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     MiReleaseSpinLockExclusive
 *     RtlAvlInsertNodeEx
 *     RtlAvlRemoveNode
 */

__int64 __fastcall MiUpdatePerSessionProto(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  _DWORD *v4; // rbp
  KIRQL v8; // al
  bool v9; // r8
  struct _LIST_ENTRY *v10; // rcx
  unsigned __int8 v11; // r14
  unsigned __int64 Flink; // rdx
  unsigned __int64 v14; // rax

  v4 = (_DWORD *)(a1 + 72);
  v8 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72));
  v9 = 0;
  v10 = (struct _LIST_ENTRY *)(a2 + 24);
  v11 = v8;
  if ( !a4 )
  {
    RtlAvlRemoveNode(v10, a3);
    return MiReleaseSpinLockExclusive(v4, v11);
  }
  Flink = (unsigned __int64)v10->Flink;
  if ( !v10->Flink )
  {
    goto LABEL_10;
  }
  while ( *(_DWORD *)(a3 + 64) < *(_DWORD *)(Flink + 64) )
  {
    v14 = *(_QWORD *)Flink;
    if ( !*(_QWORD *)Flink )
    {
      goto LABEL_10;
    }
LABEL_7:
    Flink = v14;
  }
  v14 = *(_QWORD *)(Flink + 8);
  if ( v14 )
  {
    goto LABEL_7;
  }
  v9 = 1;
LABEL_10:
  RtlAvlInsertNodeEx((unsigned __int64 *)v10, Flink, v9, (_QWORD *)a3);
  return MiReleaseSpinLockExclusive(v4, v11);
}
