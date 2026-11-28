/*
 * XREFs of ?SetOwner@CPublishedUsersFilesDescription@@UEAAJPEBG0000@Z @ 0x18049D0B0
 * Callers:
 *     <none>
 * Callees:
 *     INamedPropertyStore_SetString @ 0x180546394 (INamedPropertyStore_SetString.c)
 */

__int64 __fastcall CPublishedUsersFilesDescription::SetOwner(
        CPublishedUsersFilesDescription *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  __int64 result; // rax
  _QWORD *v5; // rbx

  result = 0LL;
  v5 = (_QWORD *)((char *)this + 40);
  if ( !a2 || (result = INamedPropertyStore_SetString(*v5, L"un", a2), (int)result >= 0) )
  {
    if ( !a3 || (result = INamedPropertyStore_SetString(*v5, L"a", a3), (int)result >= 0) )
    {
      if ( a4 )
        return INamedPropertyStore_SetString(*v5, L"s", a4);
    }
  }
  return result;
}
