/*
 * XREFs of IopGetSetSpecificExtension
 * Callers:
 *     IoCopyDeviceObjectHint
 *     IoCreateStreamFileObjectEx2
 *     IopAdjustFileObjectKeepAliveCount
 *     IopAllocRealFileObject
 *     IopCheckInitiatorHint
 *     IopGetSetStreamIdentifier
 *     IopParseDevice
 *     IopRetrieveTransactionParameters
 *     IopRetrieveTransactionParametersFromOpenPacket
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall IopGetSetSpecificExtension(
        PFILE_OBJECT a1,
        int a2,
        unsigned int a3,
        char a4,
        _QWORD *a5,
        __int64 **a6)
{
  __int64 *FileObjectExtension; // rbx
  char *v7; // r10
  SIZE_T v8; // r15
  __int64 v10; // rbp
  __int64 v12; // r14
  char *v13; // rax
  int v15; // r14d
  __int64 *Pool2; // rax

  FileObjectExtension = (__int64 *)a1->FileObjectExtension;
  v7 = 0LL;
  v8 = a3;
  v10 = a2;
  if ( !a4 )
  {
    if ( !FileObjectExtension )
    {
      goto LABEL_9;
    }
    goto LABEL_4;
  }
  if ( FileObjectExtension )
  {
    if ( FileObjectExtension != qword_140014C50 )
    {
      goto LABEL_4;
    }
    return (unsigned int)-1073741670;
  }
  v15 = 0;
  Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x60uLL, 'EFoI');
  FileObjectExtension = Pool2;
  if ( !Pool2 )
  {
    v15 = -1073741670;
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&a1->FileObjectExtension, (signed __int64)Pool2, 0LL) )
  {
    if ( Pool2 && Pool2 != qword_140014C50 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    FileObjectExtension = (__int64 *)a1->FileObjectExtension;
  }
  if ( v15 < 0 )
  {
    return (unsigned int)v15;
  }
LABEL_4:
  v12 = v10;
  v7 = (char *)FileObjectExtension[v10 + 1];
  if ( !v7 && a4 )
  {
    v13 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v8, 'EFoI');
    v7 = v13;
    if ( !v13 )
    {
      return 3221225626LL;
    }
    if ( (unsigned int)v10 > 9 || _InterlockedCompareExchange64(&FileObjectExtension[v12 + 1], (signed __int64)v13, 0LL) )
    {
      ExFreePoolWithTag(v13, 0);
      v7 = (char *)a1->FileObjectExtension;
      if ( v7 )
      {
        v7 = *(char **)&v7[v12 * 8 + 8];
      }
    }
  }
LABEL_9:
  if ( a5 )
  {
    *a5 = v7;
  }
  if ( a6 )
  {
    *a6 = FileObjectExtension;
  }
  return 0LL;
}
