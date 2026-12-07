/*
 * XREFs of ??0?$producers_base@VCDesktopSpotlightNextContextMenuVerb@@V?$tuple@UIExplorerCommand@@@std@@@impl@winrt@@QEAA@XZ
 * Callers:
 *     ??$make_self@VCDesktopSpotlightNextContextMenuVerb@@$$V@winrt@@YA?AU?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@0@XZ
 *     ??$make_self@VCDesktopSpotlightOpenContextMenuVerb@@$$V@winrt@@YA?AU?$com_ptr@VCDesktopSpotlightOpenContextMenuVerb@@@0@XZ
 * Callees:
 *     ??0?$producer_convert@VCDesktopSpotlightNextContextMenuVerb@@UIExplorerCommand@@X@impl@winrt@@QEAA@XZ
 */

_QWORD *__fastcall winrt::impl::producers_base<CDesktopSpotlightNextContextMenuVerb,std::tuple<IExplorerCommand>>::producers_base<CDesktopSpotlightNextContextMenuVerb,std::tuple<IExplorerCommand>>(
        _QWORD *a1)
{
  _QWORD *v1; // rcx
  _QWORD *result; // rax

  winrt::impl::producer_convert<CDesktopSpotlightNextContextMenuVerb,IExplorerCommand,void>::producer_convert<CDesktopSpotlightNextContextMenuVerb,IExplorerCommand,void>(a1);
  result = v1;
  *v1 = &winrt::impl::producer_convert<CDesktopSpotlightOpenContextMenuVerb,IExplorerCommand,void>::`vftable';
  return result;
}
