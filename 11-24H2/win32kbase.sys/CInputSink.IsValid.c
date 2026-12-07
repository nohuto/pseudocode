/*
 * XREFs of ?IsValid@CInputSink@@UEBA_NXZ
 * Callers:
 *     ?IsValid@CompositionObject@@QEBA_NXZ
 *     ?Open@CompositionObject@@SAJPEAU_WIN32_OPENMETHOD_PARAMETERS@@@Z
 *     ?ResolveHandle@CompositionInputObject@@KAJPEAXKDPEAPEAU1@@Z
 *     ?ResolveHandle@CompositionObject@@SAJPEAXKDW4CompositionObjectType@@PEAPEAU1@@Z
 *     NtQueryCompositionInputSinkLuid
 * Callees:
 *     <none>
 */

bool __fastcall CInputSink::IsValid(CInputSink *this)
{
  return *((_BYTE *)this + 24);
}
