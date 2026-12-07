/*
 * XREFs of ??$_FindFirstApplication@VCImmersiveAppFinderByFrameProxy@@@CApplicationManager@@AEAAJAEBVCImmersiveAppFinderByFrameProxy@@PEAPEAUIImmersiveApplicationInternal@@PEA_K@Z
 * Callers:
 *     ?GetApplicationByFrameProxyInternal@CApplicationManager@@UEAAJPEAUIApplicationFrameProxy@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?GetFrameInternal@CImmersiveApp@@UEAAJPEAPEAUIApplicationFrameProxy@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=10
__int64 CApplicationManager::_FindFirstApplication<CImmersiveAppFinderByFrameProxy>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        ...)
{
  unsigned __int64 i; // rsi
  int (__fastcall ***v6)(_QWORD, GUID *, CImmersiveApp **); // rbx
  int v7; // r13d
  int (__fastcall *v8)(_QWORD, GUID *, CImmersiveApp **); // rdi
  CImmersiveApp *v9; // rdi
  __int64 (__fastcall *v10)(CImmersiveApp *, struct IApplicationFrameProxy **); // r12
  int FrameInternal; // eax
  struct IApplicationFrameProxy *v12; // rcx
  CImmersiveApp *v13; // rcx
  unsigned __int64 v14; // rcx
  __int64 result; // rax
  __int64 (__fastcall ***v16)(_QWORD, GUID *, _QWORD *); // rcx
  CImmersiveApp *v17; // [rsp+90h] [rbp+48h] BYREF
  _QWORD *v18; // [rsp+98h] [rbp+50h]
  unsigned __int64 v19; // [rsp+A0h] [rbp+58h]
  struct IApplicationFrameProxy *v20; // [rsp+A8h] [rbp+60h] BYREF
  va_list va; // [rsp+A8h] [rbp+60h]
  va_list va1; // [rsp+B0h] [rbp+68h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v20 = va_arg(va1, struct IApplicationFrameProxy *);
  v18 = a2;
  if ( a3 )
  {
    *a3 = 0LL;
  }
  v19 = 0LL;
  for ( i = 0LL; i < *(_QWORD *)(a1 + 640); ++i )
  {
    v6 = *(int (__fastcall ****)(_QWORD, GUID *, CImmersiveApp **))(*(_QWORD *)(a1 + 632) + 8 * i);
    if ( v6 )
    {
      ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, CImmersiveApp **)))(*v6)[1])(v6);
    }
    v7 = -1;
    v17 = 0LL;
    v8 = **v6;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    if ( v8(v6, &GUID_c9301630_27da_428e_a432_0a5e49c0ffee, &v17) >= 0 )
    {
      v20 = 0LL;
      v9 = v17;
      v10 = *(__int64 (__fastcall **)(CImmersiveApp *, struct IApplicationFrameProxy **))(*(_QWORD *)v17 + 496LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va);
      if ( v10 == CImmersiveApp::GetFrameInternal )
      {
        FrameInternal = CImmersiveApp::GetFrameInternal(v9, (struct IApplicationFrameProxy **)va);
      }
      else
      {
        FrameInternal = v10(v9, (struct IApplicationFrameProxy **)va);
      }
      if ( FrameInternal >= 0 )
      {
        v7 = ((*(unsigned __int8 (__fastcall **)(struct IApplicationFrameProxy *, _QWORD))(*(_QWORD *)v20 + 232LL))(
                v20,
                *v18) != 0)
           - 1;
      }
      v12 = v20;
      if ( v20 )
      {
        v20 = 0LL;
        (*(void (__fastcall **)(struct IApplicationFrameProxy *))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
    v13 = v17;
    if ( v17 )
    {
      v17 = 0LL;
      (*(void (__fastcall **)(CImmersiveApp *))(*(_QWORD *)v13 + 16LL))(v13);
    }
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, CImmersiveApp **)))(*v6)[2])(v6);
    if ( !v7 )
    {
      v14 = i;
      result = 0LL;
      goto LABEL_18;
    }
  }
  result = 2147647531LL;
  v14 = v19;
LABEL_18:
  if ( (int)result >= 0 )
  {
    if ( a3 )
    {
      v16 = *(__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))(*(_QWORD *)(a1 + 632) + 8 * v14);
      return (**v16)(v16, &GUID_c9301630_27da_428e_a432_0a5e49c0ffee, a3);
    }
  }
  return result;
}
