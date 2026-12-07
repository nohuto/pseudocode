/*
 * XREFs of ?GetCanonicalName@CCopyMoveToChooseFolder@@UEAAJPEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCopyMoveToChooseFolder::GetCanonicalName(CCopyMoveToChooseFolder *this, struct _GUID *a2)
{
  struct _GUID v2; // xmm0

  if ( *((_BYTE *)this + 12) )
  {
    v2 = (struct _GUID)UICID_CopyToBrowseCommand;
  }
  else
  {
    v2 = (struct _GUID)UICID_MoveToBrowseCommand;
  }
  *a2 = v2;
  return 0LL;
}
