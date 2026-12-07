/*
 * XREFs of IopSetFileObjectExtensionFlag
 * Callers:
 *     IopAllocRealFileObject
 *     IopCheckHandleForRevocation
 *     IopCheckInitiatorHint
 *     IopParseDevice
 *     IopXxxControlFile
 *     IoRegisterContainerNotification
 *     IoSetFileObjectIgnoreSharing
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall IopSetFileObjectExtensionFlag(__int64 a1, unsigned int a2)
{
  volatile signed __int32 *Pool2; // r8
  int v3; // ebx
  int v7; // ebp
  __int64 *v8; // rax

  Pool2 = *(volatile signed __int32 **)(a1 + 208);
  v3 = a2 & 4;
  if ( Pool2 )
  {
    if ( Pool2 != (volatile signed __int32 *)qword_140014C50 )
    {
LABEL_3:
      _InterlockedOr(Pool2, a2);
      return 0LL;
    }
    return (unsigned int)-1073741670;
  }
  else
  {
    v7 = 0;
    Pool2 = (volatile signed __int32 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x60uLL, 'EFoI');
    if ( !Pool2 )
    {
      v8 = qword_140014C50;
      v7 = -1073741670;
      if ( !v3 )
      {
        v8 = 0LL;
      }
      Pool2 = (volatile signed __int32 *)v8;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 208), (signed __int64)Pool2, 0LL) )
    {
      if ( Pool2 )
      {
        if ( Pool2 != (volatile signed __int32 *)qword_140014C50 )
        {
          ExFreePoolWithTag((PVOID)Pool2, 0);
        }
      }
      Pool2 = *(volatile signed __int32 **)(a1 + 208);
    }
    if ( v7 >= 0 )
    {
      goto LABEL_3;
    }
  }
  return (unsigned int)v7;
}
