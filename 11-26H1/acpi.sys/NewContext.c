/*
 * XREFs of NewContext
 * Callers:
 *     AMLILoadDDB
 * Callees:
 *     InitContext
 *     memset
 */

__int64 __fastcall NewContext(char **a1)
{
  char *v2; // rax
  KIRQL v3; // al
  int v4; // edx
  _QWORD *v5; // rax
  unsigned int v6; // ebx
  _UNKNOWN **v7; // r8

  v2 = (char *)ExAllocateFromNPagedLookasideList(&AMLIContextLookAsideList);
  *a1 = v2;
  if ( v2 )
  {
    memset(v2, 0, 0x238uLL);
    v3 = KeAcquireSpinLockRaiseToDpc(&gdwGContextSpinLock);
    v4 = gdwcCTObjs + 1;
    gdwcCTObjs = v4;
    if ( v4 > 0 && v4 > (unsigned int)gdwcCTObjsMax )
    {
      gdwcCTObjsMax = v4;
    }
    KeReleaseSpinLock(&gdwGContextSpinLock, v3);
    InitContext(*a1);
    NewIrql = KeAcquireSpinLockRaiseToDpc(&gmutCtxtList);
    v5 = off_140089A60[0];
    if ( *(_UNKNOWN ***)off_140089A60[0] != &glistCtxtHead )
    {
      __fastfail(3u);
    }
    v6 = 0;
    v7 = (_UNKNOWN **)(*a1 + 16);
    *((_UNKNOWN ***)*a1 + 3) = off_140089A60[0];
    *v7 = &glistCtxtHead;
    *v5 = v7;
    off_140089A60[0] = v7;
    KeReleaseSpinLock(&gmutCtxtList, NewIrql);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v6;
}
