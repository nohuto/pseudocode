/*
 * XREFs of ?SetWallpaperOptions@CActiveDesktop@@UEAAJPEBU_tagWALLPAPEROPT@@K@Z @ 0x1804CFCB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CActiveDesktop::SetWallpaperOptions(CActiveDesktop *this, const struct _tagWALLPAPEROPT *a2)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( *((_DWORD *)this + 282) )
    return 1LL;
  if ( a2 )
  {
    if ( *(_DWORD *)a2 == 8 )
    {
      *((_QWORD *)this + 137) = *(_QWORD *)a2;
      result = 0LL;
      *((_DWORD *)this + 279) = 1;
    }
  }
  return result;
}
