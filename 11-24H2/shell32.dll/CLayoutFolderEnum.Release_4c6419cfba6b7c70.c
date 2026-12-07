/*
 * XREFs of ?Release@CLayoutFolderEnum@@UEAAKXZ
 * Callers:
 *     ?EnumObjects@CLayoutFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z
 *     ?Release@CLayoutFolderEnum@@W7EAAKXZ
 * Callees:
 *     ??_GCLayoutFolderEnum@@EEAAPEAXI@Z
 */

__int64 __fastcall CLayoutFolderEnum::Release(CLayoutFolderEnum *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
  {
    CLayoutFolderEnum::`scalar deleting destructor'(this, 1);
  }
  return v1;
}
