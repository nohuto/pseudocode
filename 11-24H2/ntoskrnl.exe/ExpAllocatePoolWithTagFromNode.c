/*
 * XREFs of ExpAllocatePoolWithTagFromNode
 * Callers:
 *     CcFlushCachePriv
 *     ExAllocatePool2
 *     ExAllocatePool3
 *     ExAllocatePoolMm
 *     ExAllocatePoolWithTagFromNode
 *     ExpAllocatePoolWithQuotaTag
 *     MiAllocatePool
 *     MiGetInPageAutoBoostLock
 *     MiStoreGetWriteSupport
 * Callees:
 *     ExAllocateHeapPool
 */

ULONG_PTR __fastcall ExpAllocatePoolWithTagFromNode(
        ULONG_PTR BugCheckParameter2,
        size_t Size,
        ULONG_PTR BugCheckParameter4,
        int a4)
{
  unsigned int v4; // edi
  int v7; // r14d
  int v8; // ebx
  int v9; // r15d
  unsigned int v10; // eax
  ULONG_PTR result; // rax

  v4 = BugCheckParameter4;
  if ( a4 >= 0 )
  {
    v7 = 1;
  }
  else
  {
    v7 = (unsigned __int16)KeNumberNodes;
  }
  v8 = a4 & 0x7FFFFFFF;
  if ( a4 >= 0 )
  {
    v8 = a4;
  }
  v9 = 0;
  v10 = v8;
  while ( 1 )
  {
    result = ExAllocateHeapPool(BugCheckParameter2, Size, v4, v10);
    if ( result )
    {
      break;
    }
    if ( --v7 )
    {
      if ( ++v9 != (unsigned __int16)KeNumberNodes )
      {
        v10 = *(_DWORD *)(qword_140E2DC50 + 4LL * (v9 + v8 * (unsigned int)(unsigned __int16)KeNumberNodes));
        if ( v10 != -1 )
        {
          continue;
        }
      }
    }
    ++ExPoolFailures;
    return 0LL;
  }
  return result;
}
