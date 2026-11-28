/*
 * XREFs of ?_LoadIconState@CDesktopIconPropSheetPage@@IEAAJPEAUIPropertyBag@@@Z @ 0x1804EA9C0
 * Callers:
 *     ?LoadState@CDesktopIconPropSheetPage@@QEAAJPEAUIPropertyBag@@@Z @ 0x1804E9BB8 (-LoadState@CDesktopIconPropSheetPage@@QEAAJPEAUIPropertyBag@@@Z.c)
 * Callees:
 *     ?SHPropertyBag_ReadIcon@@YAJPEAUIPropertyBag@@HIPEAGIPEAH@Z @ 0x1804EA214 (-SHPropertyBag_ReadIcon@@YAJPEAUIPropertyBag@@HIPEAGIPEAH@Z.c)
 */

__int64 __fastcall CDesktopIconPropSheetPage::_LoadIconState(CDesktopIconPropSheetPage *this, struct IPropertyBag *a2)
{
  __int64 result; // rax
  unsigned int v4; // ebx
  __int64 v6; // rsi
  unsigned int v7; // [rsp+20h] [rbp-18h]

  result = 0LL;
  v4 = 0;
  do
  {
    if ( v4 >= 5 )
      break;
    v6 = 1048LL * v4;
    result = SHPropertyBag_ReadIcon(
               a2,
               1LL,
               v4,
               (unsigned __int16 *)((char *)this + v6 + 16),
               v7,
               (int *)((char *)this + v6 + 536));
    if ( (int)result >= 0 )
      result = SHPropertyBag_ReadIcon(
                 a2,
                 0LL,
                 v4,
                 (unsigned __int16 *)((char *)this + v6 + 540),
                 v7,
                 (int *)((char *)this + v6 + 1060));
    ++v4;
  }
  while ( (int)result >= 0 );
  return result;
}
