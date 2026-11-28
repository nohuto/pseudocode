/*
 * XREFs of ??0?$producer_convert@VCDesktopSpotlightNextContextMenuVerb@@UIExplorerCommand@@X@impl@winrt@@QEAA@XZ @ 0x1804E0FEC
 * Callers:
 *     ??0?$producers_base@VCDesktopSpotlightNextContextMenuVerb@@V?$tuple@UIExplorerCommand@@@std@@@impl@winrt@@QEAA@XZ @ 0x1804E1010 (--0-$producers_base@VCDesktopSpotlightNextContextMenuVerb@@V-$tuple@UIExplorerCommand@@@std@@@im.c)
 * Callees:
 *     ??0?$producer@VCDesktopSpotlightNextContextMenuVerb@@UIExplorerCommand@@X@impl@winrt@@QEAA@XZ @ 0x1804E0FD4 (--0-$producer@VCDesktopSpotlightNextContextMenuVerb@@UIExplorerCommand@@X@impl@winrt@@QEAA@XZ.c)
 */

_QWORD *__fastcall winrt::impl::producer_convert<CDesktopSpotlightNextContextMenuVerb,IExplorerCommand,void>::producer_convert<CDesktopSpotlightNextContextMenuVerb,IExplorerCommand,void>(
        _QWORD *a1)
{
  _QWORD *v1; // rcx
  _QWORD *result; // rax

  winrt::impl::producer<CDesktopSpotlightNextContextMenuVerb,IExplorerCommand,void>::producer<CDesktopSpotlightNextContextMenuVerb,IExplorerCommand,void>(a1);
  result = v1;
  *v1 = &winrt::impl::producer_convert<CDesktopSpotlightOpenContextMenuVerb,IExplorerCommand,void>::`vftable';
  return result;
}
