/*
 * XREFs of ?InitializeClone@CEnumerableObjectCollection@@IEAAJPEAV1@@Z
 * Callers:
 *     ?Clone@CEnumerableObjectCollection@@IEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??$_Add@AEBQEAUIUnknown@@@?$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIUnknown@@@@@@QEAAJAEBQEAUIUnknown@@PEA_K@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@V?$CRefCountedObject@ULightweightProperty@LightweightPropertySet@@@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@V?$CRefCountedObject@ULightweightProperty@LightweightPropertySet@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@V?$CRefCountedObject@ULightweightProperty@LightweightPropertySet@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@V?$CRefCountedObject@ULightweightProperty@LightweightPropertySet@@@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CEnumerableObjectCollection::InitializeClone(
        CEnumerableObjectCollection *this,
        struct CEnumerableObjectCollection *a2,
        void *a3)
{
  __int64 v3; // rdi
  int v5; // eax
  int v7; // ebx
  void *v8; // r8
  __int64 v9; // r14
  __int64 i; // rdi
  __int64 v11; // rsi
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF

  v3 = *((int *)this + 12);
  v5 = *((_DWORD *)this + 7);
  if ( v5 <= (int)v3 )
  {
    v5 = *((_DWORD *)this + 12);
  }
  v7 = CTSimpleArray<Microsoft::WRL::ComPtr<CRefCountedObject<LightweightPropertySet::LightweightProperty>>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CRefCountedObject<LightweightPropertySet::LightweightProperty>>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<LightweightPropertySet::LightweightProperty>>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CRefCountedObject<LightweightPropertySet::LightweightProperty>>>>::_EnsureCapacity(
         (__int64)a2 + 40,
         v5,
         a3);
  if ( v7 >= 0 )
  {
    v9 = v3;
    for ( i = 0LL; i < v9; ++i )
    {
      v11 = *(_QWORD *)(*((_QWORD *)this + 5) + 8 * i);
      v13 = v11;
      if ( !v11 )
      {
        return (unsigned int)-2147418113;
      }
      v7 = CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::_Add<IUnknown * const &>(
             (__int64)a2 + 40,
             &v13,
             v8);
      if ( v7 < 0 )
      {
        return (unsigned int)v7;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
      *((_DWORD *)a2 + 7) = *((_DWORD *)this + 7);
      *((_DWORD *)a2 + 8) = *((_DWORD *)this + 8);
    }
  }
  return (unsigned int)v7;
}
