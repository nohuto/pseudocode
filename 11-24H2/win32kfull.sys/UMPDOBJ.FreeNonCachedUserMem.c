/*
 * XREFs of ?FreeNonCachedUserMem@UMPDOBJ@@QEAAXXZ
 * Callers:
 *     ??1XUMPDOBJ@@QEAA@XZ
 *     ?bInit@UMPDOBJ@@QEAAHXZ
 *     NtGdiSetPUMPDOBJ
 *     UMPDThreadCleanup
 * Callees:
 *     ?bSandboxedClient@UMPDOBJ@@QEAAHXZ
 *     ?DestroyUMPDHeap@@YAXPEAU_UMPDHEAP@@@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 */

void __fastcall UMPDOBJ::FreeNonCachedUserMem(UMPDOBJ *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  struct _GRETHREAD *CurrentThread; // rax
  struct _UMPDHEAP *v5; // rcx

  if ( (unsigned int)UMPDOBJ::bSandboxedClient(this) )
  {
    *((_QWORD *)this + 53) = 0LL;
  }
  else if ( *((_QWORD *)this + 9) )
  {
    CurrentThread = GreGetCurrentThread(v3, v2);
    v5 = (struct _UMPDHEAP *)*((_QWORD *)this + 9);
    if ( *((struct _UMPDHEAP **)CurrentThread + 6) != v5 )
    {
      DestroyUMPDHeap(v5);
    }
    *((_QWORD *)this + 9) = 0LL;
  }
}
