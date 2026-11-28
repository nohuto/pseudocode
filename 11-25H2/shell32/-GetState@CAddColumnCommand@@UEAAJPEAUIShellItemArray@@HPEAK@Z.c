/*
 * XREFs of ?GetState@CAddColumnCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180460F80
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180016958 (-_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAddColumnCommand::GetState(
        struct IUnknown **this,
        const struct _GUID *a2,
        __int64 a3,
        unsigned int *a4)
{
  int ViewSettingsFromSite; // edi
  int v8; // [rsp+30h] [rbp-28h] BYREF
  int v9; // [rsp+34h] [rbp-24h] BYREF
  void *v10; // [rsp+38h] [rbp-20h] BYREF

  *a4 = 0;
  v10 = 0LL;
  ViewSettingsFromSite = _GetViewSettingsFromSite(*(this - 1), a2, &v10);
  if ( ViewSettingsFromSite >= 0 )
  {
    v8 = 0;
    ViewSettingsFromSite = (*(__int64 (__fastcall **)(void *, _QWORD, char *, int *))(*(_QWORD *)v10 + 216LL))(
                             v10,
                             0LL,
                             (char *)this + 64,
                             &v8);
    if ( ViewSettingsFromSite >= 0 )
    {
      if ( !v8 )
        *a4 = 1;
      v9 = 0;
      ViewSettingsFromSite = (*(__int64 (__fastcall **)(void *, char *, int *))(*(_QWORD *)v10 + 152LL))(
                               v10,
                               (char *)this + 64,
                               &v9);
      if ( ViewSettingsFromSite >= 0 && (v9 & 0x10) != 0 )
        *a4 |= 8u;
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v10);
  return (unsigned int)ViewSettingsFromSite;
}
