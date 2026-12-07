/*
 * XREFs of ?ReferenceServerProcess@UMPDOBJ@@QEAAXPEAU_EPROCESS@@@Z
 * Callers:
 *     NtGdiSetPUMPDOBJ
 * Callees:
 *     <none>
 */

void __fastcall UMPDOBJ::ReferenceServerProcess(UMPDOBJ *this, struct _EPROCESS *a2)
{
  char *v2; // rbx
  void *v5; // rcx

  v2 = (char *)this + 400;
  if ( this != (UMPDOBJ *)-400LL )
  {
    GreAcquirePushLockExclusive((__int64)this + 400);
  }
  v5 = (void *)*((_QWORD *)this + 51);
  if ( v5 )
  {
    ObfDereferenceObject(v5);
    *((_QWORD *)this + 51) = 0LL;
  }
  if ( a2 )
  {
    ObfReferenceObject(a2);
    *((_QWORD *)this + 51) = a2;
  }
  if ( v2 )
  {
    GreReleasePushLockExclusive((__int64)v2);
  }
}
