/*
 * XREFs of ?GetCanonicalName@CExplorerCommandBase@@UEAAJPEAU_GUID@@@Z @ 0x180133C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CExplorerCommandBase::GetCanonicalName(CExplorerCommandBase *this, struct _GUID *a2)
{
  __int64 v2; // rax

  *a2 = *(struct _GUID *)((char *)this + 12);
  v2 = *(_QWORD *)((char *)this + 12) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v2 )
    v2 = *(_QWORD *)((char *)this + 20) - *(_QWORD *)GUID_NULL.Data4;
  return v2 == 0 ? 0x80004001 : 0;
}
