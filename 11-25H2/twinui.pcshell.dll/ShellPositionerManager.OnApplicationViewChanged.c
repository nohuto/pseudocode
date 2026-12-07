/*
 * XREFs of ?OnApplicationViewChanged@ShellPositionerManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPersistedPositionerPriority@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerPriority@@@Z
 *     ?GetPositionerPriority@CApplicationViewBase@@UEAAJPEAPEAUIShellPositionerPriority@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?PositionerPriority_CreateInstance@@YAJW4SHELL_POSITIONER_TYPE@@AEBU_GUID@@PEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetPositionerPriority@CApplicationViewBase@@UEAAJPEAUIShellPositionerPriority@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ShellPositionerManager::OnApplicationViewChanged(__int64 a1, RTL_SRWLOCK *a2, int a3)
{
  __int64 (__fastcall *v6)(RTL_SRWLOCK *, PVOID *); // rsi
  int PositionerPriority; // eax
  struct IShellPositionerPriority *v8; // rcx
  ShellPositionerManager *v9; // rcx
  __int64 (__fastcall *v10)(RTL_SRWLOCK *, struct IShellPositionerPriority *); // rax
  int v11; // eax
  int Instance; // eax
  __int64 v13; // rdx
  int v14; // ecx
  struct IShellPositionerPriority *v15[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]

  if ( !a3 )
  {
    v15[0] = 0LL;
    v6 = (__int64 (__fastcall *)(RTL_SRWLOCK *, PVOID *))*((_QWORD *)a2->Ptr + 33);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v15);
    if ( v6 == CApplicationViewBase::GetPositionerPriority )
    {
      PositionerPriority = CApplicationViewBase::GetPositionerPriority(a2, (PVOID *)v15);
    }
    else
    {
      PositionerPriority = v6(a2, (PVOID *)v15);
    }
    if ( PositionerPriority < 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v15);
      if ( (int)ShellPositionerManager::GetPersistedPositionerPriority(
                  v9,
                  (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))a2,
                  v15) >= 0
        || ((Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v15),
             !*(_DWORD *)(a1 + 52))
          ? (v14 = *(_DWORD *)(a1 + 48) == 1)
          : (v14 = 2),
            Instance = PositionerPriority_CreateInstance(v14, v13, v15),
            Instance >= 0) )
      {
        v10 = (__int64 (__fastcall *)(RTL_SRWLOCK *, struct IShellPositionerPriority *))*((_QWORD *)a2->Ptr + 34);
        if ( v10 == CApplicationViewBase::SetPositionerPriority )
        {
          v11 = CApplicationViewBase::SetPositionerPriority(a2, v15[0]);
        }
        else
        {
          v11 = v10(a2, v15[0]);
        }
        if ( v11 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1178LL,
            (__int64)"pcshell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
            (const char *)(unsigned int)v11);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v15);
          return 0LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1174LL,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
          (const char *)(unsigned int)Instance);
      }
    }
    v8 = v15[0];
    if ( v15[0] )
    {
      v15[0] = 0LL;
      (*(void (__fastcall **)(struct IShellPositionerPriority *))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return 0LL;
}
