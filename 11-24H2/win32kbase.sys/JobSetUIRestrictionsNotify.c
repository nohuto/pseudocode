/*
 * XREFs of JobSetUIRestrictionsNotify
 * Callers:
 *     <none>
 * Callees:
 *     ?SetUIRestrictions@Win32JobObject@@YAXPEAU_JOBOBJECT_BASIC_PROCESS_ID_LIST@@@Z
 *     IsModerncoreAtomTableSupported
 */

void __fastcall JobSetUIRestrictionsNotify(Win32JobObject *this, __int64 a2, __int64 a3, __int64 a4)
{
  struct _JOBOBJECT_BASIC_PROCESS_ID_LIST *v5; // rdx

  if ( (int)IsModerncoreAtomTableSupported((__int64)this, a2, a3, a4) < 0 )
  {
    Win32JobObject::SetUIRestrictions(this, v5);
  }
}
