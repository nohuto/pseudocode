/*
 * XREFs of ?GetCount@CPCSettingsEnum@@UEAAJPEAI@Z @ 0x1802C0540
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z @ 0x1802C2FE0 (-_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z.c)
 */

__int64 __fastcall CPCSettingsEnum::GetCount(CPCSettingsEnum *this, unsigned int *a2)
{
  __int64 result; // rax

  *a2 = 0;
  result = CPCSettingsEnum::_EnsureIndexBase((char *)this - 16, 0LL, 0LL);
  if ( (int)result >= 0 )
    *a2 = *((_DWORD *)this + 22);
  return result;
}
