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
  struct _GRETHREAD *CurrentThread; // rax
  struct _UMPDHEAP *v3; // rcx

  if ( (unsigned int)UMPDOBJ::bSandboxedClient(this) )
  {
    *((_QWORD *)this + 53) = 0LL;
  }
  else if ( *((_QWORD *)this + 9) )
  {
    CurrentThread = GreGetCurrentThread();
    v3 = (struct _UMPDHEAP *)*((_QWORD *)this + 9);
    if ( *((struct _UMPDHEAP **)CurrentThread + 6) != v3 )
    {
      DestroyUMPDHeap(v3);
    }
    *((_QWORD *)this + 9) = 0LL;
  }
}
