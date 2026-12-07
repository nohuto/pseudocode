/*
 * XREFs of ?PositionNewActiveApp@?$CActivationBasedCollection@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@QEAAJAEBV?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@_K@Z
 * Callers:
 *     ?_HandleActivation2@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@W4MODE_CHANGE_REASON@@@Z
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     memmove_0
 */

__int64 __fastcall CActivationBasedCollection<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>::PositionNewActiveApp(
        __int64 a1,
        __int64 *a2,
        __int64 *a3)
{
  unsigned int v3; // edi
  __int64 **v6; // rbx
  __int64 *v7; // rcx
  __int64 *v8; // r8
  unsigned __int64 v9; // rbp
  int v10; // esi
  __int64 *v11; // r8
  __int64 *v12; // rcx

  v3 = 0;
  if ( a3 )
  {
    v6 = (__int64 **)(a1 + 8);
    v7 = *(__int64 **)(a1 + 16);
    if ( a3 < v7 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&(*v6)[(_QWORD)a3]);
      v8 = v6[1];
      if ( a3 != (__int64 *)((char *)v8 - 1) )
      {
        memmove_0(&(*v6)[(_QWORD)a3], &(*v6)[(_QWORD)a3 + 1], 8 * ((char *)v8 - (char *)a3) - 8);
      }
      v6[1] = (__int64 *)((char *)v6[1] - 1);
      v7 = v6[1];
    }
    v9 = 1LL;
    v10 = 0;
    if ( v7 )
    {
      v9 = (unsigned __int64)v7 + 1;
    }
    if ( v9 <= (unsigned __int64)v6[3]
      || (v10 = CTSimpleArray<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>>::_EnsureCapacity(
                  (__int64)v6,
                  v9),
          v10 >= 0) )
    {
      v11 = v6[1];
      if ( v11 )
      {
        memmove_0(*v6 + 1, *v6, 8LL * (_QWORD)v11);
      }
      v6[1] = (__int64 *)v9;
    }
    if ( v10 >= 0 )
    {
      v12 = *v6;
      if ( *v6 )
      {
        *v12 = *a2;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v12);
      }
    }
    return (unsigned int)v10;
  }
  return v3;
}
