/*
 * XREFs of SdbpMatchDeviceString
 * Callers:
 *     SdbpMatchAcpi
 *     SdbpMatchBios
 *     SdbpMatchCpu
 *     SdbpMatchOem
 * Callees:
 *     _wcsicmp
 *     SdbFindFirstTag
 *     SdbGetStringTagPtr
 */

__int64 __fastcall SdbpMatchDeviceString(_RTL_RUN_ONCE *a1, const wchar_t *a2, unsigned int a3, __int16 a4)
{
  unsigned int v6; // ebx
  unsigned int FirstTag; // eax
  const wchar_t *StringTagPtr; // rax

  v6 = 0;
  FirstTag = SdbFindFirstTag((__int64)a1, a3, a4);
  if ( FirstTag )
  {
    StringTagPtr = (const wchar_t *)SdbGetStringTagPtr(a1, FirstTag);
    if ( StringTagPtr && a2 )
    {
      return wcsicmp(StringTagPtr, a2) == 0;
    }
  }
  else
  {
    return 1;
  }
  return v6;
}
