/*
 * XREFs of ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x18007C318
 * Callers:
 *     ?Execute@CHostedFlyoutHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@@Z @ 0x180126C10 (-Execute@CHostedFlyoutHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@Applicati.c)
 * Callees:
 *     memset_0 @ 0x180111CBC (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTSimpleArray<Microsoft::WRL::ComPtr<CHostedFlow>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CHostedFlow>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CHostedFlow>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CHostedFlow>>>::_EnsureCapacity(
        __int64 a1,
        unsigned __int64 a2,
        IMalloc *a3)
{
  unsigned int v4; // ebx
  unsigned __int64 v5; // rdi
  __int64 v6; // rcx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // r15
  char *v11; // rbp
  unsigned __int64 v12; // rsi
  LPMALLOC ppMalloc; // [rsp+50h] [rbp+18h] BYREF

  ppMalloc = a3;
  v4 = -2147024774;
  if ( a2 <= 0xFFFFFFFE )
  {
    v5 = *(_QWORD *)(a1 + 24);
    v4 = 0;
    if ( a2 > v5 )
    {
      ppMalloc = 0LL;
      v6 = 2 * v5;
      if ( !is_mul_ok(v5, 2uLL) )
        return (unsigned int)-2147024362;
      v7 = v5;
      v8 = v5 + 4096;
      if ( v7 <= 0x1000 )
        v8 = v6;
      if ( a2 > v8 )
      {
        v8 = a2;
      }
      else if ( v8 > 0xFFFFFFFE )
      {
        v8 = 4294967294LL;
      }
      ppMalloc = 0LL;
      v9 = 8 * v8;
      if ( is_mul_ok(v8, 8uLL) )
      {
        v11 = (char *)CoTaskMemRealloc(*(LPVOID *)a1, 8 * v8);
        if ( v11 )
        {
          ppMalloc = 0LL;
          v12 = 0LL;
          if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
          {
            v12 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->GetSize)(ppMalloc, v11);
            ((void (__fastcall *)(LPMALLOC))ppMalloc->Release)(ppMalloc);
          }
          if ( v12 > v9 )
            memset_0(&v11[v9], 0, v12 - v9);
          *(_QWORD *)(a1 + 24) = v8;
          *(_QWORD *)a1 = v11;
        }
        else
        {
          return (unsigned int)-2147024882;
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
  }
  return v4;
}
