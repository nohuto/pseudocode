/*
 * XREFs of MUIInitializeResourceLock
 * Callers:
 *     NtFlushInstallUILanguage
 *     NtGetMUIRegistryInfo
 *     NtMapCMFModule
 * Callees:
 *     ExAllocatePool2
 *     ExDeleteResourceLite
 *     ExFreePoolWithTag
 *     ExInitializeResourceLite
 */

__int64 __fastcall MUIInitializeResourceLock(volatile signed __int64 *a1)
{
  unsigned int v2; // edi
  _ERESOURCE *Pool2; // rax
  _ERESOURCE *v4; // rbx

  if ( a1 )
  {
    if ( *a1 )
    {
      return 0;
    }
    else
    {
      Pool2 = (_ERESOURCE *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x68uLL, 'muiP');
      v4 = Pool2;
      if ( Pool2 )
      {
        v2 = ExInitializeResourceLite(Pool2);
        if ( (v2 & 0xC0000000) == 0xC0000000 )
        {
          goto LABEL_12;
        }
        if ( _InterlockedCompareExchange64(a1, (signed __int64)v4, 0LL) )
        {
          ExDeleteResourceLite(v4);
        }
        else
        {
          v4 = 0LL;
        }
        v2 = 0;
        if ( v4 )
        {
LABEL_12:
          ExFreePoolWithTag(v4, 0);
        }
      }
      else
      {
        return (unsigned int)-1073741801;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v2;
}
