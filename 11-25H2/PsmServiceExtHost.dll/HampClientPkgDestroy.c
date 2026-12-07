/*
 * XREFs of ?HampClientPkgDestroy@@YAXPEAU_CEM_RC_OBJECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HampFreeHeap@@YAXPEAX@Z
 *     ?HampPkgAcquireLockExclusive@@YAXPEAU_HAM_PACKAGE@@@Z
 *     ?HampPkgNotifyDebugModeChanged@@YAXPEAU_HAM_PACKAGE@@@Z
 *     ?HampPkgReleaseLockExclusive@@YAXPEAU_HAM_PACKAGE@@@Z
 *     CemRcObjectCleanup
 *     CemRcObjectDereference
 */

void __fastcall HampClientPkgDestroy(_RTL_BALANCED_NODE *a1)
{
  _RTL_SRWLOCK *v2; // rbx
  char v3; // si
  _DWORD *v4; // rdx

  CemRcObjectCleanup(a1);
  v2 = (_RTL_SRWLOCK *)a1[2].Children[1];
  HampPkgAcquireLockExclusive(v2);
  v3 = 1;
  v4 = (_DWORD *)&v2[42].Ptr + 1;
  if ( (*(_BYTE *)&a1[2].16 & 1) != 0 )
  {
    *v4 &= 0xFFFFFFFC;
  }
  if ( (*(_BYTE *)&a1[2].16 & 2) != 0 )
  {
    *v4 &= ~4u;
  }
  else
  {
    v3 = 0;
  }
  HampPkgReleaseLockExclusive((struct _HAM_PACKAGE *)v2);
  if ( v3 )
  {
    HampPkgNotifyDebugModeChanged((struct _HAM_PACKAGE *)v2);
  }
  CemRcObjectDereference(v2);
  HampFreeHeap(a1);
}
