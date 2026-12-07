/*
 * XREFs of ?IsSupported@CSyncSettingsProvider@@UEAAJKPEBGPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CSyncSettingsProvider@@AEAAJK@Z
 */

__int64 __fastcall CSyncSettingsProvider::IsSupported(
        CSyncSettingsProvider *this,
        DWORD a2,
        const unsigned __int16 *a3,
        int *a4)
{
  __int64 result; // rax

  *a4 = 0;
  if ( !a3 )
  {
    return 2147942487LL;
  }
  result = CSyncSettingsProvider::Initialize(this, a2);
  if ( (int)result >= 0 )
  {
    *a4 = *((unsigned __int8 *)this + 17);
  }
  return result;
}
