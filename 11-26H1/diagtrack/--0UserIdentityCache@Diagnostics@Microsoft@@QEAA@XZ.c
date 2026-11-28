/*
 * XREFs of ??0UserIdentityCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802A3F1C
 * Callers:
 *     ??0TriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F2D60 (--0TriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$_Get_size_of_n@$0FA@@std@@YA_K_K@Z @ 0x180023418 (--$_Get_size_of_n@$0FA@@std@@YA_K_K@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180025D30 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180025D30.c)
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x180120030 (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::UserIdentityCache *__fastcall Microsoft::Diagnostics::UserIdentityCache::UserIdentityCache(
        Microsoft::Diagnostics::UserIdentityCache *this)
{
  __int64 v2; // rcx
  _QWORD *v3; // rax
  unsigned __int64 size_of; // rax
  _QWORD *v5; // rax
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF

  std::_Mutex_base::_Mutex_base(this, 256);
  *(_QWORD *)(v2 + 80) = 0LL;
  *(_QWORD *)(v2 + 88) = 0LL;
  v3 = std::_Allocate<16,std::_Default_allocate_traits>(0x400uLL);
  *v3 = v3;
  v3[1] = v3;
  v3[2] = v3;
  *((_WORD *)v3 + 12) = 257;
  *((_QWORD *)this + 10) = v3;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  size_of = std::_Get_size_of_n<80>(1uLL);
  v5 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  *v5 = v5;
  v5[1] = v5;
  v5[2] = v5;
  *((_WORD *)v5 + 12) = 257;
  *((_QWORD *)this + 12) = v5;
  v7 = *(_OWORD *)&off_1803AB430;
  *((_BYTE *)this + 112) = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v7);
  *((_BYTE *)this + 113) = 0;
  return this;
}
