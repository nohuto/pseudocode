/*
 * XREFs of ?Release@CEnumNewItemSubCommands@@UEAAKXZ
 * Callers:
 *     ?Release@CEnumNewItemSubCommands@@WBA@EAAKXZ
 *     ?s_CreateInstance@CEnumNewItemSubCommands@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??_ECEnumNewItemSubCommands@@UEAAPEAXI@Z
 */

__int64 __fastcall CEnumNewItemSubCommands::Release(CEnumNewItemSubCommands *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
  {
    CEnumNewItemSubCommands::`vector deleting destructor'(this, 1);
  }
  return v1;
}
