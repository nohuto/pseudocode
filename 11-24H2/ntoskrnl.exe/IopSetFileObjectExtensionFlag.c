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

__int64 __fastcall IopSetFileObjectExtensionFlag(PFILE_OBJECT a1, unsigned int a2)
{
  volatile signed __int32 *FileObjectExtension; // r8
  unsigned int v3; // ebx
  int v7; // ebp
  __int64 *v8; // rax

  FileObjectExtension = (volatile signed __int32 *)a1->FileObjectExtension;
  v3 = a2 & 4;
  if ( FileObjectExtension )
  {
    if ( FileObjectExtension != (volatile signed __int32 *)qword_1400148D0 )
    {
LABEL_3:
      _InterlockedOr(FileObjectExtension, a2);
      return 0LL;
    }
    return (unsigned int)-1073741670;
  }
  else
  {
    v7 = 0;
    FileObjectExtension = (volatile signed __int32 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x60uLL, 'EFoI');
    if ( !FileObjectExtension )
    {
      v8 = qword_1400148D0;
      v7 = -1073741670;
      if ( !v3 )
      {
        v8 = 0LL;
      }
      FileObjectExtension = (volatile signed __int32 *)v8;
    }
    if ( _InterlockedCompareExchange64(
           (volatile signed __int64 *)&a1->FileObjectExtension,
           (signed __int64)FileObjectExtension,
           0LL) )
    {
      if ( FileObjectExtension )
      {
        if ( FileObjectExtension != (volatile signed __int32 *)qword_1400148D0 )
        {
          ExFreePoolWithTag((PVOID)FileObjectExtension, 0);
        }
      }
      FileObjectExtension = (volatile signed __int32 *)a1->FileObjectExtension;
    }
    if ( v7 >= 0 )
    {
      goto LABEL_3;
    }
  }
  return (unsigned int)v7;
}
