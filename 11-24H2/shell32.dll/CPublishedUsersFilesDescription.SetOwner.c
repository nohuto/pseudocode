/*
 * XREFs of ?SetOwner@CPublishedUsersFilesDescription@@UEAAJPEBG0000@Z
 * Callers:
 *     <none>
 * Callees:
 *     INamedPropertyStore_SetString
 */

__int64 __fastcall CPublishedUsersFilesDescription::SetOwner(
        CPublishedUsersFilesDescription *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  __int64 result; // rax
  __int64 **v5; // rbx

  result = 0LL;
  v5 = (__int64 **)((char *)this + 40);
  if ( !a2 || (result = INamedPropertyStore_SetString(*v5, (__int64)L"un", (__int64)a2), (int)result >= 0) )
  {
    if ( !a3 || (result = INamedPropertyStore_SetString(*v5, (__int64)L"a", (__int64)a3), (int)result >= 0) )
    {
      if ( a4 )
      {
        return INamedPropertyStore_SetString(*v5, (__int64)L"s", (__int64)a4);
      }
    }
  }
  return result;
}
