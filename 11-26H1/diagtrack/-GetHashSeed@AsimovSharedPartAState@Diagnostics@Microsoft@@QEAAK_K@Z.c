/*
 * XREFs of ?GetHashSeed@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAK_K@Z @ 0x18007397C
 * Callers:
 *     ?SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z @ 0x18026E354 (-SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z.c)
 * Callees:
 *     ?load@?$_Atomic_storage@K$03@std@@QEBAKW4memory_order@2@@Z @ 0x1800741E4 (-load@-$_Atomic_storage@K$03@std@@QEBAKW4memory_order@2@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::GetHashSeed(
        Microsoft::Diagnostics::AsimovSharedPartAState *this,
        const char *a2)
{
  unsigned int v3; // eax
  unsigned __int64 v4; // r9
  unsigned __int64 v5; // rdi
  int v6; // ecx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_180488340 + 1, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x5B,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      a2);
  v3 = std::_Atomic_storage<unsigned long,4>::load(*((_QWORD *)&xmmword_180488340 + 1) + 8LL, 5LL);
  v5 = v4 / (600000000 * (unsigned __int64)v3);
  if ( _Mtx_lock((Microsoft::Diagnostics::AsimovSharedPartAState *)((char *)this + 376)) )
  {
    std::_Throw_Cpp_error(5);
    __debugbreak();
    goto LABEL_10;
  }
  if ( *((_DWORD *)this + 113) == 0x7FFFFFFF )
  {
LABEL_10:
    *((_DWORD *)this + 113) = 2147483646;
    std::_Throw_Cpp_error(6);
    __debugbreak();
    JUMPOUT(0x180073A7FLL);
  }
  v6 = *((_DWORD *)this + 114);
  if ( v6 != (_DWORD)v5 && v6 != (_DWORD)v5 + 1 )
  {
    *((_DWORD *)this + 114) = v5;
    *((_QWORD *)this + 58) = 0LL;
    *((_QWORD *)this + 59) = 0LL;
  }
  _Mtx_unlock((Microsoft::Diagnostics::AsimovSharedPartAState *)((char *)this + 376));
  return (unsigned int)v5;
}
