/*
 * XREFs of ??1?$ObjectLock@UtagObjLock@@@?$DomainExclusive@$$V@?$DomainShared@$$V@@QEAA@XZ
 * Callers:
 *     ?DeleteBaseWindowProperties@@YAXPEAUtagBWND@@@Z
 * Callees:
 *     RIMUnlockExclusive
 */

void __fastcall DomainShared<>::DomainExclusive<>::ObjectLock<tagObjLock>::~ObjectLock<tagObjLock>(__int64 a1)
{
  unsigned __int64 *v2; // rcx

  if ( *(_BYTE *)(a1 + 32) )
  {
    v2 = *(unsigned __int64 **)(a1 + 16);
    if ( v2 )
    {
      RIMUnlockExclusive(v2);
    }
    *(_BYTE *)(a1 + 32) = 0;
  }
}
