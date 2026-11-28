/*
 * XREFs of _tlgCreate1Sz_wchar_t @ 0x1800A961C
 * Callers:
 *     RegisterApplicationRestart @ 0x1800A8840 (RegisterApplicationRestart.c)
 *     CreateProcessInternalW @ 0x1800AB2D0 (CreateProcessInternalW.c)
 *     BaseCopyStream @ 0x1800D6BC4 (BaseCopyStream.c)
 *     KSetIsUnlockSettingEnabled @ 0x18012EBFC (KSetIsUnlockSettingEnabled.c)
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
    v2 = &word_1802A5FA4;
    result = 2LL;
  }
  *(_QWORD *)a1 = v2;
  *(_DWORD *)(a1 + 8) = result;
  *(_DWORD *)(a1 + 12) = 0;
  return result;
}
