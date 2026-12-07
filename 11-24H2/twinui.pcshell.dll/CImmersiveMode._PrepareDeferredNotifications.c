/*
 * XREFs of ?_PrepareDeferredNotifications@CImmersiveMode@@AEAAXW4ZBID@@@Z
 * Callers:
 *     ?HandleActivation@CImmersiveMode@@UEAAJW4ZBID@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z
 *     ?GetCallbackArray@AgileRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z
 *     ?GetCount@AgileCallbackArray@AgileRegistrationList@@UEAAJPEAI@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?SHCoGetApartmentId@@YAJPEAK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
void __fastcall CImmersiveMode::_PrepareDeferredNotifications(__int64 a1, int a2)
{
  __int64 v4; // r14
  HRESULT ApartmentId; // edi
  struct IObjectArray *v6; // rbx
  int CallbackArray; // eax
  HRESULT (__stdcall *GetCount)(IObjectArray *, UINT *); // rax
  int v9; // eax
  void *v10; // rax
  void *v11; // rsi
  int v12; // ecx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  struct IObjectArray *v14; // [rsp+60h] [rbp+30h] BYREF
  unsigned int v15; // [rsp+68h] [rbp+38h] BYREF

  v4 = (a1 + 184) & -(__int64)(a1 != 0);
  if ( !_ShouldCheckApartments(*(_DWORD *)(v4 + 0x2C)) || *(_DWORD *)(v4 + 40) == -3 )
  {
    goto LABEL_8;
  }
  v15 = 0;
  ApartmentId = SHCoGetApartmentId(&v15);
  if ( ApartmentId >= 0 && v15 != *(_DWORD *)(v4 + 40) )
  {
    ApartmentId = -2147417842;
  }
  if ( ApartmentId >= 0 )
  {
LABEL_8:
    ApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v4) ? 0x8001010E : 0;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      200LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\Cowthreadusedetection.h",
      (const char *)(unsigned int)ApartmentId);
  }
  v6 = 0LL;
  v14 = 0LL;
  if ( a2 )
  {
    CallbackArray = AgileRegistrationList::GetCallbackArray((RTL_SRWLOCK *)(a1 + 280), &v14);
    v6 = v14;
    if ( CallbackArray >= 0 )
    {
      v15 = 0;
      GetCount = v14->lpVtbl->GetCount;
      v9 = (char *)GetCount == (char *)AgileRegistrationList::AgileCallbackArray::GetCount
         ? AgileRegistrationList::AgileCallbackArray::GetCount((AgileRegistrationList::AgileCallbackArray *)v14, &v15)
         : ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))GetCount)(v14, &v15);
      if ( v9 < 0 || !v15 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
        v6 = v14;
      }
    }
  }
  v10 = operator new(16LL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v10;
  v14 = (struct IObjectArray *)v10;
  if ( v10 )
  {
    v12 = *(_DWORD *)(a1 + 232);
    *(_DWORD *)v10 = a2;
    *((_DWORD *)v10 + 1) = v12;
    *((_QWORD *)v10 + 1) = v6;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)v10 + 1);
  }
  else
  {
    v11 = 0LL;
  }
  *(_QWORD *)(a1 + 336) = v11;
  if ( v6 )
  {
    ((void (__fastcall *)(struct IObjectArray *))v6->lpVtbl->Release)(v6);
  }
  if ( ApartmentId >= 0 )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)v4);
  }
}
