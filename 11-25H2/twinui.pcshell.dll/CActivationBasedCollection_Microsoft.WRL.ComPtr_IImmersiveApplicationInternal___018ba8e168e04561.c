/*
 * XREFs of ??$GetAppPosition@VCImmersiveAppFinderByApplication@@@?$CActivationBasedCollection@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@QEBAJAEBVCImmersiveAppFinderByApplication@@_KPEA_K@Z
 * Callers:
 *     ?_HandleApplicationActivation@CImmersiveWindowManager@@AEAAJPEAUIImmersiveApplicationInternal@@PEAUHWND__@@@Z
 *     ?_HandleApplicationPrecreation@CImmersiveWindowManager@@AEAAJPEAUIImmersiveApplicationInternal@@@Z
 *     ?_RemoveApplication@CImmersiveWindowManager@@AEAAJPEAUIImmersiveApplicationInternal@@@Z
 *     ?_RemoveWindowFromGlom@CApplicationManager@@AEAA_NAEBVCTaskWindowFinder@@PEAUIImmersiveApplicationInternal@@W4RemoveWindowReason@1@PEAPEAUITaskWindow@@@Z
 *     ?CreateEnsuredApplication@CApplicationManager@@UEAAJPEBG_KPEAPEAUIImmersiveApplicationInternal@@@Z
 *     ?HandleDestruction@CImmersiveWindowManager@@UEAA?AW4WINDOW_DESTROYED_RESULT@@PEAUIImmersiveApplicationInternal@@AEBVCTaskWindowFinder@@PEAPEAUITaskWindow@@@Z
 *     ?TransferAllWindowsBetweenGloms@CApplicationManager@@UEAAJPEAUIImmersiveApplicationInternal@@0PEBUTransferWindowOptions@@@Z
 *     ?UnensureApplication@CApplicationManager@@UEAAJPEAUIImmersiveApplicationInternal@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEqualByApp@CImmersiveApp@@UEAAJPEAUIImmersiveApplication@@PEAH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CActivationBasedCollection<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>::GetAppPosition<CImmersiveAppFinderByApplication>(
        __int64 a1,
        __int64 (__fastcall ****a2)(__int64 a1, int *a2, __int64 *a3),
        __int64 a3,
        unsigned __int64 *a4)
{
  unsigned int v6; // esi
  unsigned __int64 i; // r15
  int (__fastcall ***v8)(_QWORD, GUID *, CImmersiveApp **); // rbx
  int v9; // r14d
  int (__fastcall *v10)(_QWORD, GUID *, CImmersiveApp **); // rdi
  __int64 (__fastcall *v11)(CImmersiveApp *, __int64 (__fastcall ***)(__int64, int *, __int64 *), int *); // rax
  CImmersiveApp *v12; // rcx
  CImmersiveApp *v14; // [rsp+80h] [rbp+48h] BYREF
  __int64 (__fastcall ****v15)(__int64, int *, __int64 *); // [rsp+88h] [rbp+50h]
  __int64 v16; // [rsp+90h] [rbp+58h] BYREF
  __int64 v17; // [rsp+98h] [rbp+60h]

  v16 = a3;
  v15 = a2;
  v6 = 0;
  v17 = 0LL;
  *a4 = 0LL;
  for ( i = 0LL; i < *(_QWORD *)(a1 + 16); ++i )
  {
    v8 = *(int (__fastcall ****)(_QWORD, GUID *, CImmersiveApp **))(*(_QWORD *)(a1 + 8) + 8 * i);
    if ( v8 )
    {
      ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, CImmersiveApp **)))(*v8)[1])(v8);
    }
    v9 = -1;
    v14 = 0LL;
    v10 = **v8;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v14);
    if ( v10(v8, &GUID_8b14e88b_5663_4caf_b196_c31479262831, &v14) >= 0 )
    {
      LODWORD(v16) = 0;
      v11 = *(__int64 (__fastcall **)(CImmersiveApp *, __int64 (__fastcall ***)(__int64, int *, __int64 *), int *))(*(_QWORD *)v14 + 104LL);
      if ( v11 == CImmersiveApp::IsEqualByApp )
      {
        CImmersiveApp::IsEqualByApp(v14, *v15, (int *)&v16);
      }
      else
      {
        v11(v14, *v15, (int *)&v16);
      }
      v9 = ((_DWORD)v16 != 0) - 1;
    }
    v12 = v14;
    if ( v14 )
    {
      v14 = 0LL;
      (*(void (__fastcall **)(CImmersiveApp *))(*(_QWORD *)v12 + 16LL))(v12);
    }
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, CImmersiveApp **)))(*v8)[2])(v8);
    if ( !v9 )
    {
      *a4 = i;
      return v6;
    }
  }
  return (unsigned int)-2147319765;
}
