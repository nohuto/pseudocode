/*
 * XREFs of ?SetWindowIsHidden@CDefView@@UEAAXH@Z @ 0x1801F2610
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801EDA38 (--1-$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59355007@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801F275C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59355007@@@details@wil@@QEAA_NW4R.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58696284@@@details@wil@@QEAA_NXZ @ 0x1802F91C0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_58696284@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CDefView::SetWindowIsHidden(CDefView *this, int a2)
{
  char v4; // r8
  int (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rcx
  int (__fastcall **v6)(_QWORD, GUID *, __int64 *); // rax
  int (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rcx
  int (__fastcall **v8)(_QWORD, GUID *, __int64 *); // rax
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_59355007>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_59355007>::GetImpl'::`2'::impl);
  v4 = *((_BYTE *)this + 1600);
  *((_BYTE *)this + 1600) = a2 != 0;
  if ( v4 && !a2 )
  {
    v5 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 102);
    if ( v5 )
    {
      v10 = 0LL;
      v6 = *v5;
      v10 = 0LL;
      if ( (*v6)(v5, &GUID_cd3ee11f_9784_4fdd_9d08_30a1dc394624, &v10) >= 0 )
        (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v10 + 24LL))(v10, 0LL, 0x2000LL);
      v9 = 0LL;
      v7 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 102);
      v8 = *v7;
      v9 = 0LL;
      if ( (*v8)(v7, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v9) >= 0 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 120LL))(v9, 0LL);
      wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(&v9);
      wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(&v10);
    }
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_58696284>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_58696284>::GetImpl'::`2'::impl) )
    {
      *((_DWORD *)this + 98) |= 0x4000000u;
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 111) + 296LL))(*((_QWORD *)this + 111));
      *((_DWORD *)this + 98) &= ~0x4000000u;
    }
  }
}
