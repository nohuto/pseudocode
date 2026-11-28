/*
 * XREFs of _dynamic_initializer_for__Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionMap__ @ 0x1800111E0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 */

int dynamic_initializer_for__Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionMap__()
{
  _QWORD *v0; // rax

  v0 = operator new(0x60uLL);
  *v0 = v0;
  v0[1] = v0;
  v0[2] = v0;
  *((_WORD *)v0 + 12) = 257;
  Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionMap = (__int64)v0;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__Microsoft::Diagnostics::RunExeWithArgsActionDef::m_permissionMap__);
}
