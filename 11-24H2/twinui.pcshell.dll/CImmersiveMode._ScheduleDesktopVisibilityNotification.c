/*
 * XREFs of ?_ScheduleDesktopVisibilityNotification@CImmersiveMode@@AEAAXPEAUIImmersiveMonitor@@_N@Z
 * Callers:
 *     ?_HandleDesktopVisibilityChange@CImmersiveMode@@AEAAXPEAUIImmersiveMonitor@@_N1@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@K$0PPPPPPPO@V?$CTPolicyCoTaskMem@K@@V?$CSimpleArrayStandardCompareHelper@K@@V?$CSimpleArrayStandardMergeHelper@K@@@@QEAAJ_K0@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$CRefCountedObject@V?$CCoSimpleArray@K$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@K@@@@@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_32debc2fc80ca1e0059f85a00ba9919c_::__lambda_32debc2fc80ca1e0059f85a00ba9919c_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_32debc2fc80ca1e0059f85a00ba9919c___
 */

// Hidden C++ exception states: #wind=2
void __fastcall CImmersiveMode::_ScheduleDesktopVisibilityNotification(
        CImmersiveMode *this,
        struct IImmersiveMonitor *a2,
        char a3)
{
  unsigned __int64 v6; // rsi
  volatile signed __int32 *v7; // rax
  unsigned __int64 i; // rdx
  volatile signed __int32 *v9; // rbx
  unsigned __int64 v10; // r8
  __int64 v11; // rdi
  _DWORD *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 (__fastcall *v15)(volatile signed __int32 *); // rax
  struct IImmersiveMonitor *v16; // [rsp+20h] [rbp-20h] BYREF
  char v17; // [rsp+28h] [rbp-18h]
  __int64 v18; // [rsp+30h] [rbp-10h]
  volatile signed __int32 *v19; // [rsp+38h] [rbp-8h] BYREF
  struct IImmersiveMonitor *v20; // [rsp+70h] [rbp+30h] BYREF

  v6 = *((_QWORD *)this + 49);
  if ( !v6 )
  {
    return;
  }
  v7 = (volatile signed __int32 *)operator new(48LL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v7;
  if ( v7 )
  {
    *((_QWORD *)v7 + 2) = 0LL;
    *((_QWORD *)v7 + 3) = 0LL;
    *((_QWORD *)v7 + 4) = 0LL;
    *((_QWORD *)v7 + 1) = 0LL;
    *((_QWORD *)v7 + 2) = 0LL;
    *((_QWORD *)v7 + 3) = 0LL;
    *((_QWORD *)v7 + 4) = 0LL;
    *(_QWORD *)v7 = &CRefCountedObject<CCoSimpleArray<unsigned long,4294967294,CSimpleArrayStandardCompareHelper<unsigned long>>>::`vftable';
    *((_DWORD *)v7 + 10) = 0;
  }
  else
  {
    v9 = 0LL;
  }
  v20 = (struct IImmersiveMonitor *)v9;
  if ( !v9 )
  {
    goto LABEL_16;
  }
  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
  if ( (int)CTSimpleArray<unsigned long,4294967294,CTPolicyCoTaskMem<unsigned long>,CSimpleArrayStandardCompareHelper<unsigned long>,CSimpleArrayStandardMergeHelper<unsigned long>>::_EnsureCapacity(
              (_QWORD *)v9 + 1,
              v6,
              v10) < 0 )
  {
    goto LABEL_16;
  }
  v11 = 0LL;
  for ( i = 0LL; i < v6; ++i )
  {
    v12 = *(_DWORD **)(*((_QWORD *)this + 48) + 8 * i);
    if ( a2 )
    {
      if ( v12[1] != 1 )
      {
        continue;
      }
    }
    else if ( v12[1] )
    {
      continue;
    }
    *(_DWORD *)(*((_QWORD *)v9 + 1) + 4 * v11++) = *v12;
  }
  if ( v11 )
  {
    v20 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v20);
    v16 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v16);
    v17 = a3;
    v18 = v11;
    v19 = v9;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v19);
    Windows::Internal::ComTaskPool::QueueTask__lambda_32debc2fc80ca1e0059f85a00ba9919c___(
      v14,
      v13,
      (unsigned int)CApplicationManagerUtility::g_pIAMGlobals[13].Ptr,
      (__int64)&v16);
    lambda_32debc2fc80ca1e0059f85a00ba9919c_::__lambda_32debc2fc80ca1e0059f85a00ba9919c_((__int64 *)&v16);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  }
LABEL_16:
  if ( v9 )
  {
    v15 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL);
    if ( v15 == CRefCountedObject<CCoSimpleArray<unsigned long,4294967294,CSimpleArrayStandardCompareHelper<unsigned long>>>::Release )
    {
      CRefCountedObject<CCoSimpleArray<unsigned long,4294967294,CSimpleArrayStandardCompareHelper<unsigned long>>>::Release(v9);
    }
    else
    {
      ((void (__fastcall *)(volatile signed __int32 *, unsigned __int64))v15)(v9, i);
    }
  }
}
