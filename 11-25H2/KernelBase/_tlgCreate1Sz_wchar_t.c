/*
 * XREFs of _tlgCreate1Sz_wchar_t @ 0x18008D334
 * Callers:
 *     CreateProcessInternalW @ 0x18006B770 (CreateProcessInternalW.c)
 *     RegisterApplicationRestart @ 0x18008C3A0 (RegisterApplicationRestart.c)
 *     BaseCopyStream @ 0x1800D52C4 (BaseCopyStream.c)
 *     KSetIsUnlockSettingEnabled @ 0x18015A24C (KSetIsUnlockSettingEnabled.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall tlgCreate1Sz_wchar_t(__int64 a1, const wchar_t *a2)
{
  const WCHAR *v2; // rbx
  __int64 result; // rax

  v2 = a2;
  if ( a2 )
  {
    result = 2 * (unsigned int)wcslen(a2) + 2;
  }
  else
  {
    v2 = &word_1802A2938;
    result = 2LL;
  }
  *(_DWORD *)(a1 + 12) = 0;
  *(_QWORD *)a1 = v2;
  *(_DWORD *)(a1 + 8) = result;
  return result;
}
