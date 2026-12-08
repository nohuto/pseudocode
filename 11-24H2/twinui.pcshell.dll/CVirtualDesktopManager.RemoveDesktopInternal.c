/*
 * XREFs of ?RemoveDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z
 * Callers:
 *     ?RemoveDesktop@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z
 * Callees:
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0?$com_ptr_t@VTaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAVTaskViewFrame@@@Z
 *     ??0?$vector@V?$com_ptr_t@UIVirtualDesktop@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIVirtualDesktop@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAA@V?$initializer_list@V?$com_ptr_t@UIVirtualDesktop@@Uerr_returncode_policy@wil@@@wil@@@1@AEBV?$allocator@V?$com_ptr_t@UIVirtualDesktop@@Uerr_returncode_policy@wil@@@wil@@@1@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1VirtualDesktopDestroyedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA@XZ
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ?_CheckDesktopRemovalPreconditions@CVirtualDesktopManager@@AEAAJPEAUIVirtualDesktop@@0@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetCurrentDesktopCollection@CVirtualDesktopManager@@AEAA?AV?$vector@V?$com_ptr_t@UIVirtualDesktop@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIVirtualDesktop@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@XZ
 *     ?GetSwitcherType@CVirtualDesktopManager@@AEAA?AW4SwitcherType@VirtualDesktop@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?StartActivity@VirtualDesktopDestroyedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXXZ
 *     ?Stop@VirtualDesktopDestroyedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEAUIVirtualDesktop@@0W4SwitcherType@3@@Z
 *     ?SwitchDesktopInternalPrivate@CVirtualDesktopManager@@AEAAJPEAUIVirtualDesktop@@W4VirtualDesktopSwitchType@@@Z
 *     ?UpdateViewVisibility@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@V?$vector@V?$com_ptr_t@UIVirtualDesktop@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIVirtualDesktop@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CVirtualDesktopManager::RemoveDesktopInternal(
        CVirtualDesktopManager *this,
        struct IUnknown *a2,
        struct IVirtualDesktop *a3)
{
  char *v4; // rdi
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 *v9; // rcx
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // rdx
  int v13; // r15d
  int v14; // eax
  int v15; // eax
  unsigned int i; // ebx
  __int64 v17; // rax
  int v18; // eax
  int updated; // r14d
  int v20; // eax
  __int64 **v21; // rax
  int v22; // eax
  struct IVirtualDesktop ***CurrentDesktopCollection; // rax
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // eax
  int v30; // eax
  int v31; // eax
  int v32; // eax
  int v33; // eax
  int SwitcherType; // eax
  struct IUnknown *v36; // [rsp+30h] [rbp-D0h] BYREF
  struct IVirtualDesktop *v37; // [rsp+38h] [rbp-C8h] BYREF
  __int64 *v38; // [rsp+40h] [rbp-C0h] BYREF
  struct IApplicationView *v39; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v40; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v41; // [rsp+58h] [rbp-A8h] BYREF
  char v42; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v43[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 *v44[6]; // [rsp+80h] [rbp-80h] BYREF
  char v45; // [rsp+B0h] [rbp-50h]
  volatile signed __int32 *v46[42]; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+148h]

  v36 = a2;
  v37 = a3;
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v46,
    (__int64)"VirtualDesktopDestroyedActivity");
  v46[0] = (volatile signed __int32 *)&VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopDestroyedActivity::`vftable';
  VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopDestroyedActivity::StartActivity((VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopDestroyedActivity *)v46);
  v4 = (char *)this - 8;
  v5 = CVirtualDesktopManager::_CheckDesktopRemovalPreconditions(
         (CVirtualDesktopManager *)((char *)this - 8),
         v36,
         (struct IUnknown *)v37);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v9 = (__int64 *)*((_QWORD *)this + 13);
    if ( !v9 )
    {
      v6 = -2147417848;
      v7 = 2147549448LL;
      v8 = 1063LL;
      goto LABEL_5;
    }
    v38 = 0LL;
    v10 = *v9;
    v38 = 0LL;
    v11 = (*(__int64 (__fastcall **)(__int64 *, __int64 **))(v10 + 24))(v9, &v38);
    v6 = v11;
    if ( v11 >= 0 )
    {
      v13 = SHIsSameObject(v36, *((struct IUnknown **)this + 22));
      v11 = (*(__int64 (__fastcall **)(_QWORD, struct IUnknown *, struct IVirtualDesktop *))(**((_QWORD **)this + 15)
                                                                                           + 32LL))(
              *((_QWORD *)this + 15),
              v36,
              v37);
      v6 = v11;
      if ( v11 >= 0 )
      {
        v44[3] = (__int64 *)((char *)this - 8);
        v44[4] = (__int64 *)&v36;
        v44[5] = (__int64 *)&v37;
        v45 = 1;
        v40 = 0;
        v14 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(*v38 + 24))(v38, &v40);
        v6 = v14;
        if ( v14 >= 0 )
        {
          for ( i = 0; i < v40; ++i )
          {
            v39 = 0LL;
            v17 = *v38;
            v39 = 0LL;
            v18 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, GUID *, struct IApplicationView **))(v17 + 32))(
                    v38,
                    i,
                    &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513,
                    &v39);
            updated = v18;
            if ( v18 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                1082LL,
                (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
                (const char *)(unsigned int)v18);
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v39);
              v27 = (*(__int64 (__fastcall **)(_QWORD, struct IUnknown *, struct IVirtualDesktop *))(**((_QWORD **)v4 + 16) + 40LL))(
                      *((_QWORD *)v4 + 16),
                      v36,
                      v37);
              if ( v27 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  1073LL,
                  (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
                  (const char *)(unsigned int)v27);
              }
              goto LABEL_36;
            }
            if ( (*(unsigned __int8 (__fastcall **)(_QWORD, struct IApplicationView *, struct IUnknown *))(**((_QWORD **)this + 14) + 32LL))(
                   *((_QWORD *)this + 14),
                   v39,
                   v36) )
            {
              v20 = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *, struct IVirtualDesktop *))(**((_QWORD **)this + 14) + 40LL))(
                      *((_QWORD *)this + 14),
                      v39,
                      v37);
              updated = v20;
              if ( v20 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  1085LL,
                  (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
                  (const char *)(unsigned int)v20);
                wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v39);
                v26 = (*(__int64 (__fastcall **)(_QWORD, struct IUnknown *, struct IVirtualDesktop *))(**((_QWORD **)v4 + 16) + 40LL))(
                        *((_QWORD *)v4 + 16),
                        v36,
                        v37);
                if ( v26 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    1073LL,
                    (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
                    (const char *)(unsigned int)v26);
                }
                goto LABEL_36;
              }
              if ( v13 )
              {
                wil::com_ptr_t<TaskViewFrame,wil::err_exception_policy>::com_ptr_t<TaskViewFrame,wil::err_exception_policy>(
                  &v41,
                  (struct IInspectable *)v37);
                v43[0] = &v41;
                v43[1] = (__int64 *)&v42;
                v21 = std::vector<wil::com_ptr_t<IVirtualDesktop,wil::err_returncode_policy>>::vector<wil::com_ptr_t<IVirtualDesktop,wil::err_returncode_policy>>(
                        v44,
                        v43);
                updated = CVirtualDesktopManager::UpdateViewVisibility(
                            (__int64)this - 8,
                            v39,
                            (struct IVirtualDesktop ***)v21);
                `eh vector destructor iterator'(
                  (char *)&v41,
                  8LL,
                  1LL,
                  (void (__fastcall *)(char *))wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>);
                if ( updated < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    1088LL,
                    (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
                    (const char *)(unsigned int)updated);
                  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v39);
                  v22 = (*(__int64 (__fastcall **)(_QWORD, struct IUnknown *, struct IVirtualDesktop *))(**((_QWORD **)v4 + 16) + 40LL))(
                          *((_QWORD *)v4 + 16),
                          v36,
                          v37);
                  if ( v22 < 0 )
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      1073LL,
                      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
                      (const char *)(unsigned int)v22);
                  }
LABEL_36:
                  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v38);
                  v6 = updated;
                  goto LABEL_51;
                }
              }
              else
              {
                CurrentDesktopCollection = (struct IVirtualDesktop ***)CVirtualDesktopManager::GetCurrentDesktopCollection(
                                                                         (__int64)this - 8,
                                                                         (__int64)v44);
                v24 = CVirtualDesktopManager::UpdateViewVisibility((__int64)this - 8, v39, CurrentDesktopCollection);
                updated = v24;
                if ( v24 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    1092LL,
                    (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
                    (const char *)(unsigned int)v24);
                  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v39);
                  v25 = (*(__int64 (__fastcall **)(_QWORD, struct IUnknown *, struct IVirtualDesktop *))(**((_QWORD **)v4 + 16) + 40LL))(
                          *((_QWORD *)v4 + 16),
                          v36,
                          v37);
                  if ( v25 < 0 )
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      1073LL,
                      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
                      (const char *)(unsigned int)v25);
                  }
                  goto LABEL_36;
                }
              }
            }
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v39);
          }
          if ( v13
            && (v28 = CVirtualDesktopManager::SwitchDesktopInternalPrivate((__int64)this - 8, (struct IUnknown *)v37, 0),
                v6 = v28,
                v28 < 0) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              1099LL,
              (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
              (const char *)(unsigned int)v28);
            v29 = (*(__int64 (__fastcall **)(_QWORD, struct IUnknown *, struct IVirtualDesktop *))(**((_QWORD **)v4 + 16)
                                                                                                 + 40LL))(
                    *((_QWORD *)v4 + 16),
                    v36,
                    v37);
            if ( v29 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                1073LL,
                (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
                (const char *)(unsigned int)v29);
            }
          }
          else
          {
            v30 = (*(__int64 (__fastcall **)(_QWORD, struct IUnknown *))(**((_QWORD **)this + 12) + 64LL))(
                    *((_QWORD *)this + 12),
                    v36);
            v6 = v30;
            if ( v30 >= 0 )
            {
              v32 = (*(__int64 (__fastcall **)(_QWORD, struct IUnknown *))(**((_QWORD **)this + 17) + 56LL))(
                      *((_QWORD *)this + 17),
                      v36);
              if ( v32 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  1106LL,
                  (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
                  (const char *)(unsigned int)v32);
              }
              v45 = 0;
              v33 = (*(__int64 (__fastcall **)(_QWORD, struct IUnknown *, struct IVirtualDesktop *))(**((_QWORD **)this + 15) + 48LL))(
                      *((_QWORD *)this + 15),
                      v36,
                      v37);
              v6 = v33;
              if ( v33 >= 0 )
              {
                SwitcherType = CVirtualDesktopManager::GetSwitcherType((__int64)this - 8);
                VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopDestroyedActivity::Stop(
                  (__int64)v46,
                  v36,
                  (__int64)v37,
                  SwitcherType);
                wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v38);
                v6 = 0;
                goto LABEL_51;
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                1109LL,
                (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
                (const char *)(unsigned int)v33);
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                1102LL,
                (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
                (const char *)(unsigned int)v30);
              v31 = (*(__int64 (__fastcall **)(_QWORD, struct IUnknown *, struct IVirtualDesktop *))(**((_QWORD **)v4 + 16) + 40LL))(
                      *((_QWORD *)v4 + 16),
                      v36,
                      v37);
              if ( v31 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  1073LL,
                  (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
                  (const char *)(unsigned int)v31);
              }
            }
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1078LL,
            (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
            (const char *)(unsigned int)v14);
          v15 = (*(__int64 (__fastcall **)(_QWORD, struct IUnknown *, struct IVirtualDesktop *))(**((_QWORD **)v4 + 16)
                                                                                               + 40LL))(
                  *((_QWORD *)v4 + 16),
                  v36,
                  v37);
          if ( v15 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              1073LL,
              (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
              (const char *)(unsigned int)v15);
          }
        }
        goto LABEL_9;
      }
      v12 = 1070LL;
    }
    else
    {
      v12 = 1066LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)(unsigned int)v11);
LABEL_9:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v38);
    goto LABEL_51;
  }
  v7 = (unsigned int)v5;
  v8 = 1062LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
    (const char *)v7);
LABEL_51:
  VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopDestroyedActivity::~VirtualDesktopDestroyedActivity(v46);
  return v6;
}
