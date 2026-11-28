/*
 * XREFs of ?GetState@CSelectGroupByColumnCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1800167E0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsGroupView@CDefView@@UEAAHXZ @ 0x180015050 (-IsGroupView@CDefView@@UEAAHXZ.c)
 *     ?_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180016958 (-_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     IsEqualGUID @ 0x180076E10 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CSelectGroupByColumnCommand::GetState(
        const GUID *this,
        const struct _GUID *a2,
        __int64 a3,
        unsigned int *a4)
{
  int ViewSettingsFromSite; // esi
  __int64 v8; // rax
  __int64 (__fastcall *v9)(CDefView *); // rax
  int IsGroupView; // eax
  int v11; // [rsp+20h] [rbp-40h] BYREF
  void *v12; // [rsp+28h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-30h] BYREF
  GUID rguid1; // [rsp+38h] [rbp-28h] BYREF
  int v15; // [rsp+48h] [rbp-18h]

  *a4 = 16;
  ppvOut = 0LL;
  if ( this[5].Data1 )
    goto LABEL_2;
  v8 = *(_QWORD *)&this[4].Data1 - *(_QWORD *)&PKEY_Null.fmtid.Data1;
  if ( !v8 )
    v8 = *(_QWORD *)this[4].Data4 - *(_QWORD *)PKEY_Null.fmtid.Data4;
  if ( v8
    || IUnknown_QueryService(
         *(IUnknown **)this[-1].Data4,
         &IID_IFolderView,
         &GUID_69829f76_b143_4d75_af35_9eace694d683,
         &ppvOut) >= 0
    && ((v9 = *(__int64 (__fastcall **)(CDefView *))(*(_QWORD *)ppvOut + 80LL), v9 != CDefView::IsGroupView)
      ? (IsGroupView = ((__int64 (*)(void))v9)())
      : (IsGroupView = CDefView::IsGroupView((CDefView *)ppvOut)),
        IsGroupView) )
  {
LABEL_2:
    v12 = 0LL;
    ViewSettingsFromSite = _GetViewSettingsFromSite(*(struct IUnknown **)this[-1].Data4, a2, &v12);
    if ( ViewSettingsFromSite >= 0 )
    {
      rguid1 = 0LL;
      v15 = 0;
      v11 = 0;
      ViewSettingsFromSite = (*(__int64 (__fastcall **)(void *, GUID *, int *))(*(_QWORD *)v12 + 24LL))(
                               v12,
                               &rguid1,
                               &v11);
      if ( ViewSettingsFromSite >= 0 && v15 == this[5].Data1 && IsEqualGUID(&rguid1, this + 4) )
        *a4 |= 8u;
    }
    if ( v12 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  else
  {
    ViewSettingsFromSite = 0;
    *a4 |= 2u;
  }
  if ( ppvOut )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  return (unsigned int)ViewSettingsFromSite;
}
