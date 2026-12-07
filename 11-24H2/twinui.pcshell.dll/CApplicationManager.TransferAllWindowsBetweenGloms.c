/*
 * XREFs of ?TransferAllWindowsBetweenGloms@CApplicationManager@@UEAAJPEAUIImmersiveApplicationInternal@@0PEBUTransferWindowOptions@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetAppPosition@VCImmersiveAppFinderByApplication@@@?$CActivationBasedCollection@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@QEBAJAEBVCImmersiveAppFinderByApplication@@_KPEA_K@Z
 *     ??0CImmersiveAppFinderByApplication@@QEAA@PEAUIImmersiveApplicationInternal@@@Z
 *     ?_ForgetApplicationNoLock@CApplicationManager@@AEAAXPEAUIImmersiveApplicationInternal@@W4ForgetReason@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?TransferWindowBetweenGlomsWorker@CApplicationManager@@AEAAJAEBVCTaskWindowFinder@@PEAUIImmersiveApplicationInternal@@1PEBUTransferWindowOptions@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_qSd
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CApplicationManager::TransferAllWindowsBetweenGloms(
        CApplicationManager *this,
        void (__fastcall ***a2)(struct IImmersiveApplicationInternal *, GUID *, CImmersiveAppFinderByApplication *),
        struct IImmersiveApplicationInternal *a3,
        const struct TransferWindowOptions *a4)
{
  __int64 (__fastcall ****v8)(__int64, int *, __int64 *); // rax
  __int64 v9; // r8
  int App; // ebx
  int v11; // ebx
  int v13; // ebx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  int v17; // [rsp+28h] [rbp-40h]
  unsigned __int64 v18; // [rsp+30h] [rbp-38h] BYREF
  __int128 v19; // [rsp+38h] [rbp-30h] BYREF
  char v20; // [rsp+48h] [rbp-20h]
  __int64 v21; // [rsp+70h] [rbp+8h] BYREF

  v8 = (__int64 (__fastcall ****)(__int64, int *, __int64 *))CImmersiveAppFinderByApplication::CImmersiveAppFinderByApplication(
                                                               (CImmersiveAppFinderByApplication *)&v21,
                                                               a2);
  App = CActivationBasedCollection<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>::GetAppPosition<CImmersiveAppFinderByApplication>(
          (__int64)this + 464,
          v8,
          v9,
          &v18);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v21);
  if ( App >= 0 )
  {
    if ( (*(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 28LL) & 1) != 0
      && *(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 25LL) >= 4u )
    {
      v13 = ((__int64 (__fastcall *)(void (__fastcall ***)(struct IImmersiveApplicationInternal *, GUID *, CImmersiveAppFinderByApplication *)))(*a2)[20])(a2);
      v14 = ((__int64 (__fastcall *)(void (__fastcall ***)(struct IImmersiveApplicationInternal *, GUID *, CImmersiveAppFinderByApplication *)))(*a2)[3])(a2);
      v17 = v13;
      WPP_SF_qSd(*(_QWORD *)(*(_QWORD *)&WPP_GLOBAL_Control + 16LL), v15, v16, a2, v14, v17);
    }
    return 2147947423LL;
  }
  else
  {
    do
    {
      v19 = 0LL;
      v20 = 1;
      v11 = CApplicationManager::TransferWindowBetweenGlomsWorker(
              (CApplicationManager *)((char *)this - 240),
              (const struct CTaskWindowFinder *)&v19,
              a2,
              a3,
              a4);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19 + 1);
    }
    while ( v11 >= 0 );
    if ( (((__int64 (__fastcall *)(void (__fastcall ***)(struct IImmersiveApplicationInternal *, GUID *, CImmersiveAppFinderByApplication *)))(*a2)[35])(a2) & 1) != 0 )
    {
      CApplicationManager::_ForgetApplicationNoLock((CApplicationManager *)((char *)this - 240), (IUnknown *)a2, 0);
    }
    return 0LL;
  }
}
