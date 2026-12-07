/*
 * XREFs of ?SetCurrentInputAppId@TouchKeyboardExperienceManager@@AEAAXPEBG@Z
 * Callers:
 *     ?OnInputAppChangeApproved@TouchKeyboardExperienceManager@@AEAAJPEBG@Z
 *     _lambda_0a12b09a8a323133471920dfd50b6be9_::operator()
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall TouchKeyboardExperienceManager::SetCurrentInputAppId(void **this, unsigned __int16 *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rsi

  v4 = (_RTL_CRITICAL_SECTION *)(this + 64);
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 64));
  std::wstring::assign(this + 60, a2);
  if ( v4 )
  {
    LeaveCriticalSection(v4);
  }
}
