/*
 * XREFs of ??0CInputSpace@@QEAA@_N@Z
 * Callers:
 *     ?_CreateLegacyInputSpace@CInputConfig@@AEAAJXZ
 *     NtConfigureInputSpace
 * Callees:
 *     ??0CInputSpace@@QEAA@AEBUINPUT_SPACE@@_N@Z
 */

CInputSpace *__fastcall CInputSpace::CInputSpace(CInputSpace *this, char a2)
{
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]

  v4 = 0LL;
  v5 = 0;
  CInputSpace::CInputSpace(this, (const struct INPUT_SPACE *)&v4, a2);
  return this;
}
