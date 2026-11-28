/*
 * XREFs of ?SetLibraryIcon@CSaveLocationsTask@@QEAAJPEBGJ@Z @ 0x180534978
 * Callers:
 *     ?_OnApply@CLibraryPropHandler@@AEAAJXZ @ 0x18052BBB4 (-_OnApply@CLibraryPropHandler@@AEAAJXZ.c)
 *     ?Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18052EF80 (-Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CSaveLocationsTask::SetLibraryIcon(CSaveLocationsTask *this, char *a2)
{
  __int64 result; // rax
  __int64 v3; // r10
  int v4; // r11d

  result = StringCchCopyW((char *)this + 92, 260LL, a2);
  if ( (int)result >= 0 )
  {
    *(_DWORD *)(v3 + 612) = v4;
    *(_DWORD *)(v3 + 56) |= 8u;
  }
  return result;
}
