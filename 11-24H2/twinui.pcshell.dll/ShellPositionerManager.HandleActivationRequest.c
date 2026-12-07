/*
 * XREFs of ?HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@1PEAKPEAUtagRECT@@@Z
 * Callers:
 *     ?ActivationRequested@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z
 *     ?InitializePosition@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@0@Z
 *     ?InitializePositionWithShowCommand@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@PEAKPEAUtagRECT@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?Clone@PositionerPriority@@UEAAJPEAPEAUIShellPositionerPriority@@@Z
 *     ?get@?$static_lazy@VShellPositionerTelemetry@@@details@wil@@QEAAPEAVShellPositionerTelemetry@@P6AXXZ@Z
 *     ?GetPositionerForMonitor@ShellPositionerManager@@CAJW4SHELL_POSITIONER_TYPE@@PEAUIImmersiveMonitor@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerPriority@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?PositionViewForActivation_@ShellPositionerTelemetry@@QEBAXPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendControlLostToPositioner@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@W4SHELL_POSITIONER_TYPE@@2PEAPEAUIUnknown@@@Z
 *     ?UpdatePositionerPriorityForActivation@ShellPositionerManager@@AEAAJPEAUIShellPositionerPriority@@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
__int64 ShellPositionerManager::HandleActivationRequest(
        ShellPositionerManager *a1,
        int a2,
        RTL_SRWLOCK *a3,
        struct IImmersiveMonitor *a4,
        struct IUnknown *a5,
        __int64 a6,
        __int64 a7,
        ...)
{
  char *v9; // rsi
  struct IShellPositionerPriority *v10; // r12
  int PositionerPriorityForView; // eax
  unsigned int v12; // ebx
  unsigned int v13; // r13d
  struct IShellPositionerPriority *v14; // rbx
  __int64 (__fastcall *v15)(RTL_SRWLOCK *, struct IShellPositionerPriority **); // r15
  int v16; // eax
  struct IUnknown *v17; // r15
  int updated; // eax
  unsigned int v19; // r14d
  int PositionerForMonitor; // eax
  __int64 v21; // rcx
  char v22; // r14
  int v23; // eax
  char *v24; // rcx
  struct IShellPositionerPriority *v25; // rcx
  struct IShellPositionerPriority *v26; // rcx
  struct IShellPositionerPriority *v28; // rcx
  char *v29; // rcx
  struct IShellPositionerPriority *v30; // rcx
  struct IShellPositionerPriority *v31; // rcx
  char *v32; // rcx
  struct IShellPositionerPriority *v33; // rcx
  struct IShellPositionerPriority *v34; // rcx
  _DWORD *v35; // rcx
  int v36; // eax
  char *v37; // rcx
  struct IShellPositionerPriority *v38; // rcx
  struct IShellPositionerPriority *v39; // rcx
  __int64 v40; // rcx
  unsigned __int64 v41; // r9
  __int64 v42; // rdx
  __int64 v43; // rdx
  struct IObjectArray *v44; // rcx
  int v45; // eax
  int v46; // eax
  __int64 v47; // [rsp+40h] [rbp-10h] BYREF
  __int64 v48; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  struct IShellPositionerPriority *v51; // [rsp+A0h] [rbp+50h] BYREF
  struct IImmersiveMonitor *v52; // [rsp+A8h] [rbp+58h]
  char *v53; // [rsp+C8h] [rbp+78h] BYREF
  va_list va; // [rsp+C8h] [rbp+78h]
  struct IShellPositionerPriority *v55; // [rsp+D0h] [rbp+80h] BYREF
  va_list va1; // [rsp+D0h] [rbp+80h]
  va_list va2; // [rsp+D8h] [rbp+88h] BYREF

  va_start(va2, a7);
  va_start(va1, a7);
  va_start(va, a7);
  v53 = va_arg(va1, char *);
  va_copy(va2, va1);
  v55 = va_arg(va2, struct IShellPositionerPriority *);
  v52 = a4;
  v9 = v53;
  if ( v53 )
  {
    *(_DWORD *)v53 = 0;
  }
  v10 = v55;
  if ( v55 )
  {
    *(_OWORD *)v55 = 0LL;
  }
  v51 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
  PositionerPriorityForView = ShellPositionerManager::GetPositionerPriorityForView(a1, a3, &v51);
  v12 = PositionerPriorityForView;
  if ( PositionerPriorityForView < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      790LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)(unsigned int)PositionerPriorityForView);
    v28 = v51;
    if ( v51 )
    {
      v51 = 0LL;
      (*(void (__fastcall **)(struct IShellPositionerPriority *))(*(_QWORD *)v28 + 16LL))(v28);
    }
    return v12;
  }
  v13 = (*(__int64 (__fastcall **)(struct IShellPositionerPriority *))(*(_QWORD *)v51 + 24LL))(v51);
  v55 = 0LL;
  v14 = v51;
  v15 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, struct IShellPositionerPriority **))(*(_QWORD *)v51 + 64LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va1);
  if ( v15 == PositionerPriority::Clone )
  {
    v16 = PositionerPriority::Clone((RTL_SRWLOCK *)v14, (struct IShellPositionerPriority **)va1);
  }
  else
  {
    v16 = v15((RTL_SRWLOCK *)v14, (struct IShellPositionerPriority **)va1);
  }
  v12 = v16;
  if ( v16 < 0 )
  {
    v41 = (unsigned int)v16;
    v42 = 796LL;
LABEL_55:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v42,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)v41);
LABEL_67:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
    return v12;
  }
  v17 = a5;
  updated = ShellPositionerManager::UpdatePositionerPriorityForActivation(
              a1,
              (RTL_SRWLOCK *)v55,
              a3,
              (IUnknown *)v52,
              a5);
  v12 = updated;
  if ( updated < 0 )
  {
    v41 = (unsigned int)updated;
    v42 = 799LL;
    goto LABEL_55;
  }
  v19 = (*(__int64 (__fastcall **)(struct IShellPositionerPriority *))(*(_QWORD *)v55 + 24LL))(v55);
  v53 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va);
  PositionerForMonitor = ShellPositionerManager::GetPositionerForMonitor(
                           v19,
                           (IUnknown *)v52,
                           &GUID_ee010e17_919a_4068_868b_675acf787303,
                           (char **)va);
  v12 = PositionerForMonitor;
  if ( PositionerForMonitor < 0 )
  {
    v43 = 804LL;
    goto LABEL_58;
  }
  if ( !(*(unsigned int (__fastcall **)(char *, RTL_SRWLOCK *, struct IUnknown *))(*(_QWORD *)v53 + 32LL))(v53, a3, v17) )
  {
    PositionerForMonitor = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, struct IShellPositionerPriority *))a3->Ptr + 34))(
                             a3,
                             v55);
    v12 = PositionerForMonitor;
    if ( PositionerForMonitor >= 0 )
    {
      if ( !a2 )
      {
        v22 = 1;
        if ( !v9 )
        {
          goto LABEL_15;
        }
        v48 = 0LL;
        (**(void (__fastcall ***)(char *, GUID *, __int64 *))v53)(v53, &GUID_ce1ad7e6_6f3e_45e0_bbf3_cca1181639d0, &v48);
        if ( v48 )
        {
          v22 = 0;
          v46 = (*(__int64 (__fastcall **)(__int64, RTL_SRWLOCK *, struct IUnknown *, __int64, char *, struct IShellPositionerPriority *))(*(_QWORD *)v48 + 112LL))(
                  v48,
                  a3,
                  v17,
                  a6,
                  v9,
                  v10);
          v12 = v46;
          if ( v46 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              832LL,
              (__int64)"pcshell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
              (const char *)(unsigned int)v46);
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v48);
            goto LABEL_66;
          }
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v48);
        if ( v22 )
        {
LABEL_15:
          v23 = (*(__int64 (__fastcall **)(char *, RTL_SRWLOCK *, struct IUnknown *, __int64, __int64))(*(_QWORD *)v53 + 40LL))(
                  v53,
                  a3,
                  v17,
                  a6,
                  a7);
          v12 = v23;
          if ( v23 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              838LL,
              (__int64)"pcshell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
              (const char *)(unsigned int)v23);
            v24 = v53;
            if ( v53 )
            {
              v53 = 0LL;
              (*(void (__fastcall **)(char *))(*(_QWORD *)v24 + 16LL))(v24);
            }
            v25 = v55;
            if ( v55 )
            {
              v55 = 0LL;
              (*(void (__fastcall **)(struct IShellPositionerPriority *))(*(_QWORD *)v25 + 16LL))(v25);
            }
            v26 = v51;
            if ( v51 )
            {
              v51 = 0LL;
              (*(void (__fastcall **)(struct IShellPositionerPriority *))(*(_QWORD *)v26 + 16LL))(v26);
            }
            return v12;
          }
        }
LABEL_34:
        v32 = v53;
        if ( v53 )
        {
          v53 = 0LL;
          (*(void (__fastcall **)(char *))(*(_QWORD *)v32 + 16LL))(v32);
        }
        v33 = v55;
        if ( v55 )
        {
          v55 = 0LL;
          (*(void (__fastcall **)(struct IShellPositionerPriority *))(*(_QWORD *)v33 + 16LL))(v33);
        }
        v34 = v51;
        if ( v51 )
        {
          v51 = 0LL;
          (*(void (__fastcall **)(struct IShellPositionerPriority *))(*(_QWORD *)v34 + 16LL))(v34);
        }
        return 0LL;
      }
      if ( v19 != v13 )
      {
        v47 = 0LL;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v47);
        v45 = ShellPositionerManager::SendControlLostToPositioner(
                v44,
                (struct IApplicationView *)a3,
                (IUnknown *)v52,
                v13,
                v19,
                (__int64)&v47);
        v12 = v45;
        if ( v45 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            818LL,
            (__int64)"pcshell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
            (const char *)(unsigned int)v45);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v47);
          goto LABEL_66;
        }
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v47);
      }
      v35 = (_DWORD *)wil::details::static_lazy<ShellPositionerTelemetry>::get(
                        v21,
                        (void (__cdecl *)())_lambda_8642547911a9ee42fdc61caf8f8cd99f_::_lambda_invoker_cdecl_)[1];
      if ( v35 && *v35 )
      {
        wil::details::static_lazy<ShellPositionerTelemetry>::get(
          (__int64)v35,
          (void (__cdecl *)())_lambda_8642547911a9ee42fdc61caf8f8cd99f_::_lambda_invoker_cdecl_);
        ShellPositionerTelemetry::PositionViewForActivation_(v40, a3, v19);
      }
      v36 = (*(__int64 (__fastcall **)(char *, RTL_SRWLOCK *, _QWORD, struct IUnknown *))(*(_QWORD *)v53 + 48LL))(
              v53,
              a3,
              v13,
              v17);
      v12 = v36;
      if ( v36 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          845LL,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
          (const char *)(unsigned int)v36);
        v37 = v53;
        if ( v53 )
        {
          v53 = 0LL;
          (*(void (__fastcall **)(char *))(*(_QWORD *)v37 + 16LL))(v37);
        }
        v38 = v55;
        if ( v55 )
        {
          v55 = 0LL;
          (*(void (__fastcall **)(struct IShellPositionerPriority *))(*(_QWORD *)v38 + 16LL))(v38);
        }
        v39 = v51;
        if ( v51 )
        {
          v51 = 0LL;
          (*(void (__fastcall **)(struct IShellPositionerPriority *))(*(_QWORD *)v39 + 16LL))(v39);
        }
        return v12;
      }
      goto LABEL_34;
    }
    v43 = 810LL;
LABEL_58:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v43,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)(unsigned int)PositionerForMonitor);
LABEL_66:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va);
    goto LABEL_67;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    807LL,
    (__int64)"pcshell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
    (const char *)0x80004004LL);
  v29 = v53;
  if ( v53 )
  {
    v53 = 0LL;
    (*(void (__fastcall **)(char *))(*(_QWORD *)v29 + 16LL))(v29);
  }
  v30 = v55;
  if ( v55 )
  {
    v55 = 0LL;
    (*(void (__fastcall **)(struct IShellPositionerPriority *))(*(_QWORD *)v30 + 16LL))(v30);
  }
  v31 = v51;
  if ( v51 )
  {
    v51 = 0LL;
    (*(void (__fastcall **)(struct IShellPositionerPriority *))(*(_QWORD *)v31 + 16LL))(v31);
  }
  return 2147500036LL;
}
