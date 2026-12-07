/*
 * XREFs of ??1?$ComPtr@V?$CRefCountedObject@V?$CCoSimpleArray@K$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@K@@@@@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _CImmersiveMode::_ScheduleDesktopVisibilityNotification_::_1_::dtor$0
 * Callees:
 *     ?Release@?$CRefCountedObject@V?$CCoSimpleArray@K$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@K@@@@@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
volatile signed __int32 **__fastcall Microsoft::WRL::ComPtr<CRefCountedObject<CCoSimpleArray<unsigned long,4294967294,CSimpleArrayStandardCompareHelper<unsigned long>>>>::~ComPtr<CRefCountedObject<CCoSimpleArray<unsigned long,4294967294,CSimpleArrayStandardCompareHelper<unsigned long>>>>(
        volatile signed __int32 **a1)
{
  volatile signed __int32 **result; // rax
  volatile signed __int32 *v2; // rcx
  __int64 (*v3)(void); // rax

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    v3 = *(__int64 (**)(void))(*(_QWORD *)v2 + 16LL);
    if ( (char *)v3 == (char *)CRefCountedObject<CCoSimpleArray<unsigned long,4294967294,CSimpleArrayStandardCompareHelper<unsigned long>>>::Release )
    {
      return (volatile signed __int32 **)CRefCountedObject<CCoSimpleArray<unsigned long,4294967294,CSimpleArrayStandardCompareHelper<unsigned long>>>::Release(v2);
    }
    else
    {
      return (volatile signed __int32 **)v3();
    }
  }
  return result;
}
