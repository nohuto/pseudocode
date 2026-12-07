/*
 * XREFs of ??$GetAppPosition@VCImmersiveAppFinderByHwnd@@@?$CActivationBasedCollection@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@QEBAJAEBVCImmersiveAppFinderByHwnd@@_KPEA_K@Z
 * Callers:
 *     ?_GetFrameByHwnd@CApplicationManager@@AEAAJPEAUHWND__@@PEAPEAUIApplicationFrameProxy@@@Z
 * Callees:
 *     ?MatchByWindow@CImmersiveApp@@UEBA_NAEBVCTaskWindowFinder@@W4MatchByWindowFlags@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CActivationBasedCollection<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>::GetAppPosition<CImmersiveAppFinderByHwnd>(
        __int64 a1,
        __int64 *a2,
        _QWORD *a3,
        unsigned __int64 *a4)
{
  unsigned int v7; // edi
  unsigned __int64 i; // rsi
  __int64 v9; // rbx
  int v10; // r14d
  bool (__fastcall *v11)(_QWORD *, __int64, __int64); // r9
  __int64 v12; // r8
  bool v13; // al
  __int64 v14; // rcx
  _QWORD *v15; // rcx
  __int64 v17; // [rsp+28h] [rbp-18h] BYREF
  __int64 v18; // [rsp+30h] [rbp-10h]
  char v19; // [rsp+38h] [rbp-8h]
  _QWORD *v20; // [rsp+90h] [rbp+50h] BYREF
  __int64 v21; // [rsp+98h] [rbp+58h]

  v20 = a3;
  v7 = 0;
  *a4 = 0LL;
  for ( i = 0LL; i < *(_QWORD *)(a1 + 16); ++i )
  {
    v21 = 0LL;
    v9 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * i);
    if ( v9 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
    }
    v10 = -1;
    v20 = 0LL;
    if ( (**(int (__fastcall ***)(__int64, GUID *, _QWORD **))v9)(v9, &GUID_c9301630_27da_428e_a432_0a5e49c0ffee, &v20) >= 0 )
    {
      v11 = *(bool (__fastcall **)(_QWORD *, __int64, __int64))(*v20 + 296LL);
      v12 = *((unsigned int *)a2 + 2);
      v17 = *a2;
      v18 = 0LL;
      v19 = 0;
      v13 = v11 == CImmersiveApp::MatchByWindow
          ? CImmersiveApp::MatchByWindow(v20, (__int64)&v17, v12)
          : v11(v20, (__int64)&v17, v12);
      v10 = v13 - 1;
      v14 = v18;
      if ( v18 )
      {
        v18 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
    }
    v15 = v20;
    if ( v20 )
    {
      v20 = 0LL;
      (*(void (__fastcall **)(_QWORD *))(*v15 + 16LL))(v15);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    if ( !v10 )
    {
      *a4 = i;
      return v7;
    }
  }
  return (unsigned int)-2147319765;
}
