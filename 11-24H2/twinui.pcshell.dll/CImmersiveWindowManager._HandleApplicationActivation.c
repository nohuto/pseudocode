/*
 * XREFs of ?_HandleApplicationActivation@CImmersiveWindowManager@@AEAAJPEAUIImmersiveApplicationInternal@@PEAUHWND__@@@Z
 * Callers:
 *     ?HandleWindowAction@CImmersiveWindowManager@@UEAAJPEAUIImmersiveApplicationInternal@@PEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4IWM_ACTION_TYPE@@PEAUITaskWindow@@@Z
 * Callees:
 *     ??$_InsertAt@AEBV?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@@@QEAAJAEBV?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@_K@Z
 *     ??$GetAppPosition@VCImmersiveAppFinderByApplication@@@?$CActivationBasedCollection@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@QEBAJAEBVCImmersiveAppFinderByApplication@@_KPEA_K@Z
 *     ?_DeactivatePrevActiveApp@CImmersiveWindowManager@@AEAAJW4ZBID@@@Z
 *     ?GetApplicationBand@CImmersiveWindowCollection@CImmersiveApp@@QEBA?AW4ZBID@@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CImmersiveWindowManager::_HandleApplicationActivation(
        CImmersiveWindowManager *this,
        __int64 (__fastcall ***a2)(__int64 a1, int *a2, __int64 *a3),
        int *a3)
{
  __int64 (__fastcall *v6)(__int64, int *, __int64 *); // rbx
  __int64 v7; // r8
  int App; // ebp
  __int64 *v9; // r8
  unsigned __int64 v10; // rdi
  bool v11; // bl
  __int64 (__fastcall *v12)(__int64); // rax
  unsigned int v13; // eax
  _QWORD *v14; // rbx
  __int64 v15; // r8
  __int64 (__fastcall ***v17)(__int64, int *, __int64 *); // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 v18; // [rsp+58h] [rbp+10h] BYREF

  v18 = 0LL;
  v17 = 0LL;
  v6 = **a2;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v17);
  v6((__int64)a2, (int *)&GUID_8b14e88b_5663_4caf_b196_c31479262831, (__int64 *)&v17);
  App = CActivationBasedCollection<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>::GetAppPosition<CImmersiveAppFinderByApplication>(
          (__int64)this + 208,
          &v17,
          v7,
          &v18);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v17);
  if ( App >= 0 )
  {
    v10 = v18;
    v11 = *((_BYTE *)this + 248) && !v18;
    LOBYTE(v9) = v11;
    App = (*a2)[8]((__int64)a2, a3, v9);
    if ( App >= 0 )
    {
      if ( !v11 )
      {
        v12 = (__int64 (__fastcall *)(__int64))(*a2)[17];
        v13 = v12 == CImmersiveApp::CImmersiveWindowCollection::GetApplicationBand
            ? CImmersiveApp::CImmersiveWindowCollection::GetApplicationBand((__int64)a2)
            : v12((__int64)a2);
        App = 0;
        if ( *((_BYTE *)this + 248) )
        {
          App = CImmersiveWindowManager::_DeactivatePrevActiveApp((__int64)this, v13);
        }
      }
      if ( v10 )
      {
        v17 = a2;
        ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, int *, __int64 *)))(*a2)[1])(a2);
        v14 = (_QWORD *)((char *)this + 216);
        if ( v10 < *((_QWORD *)this + 28) )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(*v14 + 8 * v10));
          v15 = *((_QWORD *)this + 28);
          if ( v10 != v15 - 1 )
          {
            memmove_0((void *)(*v14 + 8 * v10), (const void *)(*v14 + 8 * v10 + 8), 8 * (v15 - v10) - 8);
          }
          --*((_QWORD *)this + 28);
        }
        CTSimpleArray<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>>::_InsertAt<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal> const &>(
          (_QWORD *)this + 27,
          (__int64 *)&v17,
          0LL);
        ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, int *, __int64 *)))(*a2)[2])(a2);
      }
      if ( App >= 0 )
      {
        *((_BYTE *)this + 248) = 1;
      }
    }
  }
  return (unsigned int)App;
}
