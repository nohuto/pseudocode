/*
 * XREFs of MiCombiningInProgress
 * Callers:
 *     MiCombineIdenticalPages
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     memset_0
 *     MiFlushEntireTbDueToAttributeChange
 *     MiReleaseSpinLockExclusive
 *     RtlAvlInsertNodeEx
 *     RtlAvlRemoveNode
 */

__int64 __fastcall MiCombiningInProgress(__int64 *a1, _QWORD *a2, int a3)
{
  __int64 v3; // rbp
  bool v7; // si
  KIRQL v8; // r15
  struct _KTHREAD *CurrentThread; // rbx
  _QWORD *v10; // rax
  __int64 v11; // rcx
  _QWORD *v12; // rdx
  _QWORD *v13; // rax
  __int64 v14; // rcx
  _QWORD *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8

  v3 = *a1;
  v7 = 0;
  v8 = ExAcquireSpinLockExclusive(&dword_140E30080);
  if ( !a3 )
  {
    v14 = *a2;
    if ( *(_QWORD **)(*a2 + 8LL) == a2 )
    {
      v15 = (_QWORD *)a2[1];
      if ( (_QWORD *)*v15 == a2 )
      {
        *v15 = v14;
        *(_QWORD *)(v14 + 8) = v15;
        RtlAvlRemoveNode((unsigned __int64 *)&qword_140E30088, (__int64)(a2 + 2));
        --*((_DWORD *)a1 + 16);
        if ( dword_140E30084 == 1 )
        {
          MiFlushEntireTbDueToAttributeChange(v17, v16, v18);
        }
        --dword_140E30084;
        return MiReleaseSpinLockExclusive(&dword_140E30080, v8);
      }
    }
LABEL_19:
    __fastfail(3u);
  }
  ++*((_DWORD *)a1 + 16);
  ++dword_140E30084;
  if ( !dword_140E30098 )
  {
    dword_140E30098 = 1;
    qword_140E30090 = _InterlockedIncrement64(&PsNextSecurityDomain);
  }
  CurrentThread = KeGetCurrentThread();
  memset_0(a2, 0, 0x50uLL);
  v10 = (_QWORD *)(v3 + 16992);
  a2[5] = CurrentThread;
  v11 = *(_QWORD *)(v3 + 16992);
  if ( *(_QWORD *)(v11 + 8) != v3 + 16992 )
  {
    goto LABEL_19;
  }
  *a2 = v11;
  a2[1] = v10;
  *(_QWORD *)(v11 + 8) = a2;
  *v10 = a2;
  v12 = (_QWORD *)qword_140E30088;
  if ( !qword_140E30088 )
  {
    goto LABEL_12;
  }
  while ( (unsigned __int64)CurrentThread < v12[3] )
  {
    v13 = (_QWORD *)*v12;
    if ( !*v12 )
    {
      goto LABEL_12;
    }
LABEL_10:
    v12 = v13;
  }
  v13 = (_QWORD *)v12[1];
  if ( v13 )
  {
    goto LABEL_10;
  }
  v7 = 1;
LABEL_12:
  RtlAvlInsertNodeEx((unsigned __int64 *)&qword_140E30088, (unsigned __int64)v12, v7, a2 + 2);
  return MiReleaseSpinLockExclusive(&dword_140E30080, v8);
}
