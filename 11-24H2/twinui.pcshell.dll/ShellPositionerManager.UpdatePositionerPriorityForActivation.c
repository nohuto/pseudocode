/*
 * XREFs of ?UpdatePositionerPriorityForActivation@ShellPositionerManager@@AEAAJPEAUIShellPositionerPriority@@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z
 * Callers:
 *     ?HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@1PEAKPEAUtagRECT@@@Z
 * Callees:
 *     ?ContainsPositioner@PositionerPriority@@UEAAHW4SHELL_POSITIONER_TYPE@@@Z
 *     ?GetPositioner@PerMonitorShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@AEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?PersistPositionerPriority@ShellPositionerManager@@AEAAJPEAUIApplicationView@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ShellPositionerManager::UpdatePositionerPriorityForActivation(
        ShellPositionerManager *this,
        RTL_SRWLOCK *a2,
        RTL_SRWLOCK *a3,
        IUnknown *a4,
        struct IUnknown *a5)
{
  HRESULT v9; // eax
  unsigned __int32 v10; // ebx
  unsigned int i; // edi
  void *v12; // rcx
  void *v14; // rcx
  void *v15; // rbx
  __int64 (__fastcall *v16)(__int64, int, struct _GUID *, char **); // r14
  int Positioner; // eax
  __int64 (__fastcall *v18)(RTL_SRWLOCK *, int); // rax
  int v19; // eax
  bool v20; // zf
  unsigned int (__fastcall *v21)(char *, RTL_SRWLOCK *, struct IUnknown *); // rax
  char *v22; // rcx
  char *v23; // [rsp+30h] [rbp-10h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v9 = IUnknown_QueryService(
         a4,
         &GUID_ddd1282a_db1a_46e0_8622_309920263baf,
         &GUID_ddd1282a_db1a_46e0_8622_309920263baf,
         &ppvOut);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1196LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)(unsigned int)v9);
    v14 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
    }
    return v10;
  }
  else
  {
    for ( i = 0; i < 0xB; ++i )
    {
      if ( i > 2 )
      {
        v23 = 0LL;
        v15 = ppvOut;
        v16 = *(__int64 (__fastcall **)(__int64, int, struct _GUID *, char **))(*(_QWORD *)ppvOut + 24LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
        if ( v16 == PerMonitorShellPositionerManager::GetPositioner )
        {
          Positioner = PerMonitorShellPositionerManager::GetPositioner(
                         (__int64)v15,
                         i,
                         &GUID_ee010e17_919a_4068_868b_675acf787303,
                         &v23);
        }
        else
        {
          Positioner = v16((__int64)v15, i, &GUID_ee010e17_919a_4068_868b_675acf787303, &v23);
        }
        if ( Positioner >= 0 )
        {
          v18 = (__int64 (__fastcall *)(RTL_SRWLOCK *, int))*((_QWORD *)a2->Ptr + 4);
          if ( v18 == PositionerPriority::ContainsPositioner )
          {
            v19 = PositionerPriority::ContainsPositioner(a2, i);
          }
          else
          {
            v19 = v18(a2, i);
          }
          v20 = v19 == 0;
          v21 = *(unsigned int (__fastcall **)(char *, RTL_SRWLOCK *, struct IUnknown *))(*(_QWORD *)v23 + 24LL);
          if ( v20 )
          {
            if ( v21(v23, a3, a5) )
            {
              (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD))a2->Ptr + 5))(a2, i);
            }
          }
          else if ( !v21(v23, a3, a5) )
          {
            (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD))a2->Ptr + 6))(a2, i);
          }
        }
        v22 = v23;
        if ( v23 )
        {
          v23 = 0LL;
          (*(void (__fastcall **)(char *))(*(_QWORD *)v22 + 16LL))(v22);
        }
      }
    }
    ShellPositionerManager::PersistPositionerPriority(this, a3);
    v12 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
    }
    return 0LL;
  }
}
