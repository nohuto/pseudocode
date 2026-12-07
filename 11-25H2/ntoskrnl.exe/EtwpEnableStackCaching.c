/*
 * XREFs of EtwpEnableStackCaching
 * Callers:
 *     EtwpCheckForStackTracingExtension
 *     EtwSetPerformanceTraceInformation
 * Callees:
 *     EtwpFreeStackCache
 *     ExAllocatePool2
 *     InitializeSListHead
 *     RtlpInterlockedPushEntrySList
 */

__int64 __fastcall EtwpEnableStackCaching(unsigned __int64 a1, unsigned int a2, unsigned int a3, char a4)
{
  unsigned int v4; // ebx
  unsigned int v8; // esi
  unsigned int v9; // r15d
  _SLIST_HEADER *Pool2; // rax
  _SLIST_HEADER *v11; // r14
  unsigned int v12; // esi
  _SLIST_ENTRY *v13; // rax
  unsigned int v14; // ebp
  _SLIST_HEADER *v15; // rax
  __int64 v16; // rcx
  signed __int32 v17[18]; // [rsp+0h] [rbp-48h] BYREF

  v4 = 0;
  if ( *(_QWORD *)(a1 + 1056) )
  {
    return (unsigned int)-1073741053;
  }
  else
  {
    v8 = 3145728;
    v9 = 256;
    if ( a2 >= 0x300000 )
    {
      v8 = a2;
    }
    if ( v8 > 0x3200000 )
    {
      v8 = 52428800;
    }
    if ( a3 >= 0x100 )
    {
      v9 = a3;
    }
    if ( v9 > 0x1000 )
    {
      v9 = 4096;
    }
    Pool2 = (_SLIST_HEADER *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 24 * v9 + 32, 'swtE');
    v11 = Pool2;
    if ( Pool2 )
    {
      *((_DWORD *)&Pool2->HeaderX64 + 2) = v9;
      Pool2->Alignment = a1;
      InitializeSListHead(Pool2 + 1);
      v15 = v11 + 2;
      v16 = v9;
      do
      {
        v15[1].Alignment = 0LL;
        v15->Region = (unsigned __int64)v15;
        v15->Alignment = (unsigned __int64)v15;
        v15 = (_SLIST_HEADER *)((char *)v15 + 24);
        --v16;
      }
      while ( v16 );
      v14 = 0;
      v12 = v8 / 0x128;
      while ( v14 < v12 )
      {
        v13 = (_SLIST_ENTRY *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x128uLL, 'xwtE');
        if ( !v13 )
        {
          EtwpFreeStackCache((char *)v11);
          return (unsigned int)-1073741801;
        }
        *((_DWORD *)&v13[1].Next + 2) = 0;
        RtlpInterlockedPushEntrySList(v11 + 1, v13);
        ++v14;
      }
      *(_QWORD *)(a1 + 1056) = v11;
      _InterlockedOr(v17, 0);
      _InterlockedOr((volatile signed __int32 *)(a1 + 816), 0x1000000u);
      if ( a4 )
      {
        _InterlockedOr((volatile signed __int32 *)(a1 + 820), 1u);
      }
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return v4;
}
