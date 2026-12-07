/*
 * XREFs of ?EnterFolder@CVerbWalkCallback@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CVerbWalkCallback::EnterFolder(
        CVerbWalkCallback *this,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *a3)
{
  __int64 result; // rax

  if ( (*((_DWORD *)this + 3) & 0x8000) != 0 && *((_DWORD *)this + 4) )
  {
    return 2147500037LL;
  }
  if ( (*((_DWORD *)this + 3) & 0x8008) != 0x8008 )
  {
    return 0LL;
  }
  result = 1LL;
  *((_DWORD *)this + 4) = 1;
  return result;
}
