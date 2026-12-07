/*
 * XREFs of ?GetPattern@CActiveDesktop@@UEAAJPEAGIK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall CActiveDesktop::GetPattern(CActiveDesktop *this, char *a2, unsigned int a3)
{
  if ( a2 && a3 )
  {
    return StringCchCopyW(a2, a3, (char *)this + 564);
  }
  else
  {
    return 2147942487LL;
  }
}
