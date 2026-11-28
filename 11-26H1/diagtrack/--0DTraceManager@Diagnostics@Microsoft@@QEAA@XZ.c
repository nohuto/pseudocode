/*
 * XREFs of ??0DTraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F2124
 * Callers:
 *     ??$make_unique@VDTraceManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VDTraceManager@Diagnostics@Microsoft@@U?$default_delete@VDTraceManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801F20EC (--$make_unique@VDTraceManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VDTraceManag.c)
 * Callees:
 *     ??$_Get_size_of_n@$0FA@@std@@YA_K_K@Z @ 0x180023418 (--$_Get_size_of_n@$0FA@@std@@YA_K_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x180120030 (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?OnServiceStartup@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802BDA98 (-OnServiceStartup@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=7
Microsoft::Diagnostics::DTraceManager *__fastcall Microsoft::Diagnostics::DTraceManager::DTraceManager(
        Microsoft::Diagnostics::DTraceManager *this)
{
  _QWORD *v2; // rax
  unsigned __int64 size_of; // rax
  _QWORD *v4; // rax

  *(_QWORD *)this = &Microsoft::Diagnostics::DTraceManager::`vftable';
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::DTraceManager *)((char *)this + 8), 256);
  *((_BYTE *)this + 88) = 0;
  std::wstring::wstring((_QWORD *)this + 12);
  std::wstring::wstring((_QWORD *)this + 16);
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  v2 = std::_Allocate<16,std::_Default_allocate_traits>(0x68uLL);
  *v2 = v2;
  v2[1] = v2;
  v2[2] = v2;
  *((_WORD *)v2 + 12) = 257;
  *((_QWORD *)this + 33) = v2;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  size_of = std::_Get_size_of_n<80>(1uLL);
  v4 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  *v4 = v4;
  v4[1] = v4;
  v4[2] = v4;
  *((_WORD *)v4 + 12) = 257;
  *((_QWORD *)this + 35) = v4;
  Microsoft::Diagnostics::DTraceManager::OnServiceStartup(this);
  return this;
}
