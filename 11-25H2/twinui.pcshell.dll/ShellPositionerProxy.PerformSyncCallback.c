/*
 * XREFs of ?PerformSyncCallback@ShellPositionerProxy@@UEAAJPEAUIShellPositionerCallback@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPositionerForView@ShellPositionerManager@@UEAAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_1d00f12315efdac3c7fe20551257e9a0___::Invoke
 *     ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_4cc743d1a7d2ab9cdba1fde245759aa2___::Invoke
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ShellPositionerProxy::PerformSyncCallback(
        ShellPositionerProxy *this,
        struct IShellPositionerCallback *a2)
{
  ShellPositionerManager *v4; // rsi
  __int64 (__fastcall *v5)(ShellPositionerManager *, struct IApplicationView *, struct _GUID *, char **); // r14
  struct IApplicationView *v6; // rdx
  int PositionerForView; // eax
  unsigned int v8; // ebx
  __int64 (__fastcall *v9)(__int64, __int64); // rax
  int v10; // eax
  void *v11; // rcx
  void *v13; // rcx
  void *v14; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  void *v16; // [rsp+50h] [rbp+20h] BYREF

  v16 = 0LL;
  v4 = (ShellPositionerManager *)*((_QWORD *)this + 2);
  v5 = *(__int64 (__fastcall **)(ShellPositionerManager *, struct IApplicationView *, struct _GUID *, char **))(*(_QWORD *)v4 + 56LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  v6 = (struct IApplicationView *)*((_QWORD *)this + 3);
  if ( v5 == ShellPositionerManager::GetPositionerForView )
  {
    PositionerForView = ShellPositionerManager::GetPositionerForView(
                          v4,
                          v6,
                          &GUID_28c6e9e1_7ae2_4fd8_9f8f_a33610f81130,
                          (char **)&v16);
  }
  else
  {
    PositionerForView = v5(v4, v6, &GUID_28c6e9e1_7ae2_4fd8_9f8f_a33610f81130, (char **)&v16);
  }
  v8 = PositionerForView;
  if ( PositionerForView != -2147023728 )
  {
    if ( PositionerForView < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        31LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\positionerproxy.cpp",
        (const char *)(unsigned int)PositionerForView);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    }
    else
    {
      v9 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 24LL);
      if ( v9 == ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_4cc743d1a7d2ab9cdba1fde245759aa2___::Invoke )
      {
        v10 = ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_4cc743d1a7d2ab9cdba1fde245759aa2___::Invoke(
                (__int64)a2,
                (__int64)v16);
      }
      else if ( v9 == ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_1d00f12315efdac3c7fe20551257e9a0___::Invoke )
      {
        v10 = ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_1d00f12315efdac3c7fe20551257e9a0___::Invoke(
                (__int64)a2,
                (__int64)v16);
      }
      else
      {
        v10 = v9((__int64)a2, (__int64)v16);
      }
      v8 = v10;
      if ( v10 >= 0 )
      {
        v11 = v16;
        if ( v16 )
        {
          v16 = 0LL;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
        }
        return 0LL;
      }
      v13 = v16;
      if ( v16 )
      {
        v16 = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
    return v8;
  }
  v14 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return 2147943568LL;
}
