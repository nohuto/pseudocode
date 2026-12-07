/*
 * XREFs of ?_SetStr@ShStrW@@AEAAJPEBGK@Z
 * Callers:
 *     ?SetStr@ShStrW@@QEAAJPEBGK@Z
 * Callees:
 *     ?SetSize@ShStrW@@QEAAJK@Z
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z
 *     ResultFromKnownLastError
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
      {
        return StringCchCopyNW(this[17], *((unsigned int *)this + 36), a2, v3);
      }
    }
    else
    {
      return ResultFromKnownLastError();
    }
  }
  return result;
}
