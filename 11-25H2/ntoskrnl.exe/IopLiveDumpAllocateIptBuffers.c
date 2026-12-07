/*
 * XREFs of IopLiveDumpAllocateIptBuffers
 * Callers:
 *     IopLiveDumpAllocAndInitResources
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IopLiveDumpDiscardVirtualAddressRange
 *     IopLiveDumpIsUnderMemoryPressure
 *     memset_0
 *     MmAllocateIndependentPages
 */

__int64 __fastcall IopLiveDumpAllocateIptBuffers(__int64 a1)
{
  unsigned int v1; // ebx
  char **v2; // r14
  unsigned int v4; // eax
  char *v5; // rdx
  unsigned int v6; // esi
  __int64 IndependentPages; // rax
  unsigned __int64 v8; // rcx
  __int64 v9; // rax
  __int128 v11; // [rsp+30h] [rbp-18h] BYREF

  v1 = 0;
  *(_DWORD *)(a1 + 1060) = 0x10000000;
  v2 = (char **)(a1 + 1048);
  *(_QWORD *)(a1 + 1080) = 0LL;
  v11 = 0LL;
  guard_dispatch_icall_no_overrides(2LL, 0LL, a1 + 1048, 48LL);
  v4 = *(_DWORD *)(a1 + 1088);
  if ( v4 )
  {
    v5 = *(char **)(a1 + 1080);
    if ( v5 )
    {
      IopLiveDumpDiscardVirtualAddressRange(a1, v5, v4);
    }
    v6 = *(_DWORD *)(a1 + 1088);
    *(_QWORD *)(a1 + 1080) = 0LL;
    *(_DWORD *)(a1 + 1088) = 0;
    *(_DWORD *)(a1 + 1056) = 0;
    IndependentPages = MmAllocateIndependentPages(v6, -1);
    *v2 = (char *)IndependentPages;
    if ( IndependentPages )
    {
      *(_DWORD *)(a1 + 1056) = v6;
      if ( IopLiveDumpIsUnderMemoryPressure(a1) )
      {
        return (unsigned int)-1073741248;
      }
      IopLiveDumpDiscardVirtualAddressRange(a1, *v2, (*(unsigned int *)(a1 + 1056) + 4095LL) & 0xFFFFFFFFFFFFF000uLL);
      memset_0(*v2, 0, *(unsigned int *)(a1 + 1056));
      if ( (int)guard_dispatch_icall_no_overrides((__int64)&v11) >= 0 )
      {
        if ( (_QWORD)v11 )
        {
          if ( *((_QWORD *)&v11 + 1) )
          {
            IopLiveDumpDiscardVirtualAddressRange(a1, (char *)v11, *((unsigned __int64 *)&v11 + 1));
            v8 = *((_QWORD *)&v11 + 1);
            *(_QWORD *)(a1 + 1032) = 0LL;
            *(_DWORD *)(a1 + 1040) = 0;
            *(_DWORD *)(a1 + 1008) = 0;
            v9 = MmAllocateIndependentPages(v8, -1);
            *(_QWORD *)(a1 + 1000) = v9;
            if ( v9 )
            {
              *(_DWORD *)(a1 + 1008) = DWORD2(v11);
              if ( !IopLiveDumpIsUnderMemoryPressure(a1) )
              {
                IopLiveDumpDiscardVirtualAddressRange(
                  a1,
                  *(char **)(a1 + 1000),
                  (*(unsigned int *)(a1 + 1008) + 4095LL) & 0xFFFFFFFFFFFFF000uLL);
                memset_0(*(void **)(a1 + 1000), 0, *(unsigned int *)(a1 + 1008));
                return v1;
              }
              return (unsigned int)-1073741248;
            }
          }
        }
      }
    }
  }
  return v1;
}
