/*
 * XREFs of ??0?$producer_convert@VCDesktopSpotlightNextContextMenuVerb@@UIExplorerCommand@@X@impl@winrt@@QEAA@XZ @ 0x1804ED688
 * Callers:
 *     ??0?$producers_base@VCDesktopSpotlightNextContextMenuVerb@@V?$tuple@UIExplorerCommand@@@std@@@impl@winrt@@QEAA@XZ @ 0x1804ED6AC (--0-$producers_base@VCDesktopSpotlightNextContextMenuVerb@@V-$tuple@UIExplorerCommand@@@std@@@im.c)
 * Callees:
 *     ??0?$producer@VCDesktopSpotlightNextContextMenuVerb@@UIExplorerCommand@@X@impl@winrt@@QEAA@XZ @ 0x1804ED670 (--0-$producer@VCDesktopSpotlightNextContextMenuVerb@@UIExplorerCommand@@X@impl@winrt@@QEAA@XZ.c)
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
