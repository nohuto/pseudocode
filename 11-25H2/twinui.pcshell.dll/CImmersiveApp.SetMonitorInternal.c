/*
 * XREFs of ?SetMonitorInternal@CImmersiveApp@@UEAAXPEAUIImmersiveMonitor@@PEAUUPDATE_MONITOR_SUPPLEMENTAL_DATA@@W4MonitorChangeOptions@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_ScheduleApplicationNotification@CImmersiveApp@@AEAAXW4IMM_APP_CHANGED@@PEAUHWND__@@@Z
 *     ?IAMPrivate_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsReportingEnabled@CReportWindowVisibilityChange@@QEBA_NPEAUIImmersiveMonitor@@PEAUIImmersiveApplicationInternal@@@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CImmersiveApp::SetMonitorInternal(RTL_SRWLOCK *a1, struct IUnknown *a2, __int64 *a3, char a4)
{
  int v8; // r15d
  struct IUnknown *v9; // rbx
  __int64 Ptr; // rdi
  __int64 result; // rax
  void (__fastcall *v12)(RTL_SRWLOCK *, struct IUnknown **); // rdi
  BOOL v13; // r14d
  void **v14; // rax
  unsigned __int8 IsReportingEnabled; // al
  void (__fastcall *v16)(RTL_SRWLOCK *, struct IUnknown **); // rdi
  __int64 v17; // [rsp+30h] [rbp-30h] BYREF
  void *v18; // [rsp+38h] [rbp-28h] BYREF
  struct IUnknown *v19; // [rsp+40h] [rbp-20h] BYREF
  struct IUnknown *v20; // [rsp+48h] [rbp-18h] BYREF
  struct IUnknown *v21; // [rsp+50h] [rbp-10h] BYREF
  void *v22; // [rsp+58h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v8 = a4 & 8;
  v9 = 0LL;
  v21 = 0LL;
  if ( (a4 & 8) != 0 )
  {
    Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)&v21, &a1[82].Ptr);
    v9 = v21;
  }
  else
  {
    Ptr = (__int64)a1[81].Ptr;
    if ( Ptr )
    {
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 8LL))(a1[81].Ptr);
      v9 = (struct IUnknown *)Ptr;
      v21 = (struct IUnknown *)Ptr;
    }
  }
  result = SHIsSameObject(a2, v9);
  if ( !(_DWORD)result )
  {
    if ( (a4 & 1) == 0 || (result = (*((__int64 (__fastcall **)(RTL_SRWLOCK *))a1->Ptr + 50))(a1), !(_BYTE)result) )
    {
      v20 = 0LL;
      v12 = (void (__fastcall *)(RTL_SRWLOCK *, struct IUnknown **))*((_QWORD *)a1->Ptr + 58);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      v12(a1, &v20);
      Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=(
        (__int64 *)((char *)a1 + (v8 != 0 ? 656LL : 648LL)),
        (__int64)a2);
      if ( (*((unsigned __int8 (__fastcall **)(RTL_SRWLOCK *))a1->Ptr + 50))(a1) && (a4 & 6) != 0 )
      {
        v13 = (a4 & 2) == 0;
        v17 = 0LL;
        if ( a3 )
        {
          v17 = *a3;
        }
        else
        {
          v18 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
          v14 = CWRLObjectWithGITSite::SiteUnk(a1 - 8, &v22);
          IAMPrivate_QueryObject(
            (struct IUnknown *)*v14,
            (const struct _GUID *)&SID_ImmersiveApplicationManagerPriv,
            &GUID_9c74b145_d6c6_4c32_99e9_ea297bc0ffee,
            &v18);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v22);
          (*(void (__fastcall **)(void *, __int64 *))(*(_QWORD *)v18 + 120LL))(v18, &v17);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
        }
        IsReportingEnabled = CReportWindowVisibilityChange::IsReportingEnabled(
                               (CReportWindowVisibilityChange *)&CApplicationManagerUtility::g_pIAMGlobals[1],
                               a2,
                               0LL);
        (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD, _QWORD, _QWORD, BOOL))a1->Ptr + 33))(
          a1,
          (unsigned int)IsReportingEnabled + 1,
          (unsigned int)v17,
          HIDWORD(v17),
          v13);
      }
      v19 = 0LL;
      v16 = (void (__fastcall *)(RTL_SRWLOCK *, struct IUnknown **))*((_QWORD *)a1->Ptr + 58);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
      v16(a1, &v19);
      if ( !(unsigned int)SHIsSameObject(v20, v19) )
      {
        if ( !a1[83].Ptr )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1959LL,
            (__int64)"pcshell\\twinui\\appmanager\\lib\\immapp.cpp",
            (const char *)0x8000FFFFLL);
        }
        CImmersiveApp::_ScheduleApplicationNotification((CImmersiveApp *)&a1[-14], 17, 0LL);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
      result = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    }
  }
  if ( v9 )
  {
    return ((__int64 (__fastcall *)(struct IUnknown *))v9->lpVtbl->Release)(v9);
  }
  return result;
}
