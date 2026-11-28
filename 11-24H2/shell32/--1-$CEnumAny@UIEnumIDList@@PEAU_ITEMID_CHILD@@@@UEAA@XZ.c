/*
 * XREFs of ??1?$CEnumAny@UIEnumIDList@@PEAU_ITEMID_CHILD@@@@UEAA@XZ @ 0x1802349B4
 * Callers:
 *     _CEnumChildIDListOverItemCollection_CreateInstance_::_1_::dtor$1 @ 0x1805EC32A (_CEnumChildIDListOverItemCollection_CreateInstance_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void **__fastcall CEnumAny<IEnumIDList,_ITEMID_CHILD *>::~CEnumAny<IEnumIDList,_ITEMID_CHILD *>(_QWORD *a1)
{
  void **result; // rax

  result = &CEnumAny<IEnumIDList,_ITEMID_CHILD *>::`vftable';
  *a1 = &CEnumAny<IEnumIDList,_ITEMID_CHILD *>::`vftable';
  return result;
}
