/*
 * XREFs of ?Initialize@CBitBucket@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180139D60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBitBucket::Initialize(CBitBucket *this, const ITEMIDLIST *a2)
{
  BOOL v3; // ebx
  LPITEMIDLIST v4; // rax
  ITEMIDLIST *v5; // rax

  v3 = 1;
  if ( a2 )
  {
    v4 = ILClone(a2);
    v3 = v4 != 0LL;
  }
  else
  {
    v4 = 0LL;
  }
  v5 = (ITEMIDLIST *)_InterlockedExchange64((volatile __int64 *)this + 11, (__int64)v4);
  if ( v5 )
    ILFree(v5);
  return !v3 ? 0x8007000E : 0;
}
