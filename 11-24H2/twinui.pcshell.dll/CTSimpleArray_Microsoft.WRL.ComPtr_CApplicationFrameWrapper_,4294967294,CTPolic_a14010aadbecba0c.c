/*
 * XREFs of ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@VCApplicationFrameWrapper@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCApplicationFrameWrapper@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCApplicationFrameWrapper@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCApplicationFrameWrapper@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z
 * Callers:
 *     ?_TransferFromPoolToActive@CApplicationFrameService@@AEAAJ_K@Z
 *     ?BeginFrameRecovery@CApplicationFrameService@@UEAAJXZ
 *     ?EnsureFramePool@CApplicationFrameService@@UEAAJXZ
 * Callees:
 *     ?_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z
 *     memset_0
 */

__int64 __fastcall CTSimpleArray<Microsoft::WRL::ComPtr<CApplicationFrameWrapper>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CApplicationFrameWrapper>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CApplicationFrameWrapper>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CApplicationFrameWrapper>>>::_EnsureCapacity(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned int v3; // ebx
  unsigned __int64 v4; // rdi
  __int64 v5; // rcx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // r14
  char *v10; // rax
  char *v11; // rbp
  unsigned __int64 v12; // rax

  v3 = -2147024774;
  if ( a2 <= 0xFFFFFFFE )
  {
    v4 = *(_QWORD *)(a1 + 24);
    v3 = 0;
    if ( a2 > v4 )
    {
      v5 = 2 * v4;
      if ( !is_mul_ok(v4, 2uLL) )
      {
        return (unsigned int)-2147024362;
      }
      v6 = v4;
      v7 = v4 + 4096;
      if ( v6 <= 0x1000 )
      {
        v7 = v5;
      }
      if ( a2 <= v7 )
      {
        if ( v7 > 0xFFFFFFFE )
        {
          v7 = 4294967294LL;
        }
      }
      else
      {
        v7 = a2;
      }
      v8 = 8 * v7;
      if ( is_mul_ok(v7, 8uLL) )
      {
        v10 = (char *)CoTaskMemRealloc(*(LPVOID *)a1, 8 * v7);
        v11 = v10;
        if ( v10 )
        {
          v12 = CTCoAllocPolicy::_CoTaskMemSize(v10);
          if ( v12 > v8 )
          {
            memset_0(&v11[v8], 0, v12 - v8);
          }
          *(_QWORD *)(a1 + 24) = v7;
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
  return v3;
}
