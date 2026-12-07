/*
 * XREFs of ?LocalReAllocHelp@@YAPEAXPEAXK@Z
 * Callers:
 *     ?Advise@CConnectionPoint@@UEAAJPEAUIUnknown@@PEAK@Z
 * Callees:
 *     <none>
 */

HLOCAL __fastcall LocalReAllocHelp(void *a1, unsigned int a2)
{
  if ( a2 )
  {
    if ( a1 )
    {
      return LocalReAlloc(a1, a2, 0x42u);
    }
    else
    {
      return LocalAlloc(0x40u, a2);
    }
  }
  else
  {
    LocalFree(a1);
    return 0LL;
  }
}
