/*
 * XREFs of ??0CLicensePage@@AEAA@XZ @ 0x180411004
 * Callers:
 *     ?CreateInstance@CLicensePage@@SAJPEAUIShellItemArray@@AEBU_GUID@@PEAPEAX@Z @ 0x1804119BC (-CreateInstance@CLicensePage@@SAJPEAUIShellItemArray@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

CLicensePage *__fastcall CLicensePage::CLicensePage(CLicensePage *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CLicensePage::`vftable';
  return this;
}
