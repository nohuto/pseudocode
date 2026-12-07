/*
 * XREFs of ?DestroyPeriodicFrameNotification@DXGSYNCOBJECT@@QEAAXXZ
 * Callers:
 *     ?Destroy@DXGSYNCOBJECT@@QEAAXXZ
 * Callees:
 *     ?DestroyPeriodicFrameNotification@BLTQUEUE@@QEAAJPEA_K@Z
 *     _guard_dispatch_icall
 */

void __fastcall DXGSYNCOBJECT::DestroyPeriodicFrameNotification(DXGSYNCOBJECT *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 22);
  if ( v2 )
  {
    (*(void (**)(void))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 56) + 3176LL) + 736LL) + 8LL) + 952LL))();
    *((_QWORD *)this + 22) = 0LL;
  }
  else if ( *((_QWORD *)this + 24) )
  {
    BLTQUEUE::DestroyPeriodicFrameNotification(
      (struct _KTHREAD **)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 23) + 3168LL) + 464LL) + 8LL)
                         + 3040LL * *((unsigned int *)this + 50)),
      (unsigned __int64 *)this + 24);
  }
}
