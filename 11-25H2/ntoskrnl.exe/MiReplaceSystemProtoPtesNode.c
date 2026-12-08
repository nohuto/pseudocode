/*
 * XREFs of MiReplaceSystemProtoPtesNode
 * Callers:
 *     MiAllocateFileExtents
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     MiObtainProtoBaseFromNode
 *     MiReleaseSpinLockExclusive
 *     RtlAvlInsertNodeEx
 *     RtlAvlRemoveNode
 */

__int64 __fastcall MiReplaceSystemProtoPtesNode(_QWORD *a1, _QWORD *a2)
{
  unsigned __int64 v4; // rsi
  KIRQL v5; // bp
  bool v6; // r10
  _QWORD *v7; // r11
  _QWORD *v8; // rax
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v4 = MiObtainProtoBaseFromNode(a1, &v10);
  v5 = ExAcquireSpinLockExclusive(&dword_140E2D890);
  RtlAvlRemoveNode((struct _LIST_ENTRY *)&qword_140E2D888, (__int64)a1);
  a1[3] &= ~8uLL;
  v6 = 0;
  v7 = (_QWORD *)qword_140E2D888;
  if ( qword_140E2D888 )
  {
    while ( 1 )
    {
      if ( v4 >= MiObtainProtoBaseFromNode(v7, &v10) )
      {
        v8 = (_QWORD *)v7[1];
        if ( !v8 )
        {
          v6 = 1;
          break;
        }
      }
      else
      {
        v8 = (_QWORD *)*v7;
        if ( !*v7 )
        {
          break;
        }
      }
      v7 = v8;
    }
  }
  RtlAvlInsertNodeEx((unsigned __int64 *)&qword_140E2D888, (unsigned __int64)v7, v6, a2);
  a2[3] |= 8uLL;
  return MiReleaseSpinLockExclusive(&dword_140E2D890, v5);
}
