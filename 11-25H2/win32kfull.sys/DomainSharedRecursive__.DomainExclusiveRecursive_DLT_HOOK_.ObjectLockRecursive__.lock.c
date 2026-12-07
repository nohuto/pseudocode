/*
 * XREFs of ?lock@?$ObjectLockRecursive@$$V@?$DomainExclusiveRecursive@VDLT_HOOK@@@?$DomainSharedRecursive@$$V@@AEAAXXZ
 * Callers:
 *     ??0?$ObjectLockRecursive@$$V@?$DomainExclusiveRecursive@VDLT_HOOK@@@?$DomainSharedRecursive@$$V@@QEAA@XZ
 * Callees:
 *     ?IsLockedExclusive@tagDomLock@@QEBA_NXZ
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 */

void __fastcall DomainSharedRecursive<>::DomainExclusiveRecursive<DLT_HOOK>::ObjectLockRecursive<>::lock(__int64 a1)
{
  _BYTE *v1; // rsi
  PERESOURCE **v2; // rbx
  int v3; // edi
  PERESOURCE *v4; // rcx

  v1 = (_BYTE *)(a1 + 40);
  v2 = (PERESOURCE **)a1;
  if ( !*(_BYTE *)(a1 + 40) )
  {
    v3 = 0;
    while ( 1 )
    {
      v4 = *v2;
      if ( *v2 )
      {
        if ( *((_BYTE *)v2 + 8) )
        {
          if ( !tagDomLock::IsLockedExclusive(v4) )
          {
            tagDomLock::LockExclusive(*v2);
            goto LABEL_7;
          }
        }
        else if ( !tagDomLock::IsLockedExclusive(v4) && !tagDomLock::IsLockedShared(*v2) )
        {
          tagDomLock::LockShared(*v2);
          goto LABEL_7;
        }
        *v2 = 0LL;
      }
LABEL_7:
      ++v3;
      v2 += 2;
      if ( v3 )
      {
        *v1 = 1;
        return;
      }
    }
  }
}
