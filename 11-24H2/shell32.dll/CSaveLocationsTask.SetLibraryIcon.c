/*
 * XREFs of ?SetLibraryIcon@CSaveLocationsTask@@QEAAJPEBGJ@Z
 * Callers:
 *     ?_OnApply@CLibraryPropHandler@@AEAAJXZ
 *     ?Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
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
