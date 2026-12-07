/*
 * XREFs of vOLOrderCompare
 * Callers:
 *     ??0?$ObjectLock@UtagObjLock@@U1@@?$DomainExclusive@$$V@?$DomainShared@VDLT_THREADINFO@@VDLT_QUEUE@@@@QEAA@AEAUtagObjLock@@0@Z
 *     ??0?$ObjectLock@UtagObjLock@@U1@U1@@?$DomainExclusive@$$V@?$DomainShared@VDLT_THREADINFO@@VDLT_QUEUE@@VDLT_POST@@@@QEAA@AEAUtagObjLock@@00@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall vOLOrderCompare(_QWORD *a1, _QWORD *a2)
{
  if ( *a1 >= *a2 )
  {
    return *a1 > *a2;
  }
  else
  {
    return 0xFFFFFFFFLL;
  }
}
