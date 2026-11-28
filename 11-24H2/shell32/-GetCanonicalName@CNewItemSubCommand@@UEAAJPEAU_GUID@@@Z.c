/*
 * XREFs of ?GetCanonicalName@CNewItemSubCommand@@UEAAJPEAU_GUID@@@Z @ 0x1801D11D0
 * Callers:
 *     ?GetCanonicalName@CNewItemSubCommand@@W7EAAJPEAU_GUID@@@Z @ 0x1804DC630 (-GetCanonicalName@CNewItemSubCommand@@W7EAAJPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CNewItemSubCommand::GetCanonicalName(CNewItemSubCommand *this, struct _GUID *a2)
{
  GUID v2; // xmm0

  if ( *((_QWORD *)this + 77) == 1LL )
    v2 = (GUID)xmmword_18066D380;
  else
    v2 = GUID_NULL;
  *a2 = v2;
  return 0LL;
}
