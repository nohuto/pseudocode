/*
 * XREFs of MmChangeSectionBackingFile
 * Callers:
 *     FsRtlChangeBackingFileObject
 *     MiShareExistingControlArea
 * Callees:
 *     MiLockSectionControlArea
 *     MiReleaseSpinLockExclusive
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ObFastReplaceObject
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall MmChangeSectionBackingFile(_QWORD **a1, _QWORD **a2, int a3)
{
  void *v4; // rdi
  __int64 v5; // rax
  __int64 v6; // rbx
  volatile __int64 *v7; // rcx
  int v8; // edx
  unsigned __int8 v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = 0;
  v4 = a1;
  if ( (a3 & 0xFFFFFFFC) != 0 || a3 == 3 )
  {
    return 3221225713LL;
  }
  if ( !a1 || a1[5] == a2[5] )
  {
    v5 = MiLockSectionControlArea((PSECTION_OBJECT_POINTERS)a2[5], a3 & 1, &v10);
    v6 = v5;
    if ( !v5 )
    {
      return 0LL;
    }
    if ( (*(_DWORD *)(v5 + 56) & 1) == 0 )
    {
      v7 = (volatile __int64 *)(v5 + 64);
      if ( v4 )
      {
        if ( (void *)(*v7 & 0xFFFFFFFFFFFFFFF0uLL) != v4 )
        {
          goto LABEL_9;
        }
        goto LABEL_8;
      }
      v4 = (void *)(*v7 & 0xFFFFFFFFFFFFFFF0uLL);
      if ( v4 )
      {
LABEL_8:
        ObFastReplaceObject(v7, (ULONG_PTR)a2);
        ObfReferenceObjectWithTag(a2, 'CSmM');
        ObDereferenceObjectDeferDeleteWithTag(v4, 'CSmM');
      }
    }
LABEL_9:
    v8 = *(_DWORD *)(v6 + 56);
    if ( (v8 & 0x200) != 0 && ((__int64)KeGetCurrentThread()[1].Queue & 0x40) == 0 )
    {
      *(_DWORD *)(v6 + 56) = v8 & 0xFFFFFDFF;
    }
    MiReleaseSpinLockExclusive((_DWORD *)(v6 + 72), v10);
    return 0LL;
  }
  return 3221225712LL;
}
