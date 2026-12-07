/*
 * XREFs of LoadMUIFile
 * Callers:
 *     LoadMUILibraryW
 * Callees:
 *     LoadMUIFileV
 */

HMODULE __fastcall LoadMUIFile(HMODULE a1, __int64 a2, __int64 a3, __int64 a4)
{
  if ( !a4 || !a1 )
  {
    return 0LL;
  }
  if ( a2 )
  {
    if ( a3 )
    {
      return LoadMUIFileV(a1, (size_t *)L"%s\\%s\\%s.mui", a2, a3, a4);
    }
    else
    {
      return LoadMUIFileV(a1, (size_t *)L"%s\\%s.mui", a2);
    }
  }
  else if ( a3 )
  {
    return LoadMUIFileV(a1, (size_t *)L".\\%s\\%s.mui", a3);
  }
  else
  {
    return LoadMUIFileV(a1, (size_t *)L".\\%s.mui", a4);
  }
}
