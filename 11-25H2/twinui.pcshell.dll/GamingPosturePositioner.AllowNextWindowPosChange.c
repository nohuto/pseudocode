/*
 * XREFs of ?AllowNextWindowPosChange@GamingPosturePositioner@@UEAAXPEAUIApplicationView@@UtagRECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AllowNextRepositionOfView@PEAUHWND__@@AEAJAEAJAEAJAEAJ@GamingPosturePositionerTelemetryProvider@@SAX$$QEAPEAUHWND__@@AEAJ111@Z
 *     ??4?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 */

void __fastcall GamingPosturePositioner::AllowNextWindowPosChange(
        GamingPosturePositioner *this,
        __int64 (__fastcall ***a2)(CWin32ApplicationView *this, struct _GUID *a2, void **a3),
        struct tagRECT *a3)
{
  int *p_bottom; // r14
  const char *v7; // r9
  LONG top; // ecx
  LONG right; // edx
  int v10; // r8d
  HWND v11[7]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  p_bottom = &a3->bottom;
  try
  {
    v11[0] = ApplicationViewHelpers::GetWindowForView(a2, (struct IApplicationView *)a2);
    GamingPosturePositionerTelemetryProvider::AllowNextRepositionOfView<HWND__ *,long &,long &,long &,long &>(
      (__int64 *)v11,
      &a3->left,
      &a3->top,
      &a3->right,
      p_bottom);
    wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_exception_policy>::operator=(
      (__int64 *)this + 134,
      (IUnknown *)a2);
    top = a3->top;
    right = a3->right;
    v10 = *p_bottom;
    *((_DWORD *)this + 270) = a3->left;
    *((_DWORD *)this + 271) = top;
    *((_DWORD *)this + 272) = right;
    *((_DWORD *)this + 273) = v10;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x727,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
      v7);
  }
}
