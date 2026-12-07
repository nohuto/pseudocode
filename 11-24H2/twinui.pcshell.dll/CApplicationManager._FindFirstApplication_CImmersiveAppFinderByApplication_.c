/*
 * XREFs of ??$_FindFirstApplication@VCImmersiveAppFinderByApplication@@@CApplicationManager@@AEAAJAEBVCImmersiveAppFinderByApplication@@PEAPEAUIImmersiveApplicationInternal@@PEA_K@Z
 * Callers:
 *     ?_RemoveApplication@CApplicationManager@@AEAAXPEAUIImmersiveApplicationInternal@@@Z
 *     ?_SetApplicationPos@CApplicationManager@@AEAAJPEAUIImmersiveApplication@@PEBUAPPLICATION_VIEW_DATA_UPDATE@@W4SET_IMM_APP_POS@@PEAPEAXW4APPLICATION_VIEW_CLOAK_TYPE@@@Z
 *     ?ActivateApplicationInternal@CApplicationManager@@UEAAJW4IAM_ACTIVATE_APPLICATION_OPTION@@PEAUIImmersiveApplication@@@Z
 *     ?ApplyOperation@CApplicationManager@@UEAAJPEAUIImmersiveApplication@@PEAUIApplicationViewOperation@@@Z
 *     ?GetSizeConstraintOverrides@CApplicationManager@@UEAAJPEAUIImmersiveApplication@@PEAUtagSIZE@@111@Z
 *     ?SetApplicationViewPosition@CApplicationManager@@UEAAJPEAUIImmersiveApplication@@PEAUIApplicationViewPosition@@W4SET_IMM_APP_POS@@@Z
 *     ?TerminateApplication@CApplicationManager@@UEAAJPEAUIImmersiveApplication@@W4PLM_TERMINATE_FLAGS@@PEAW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEqualByApp@CImmersiveApp@@UEAAJPEAUIImmersiveApplication@@PEAH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CApplicationManager::_FindFirstApplication<CImmersiveAppFinderByApplication>(
        __int64 a1,
        __int64 (__fastcall ****a2)(__int64 a1, int *a2, __int64 *a3),
        _QWORD *a3,
        unsigned __int64 *a4)
{
  unsigned __int64 v6; // r12
  unsigned __int64 i; // rsi
  CImmersiveApp *v8; // rbx
  int v9; // r14d
  int (__fastcall *v10)(CImmersiveApp *, GUID *, CImmersiveApp **); // rdi
  __int64 (__fastcall *v11)(CImmersiveApp *, __int64 (__fastcall ***)(__int64, int *, __int64 *), int *); // rax
  CImmersiveApp *v12; // rcx
  __int64 result; // rax
  __int64 (__fastcall ***v14)(_QWORD, GUID *, _QWORD *); // rcx
  CImmersiveApp *v15[4]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v16; // [rsp+80h] [rbp+40h]
  int v18; // [rsp+90h] [rbp+50h] BYREF

  v16 = a1;
  if ( a3 )
  {
    *a3 = 0LL;
  }
  v15[1] = 0LL;
  v6 = 0LL;
  for ( i = 0LL; i < *(_QWORD *)(a1 + 640); ++i )
  {
    v15[2] = 0LL;
    v8 = *(CImmersiveApp **)(*(_QWORD *)(a1 + 632) + 8 * i);
    v15[3] = v8;
    if ( v8 )
    {
      (*(void (__fastcall **)(CImmersiveApp *))(*(_QWORD *)v8 + 8LL))(v8);
    }
    v9 = -1;
    v15[0] = 0LL;
    v10 = **(int (__fastcall ***)(CImmersiveApp *, GUID *, CImmersiveApp **))v8;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v15);
    if ( v10(v8, &GUID_8b14e88b_5663_4caf_b196_c31479262831, v15) >= 0 )
    {
      v18 = 0;
      v11 = *(__int64 (__fastcall **)(CImmersiveApp *, __int64 (__fastcall ***)(__int64, int *, __int64 *), int *))(*(_QWORD *)v15[0] + 104LL);
      if ( v11 == CImmersiveApp::IsEqualByApp )
      {
        CImmersiveApp::IsEqualByApp(v15[0], *a2, &v18);
      }
      else
      {
        v11(v15[0], *a2, &v18);
      }
      v9 = (v18 != 0) - 1;
    }
    v12 = v15[0];
    if ( v15[0] )
    {
      v15[0] = 0LL;
      (*(void (__fastcall **)(CImmersiveApp *))(*(_QWORD *)v12 + 16LL))(v12);
    }
    (*(void (__fastcall **)(CImmersiveApp *))(*(_QWORD *)v8 + 16LL))(v8);
    a1 = v16;
    if ( !v9 )
    {
      v6 = i;
      result = 0LL;
      goto LABEL_16;
    }
  }
  result = 2147647531LL;
LABEL_16:
  if ( (int)result >= 0 )
  {
    if ( a3 )
    {
      v14 = *(__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))(*(_QWORD *)(a1 + 632) + 8 * v6);
      result = (**v14)(v14, &GUID_c9301630_27da_428e_a432_0a5e49c0ffee, a3);
    }
    if ( a4 )
    {
      *a4 = v6;
    }
  }
  return result;
}
