/*
 * XREFs of ?Initialize@CHWShellExecute@@UEAAJPEBG@Z @ 0x1803FEB60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHWShellExecute::Initialize(char **this, const unsigned __int16 *a2)
{
  if ( a2 )
    return _AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, a2, this + 2);
  else
    return 2147942487LL;
}
