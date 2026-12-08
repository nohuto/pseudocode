/*
 * XREFs of _lambda_fb5b1e4de9eb955c56debf88d48f37ba_::_lambda_fb5b1e4de9eb955c56debf88d48f37ba_
 * Callers:
 *     ?CreateModalExperienceAsync@TouchKeyboardExperienceManager@@AEAAJXZ
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_fb5b1e4de9eb955c56debf88d48f37ba_::_lambda_fb5b1e4de9eb955c56debf88d48f37ba_(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 *a4)
{
  __int64 v7; // rcx

  std::wstring::wstring(a1, (_RTL_CRITICAL_SECTION *)a2);
  *(_QWORD *)(a1 + 32) = *a3;
  v7 = *a4;
  *(_QWORD *)(a1 + 40) = *a4;
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
  }
  return a1;
}
