/*
 * XREFs of ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x18053254C
 * Callers:
 *     ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x180532340 (-SetStr@ShStrW@@QEAAJPEBGK@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180045554 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800E6120 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 */

signed int __fastcall ShStrW::_SetStr(char **this, char *a2, unsigned int a3)
{
  unsigned int v3; // ebx
  signed int result; // eax

  v3 = a3;
  result = 1;
  if ( a2 && *(_WORD *)a2 && a3 )
  {
    if ( a3 != -1 || (v3 = lstrlenW((LPCWSTR)a2)) != 0 )
    {
      result = ShStrW::SetSize((ShStrW *)this, v3 + 1);
      if ( result >= 0 )
        return StringCchCopyNW(this[17], *((unsigned int *)this + 36), a2, v3);
    }
    else
    {
      return ResultFromKnownLastError();
    }
  }
  return result;
}
