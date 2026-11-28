/*
 * XREFs of ??__FuserCache@?1??GetCurrent@UserCache@UserHelpers@@SAAEAV12@XZ@YAXXZ @ 0x1802E4690
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800294F0 (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004D3AC (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnAsyncInitComplete@?$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@MEAAXXZ @ 0x18005C8B0 (-OnAsyncInitComplete@-$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006D8B8 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180091058 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?reset@?$com_ptr_t@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1800BDA8C (-reset@-$com_ptr_t@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@Uerr_retur.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall `UserHelpers::UserCache::GetCurrent'::`2'::`dynamic atexit destructor for 'userCache''()
{
  int v0; // eax
  int v1; // eax
  std::_Ref_count_base *v2; // rbx
  void *v3; // rcx
  std::_Ref_count_base *v4; // rbx
  int savedregs; // [rsp+20h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  __int64 v7; // [rsp+40h] [rbp+20h] BYREF
  __int64 v8; // [rsp+48h] [rbp+28h] BYREF
  unsigned __int64 v9; // [rsp+50h] [rbp+30h] BYREF
  void *Block; // [rsp+58h] [rbp+38h] BYREF

  `UserHelpers::UserCache::GetCurrent'::`2'::userCache = (__int64)&UserHelpers::UserCache::`vftable';
  if ( *((_QWORD *)&xmmword_1804328A0 + 1) )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(_QWORD, GUID *, __int64 *))(*(_QWORD *)xmmword_1804328B0 + 24LL))(
      xmmword_1804328B0,
      &GUID_155eb23b_242a_45e0_a2e9_3171fc6a7fbb,
      &v7);
    if ( v7 )
    {
      v0 = (*((__int64 (__fastcall **)(__int64, _QWORD))&xmmword_1804328B0 + 1))(
             v7,
             *((_QWORD *)&xmmword_1804328A0 + 1));
      if ( v0 < 0 )
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          (void *)0x8C8,
          (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\winrt.h",
          (const char *)(unsigned int)v0,
          savedregs);
    }
    *((_QWORD *)&xmmword_1804328A0 + 1) = 0LL;
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset((__int64 *)&xmmword_1804328B0);
    *((_QWORD *)&xmmword_1804328B0 + 1) = 0LL;
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v7);
  }
  if ( (_QWORD)xmmword_1804328B0 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)xmmword_1804328B0 + 16LL))(xmmword_1804328B0);
  if ( qword_180432890 )
  {
    v8 = 0LL;
    (*(void (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)qword_180432898 + 24LL))(
      qword_180432898,
      &GUID_155eb23b_242a_45e0_a2e9_3171fc6a7fbb,
      &v8);
    if ( v8 )
    {
      v1 = ((__int64 (__fastcall *)(__int64, __int64))xmmword_1804328A0)(v8, qword_180432890);
      if ( v1 < 0 )
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          (void *)0x8C8,
          (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\winrt.h",
          (const char *)(unsigned int)v1,
          savedregs);
    }
    qword_180432890 = 0LL;
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset(&qword_180432898);
    *(_QWORD *)&xmmword_1804328A0 = 0LL;
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v8);
  }
  if ( qword_180432898 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180432898 + 16LL))(qword_180432898);
  if ( *(&xmmword_180432880 + 1) )
    WindowsDeleteString((HSTRING)*(&xmmword_180432880 + 1));
  v2 = xmmword_180432880;
  if ( xmmword_180432880 && _InterlockedExchangeAdd((volatile signed __int32 *)xmmword_180432880 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(std::_Ref_count_base *))v2)(v2);
    std::_Ref_count_base::_Decwref(v2);
  }
  if ( (unsigned __int64)qword_180432870 > 7 )
  {
    v3 = (void *)xmmword_180432858;
    v9 = 2 * qword_180432870 + 2;
    Block = (void *)xmmword_180432858;
    if ( v9 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v9);
      v3 = Block;
    }
    operator delete(v3);
  }
  qword_180432868 = 0LL;
  qword_180432870 = 7LL;
  LOWORD(xmmword_180432858) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&xmmword_180432858);
  v4 = qword_180432850;
  if ( qword_180432850 && _InterlockedExchangeAdd((volatile signed __int32 *)qword_180432850 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(std::_Ref_count_base *))v4)(v4);
    std::_Ref_count_base::_Decwref(v4);
  }
  if ( qword_180432830 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180432830 + 16LL))(qword_180432830);
  if ( qword_180432828 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180432828 + 16LL))(qword_180432828);
}
