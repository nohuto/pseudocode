/*
 * XREFs of ??0?$IMap@PEAUHSTRING__@@PEAU1@@Collections@Foundation@Windows@@QEAA@XZ
 * Callers:
 *     ??0?$producers_base@VGamingPosturePositioner@@V?$tuple@UIGamingPosturePositioner@@UIBasicPositioner@@UIShellPositionerViewHandoff@@UIImmersiveMonitorNotification@@UIPositionerApplicationClosePolicy@@UIApplicationViewChangeListener@@UIInternalFullScreenHandler@@UIWindowManagementShowMoveSizeEvents@@UIWindowManagementWindowGroupingEvents@@@std@@@impl@winrt@@QEAA@XZ
 *     ??0?$RuntimeClass@U?$IMap@PEAUHSTRING__@@PEAU1@@Collections@Foundation@Windows@@U?$IIterable@PEAU?$IKeyValuePair@PEAUHSTRING__@@PEAU1@@Collections@Foundation@Windows@@@234@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@QEAA@XZ
 * Callees:
 *     ??0?$IMap_impl@PEAUHSTRING__@@PEAU1@@Collections@Foundation@Windows@@QEAA@XZ
 */

_QWORD *__fastcall Windows::Foundation::Collections::IMap<HSTRING__ *,HSTRING__ *>::IMap<HSTRING__ *,HSTRING__ *>(
        _QWORD *a1)
{
  _QWORD *v1; // rcx
  _QWORD *result; // rax

  Windows::Foundation::Collections::IMap_impl<HSTRING__ *,HSTRING__ *>::IMap_impl<HSTRING__ *,HSTRING__ *>(a1);
  result = v1;
  *v1 = &winrt::impl::producer<GamingPosturePositioner,IGamingPosturePositioner,void>::`vftable';
  return result;
}
