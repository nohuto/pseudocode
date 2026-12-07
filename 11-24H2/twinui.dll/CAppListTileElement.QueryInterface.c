/*
 * XREFs of ?QueryInterface@CAppListTileElement@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppListTileElement::QueryInterface(CAppListTileElement *this, const struct _GUID *a2, void **a3)
{
  unsigned int v3; // r9d
  __int64 v4; // rax

  v3 = 0;
  *a3 = 0LL;
  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_5b485fb6_49e4_4d60_9ac4_19ea5e074d57.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_5b485fb6_49e4_4d60_9ac4_19ea5e074d57.Data1 )
  {
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_5b485fb6_49e4_4d60_9ac4_19ea5e074d57.Data4;
  }
  if ( v4 )
  {
    return (unsigned int)DirectUI::Element::QueryInterface(this, a2, a3);
  }
  else
  {
    *a3 = (void *)(((unsigned __int64)this + 384) & -(__int64)(this != 0LL));
  }
  return v3;
}
