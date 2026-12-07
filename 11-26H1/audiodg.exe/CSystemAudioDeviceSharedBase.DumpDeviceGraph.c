/*
 * XREFs of ?DumpDeviceGraph@CSystemAudioDeviceSharedBase@@UEAAJAEAV?$CAtlList@PEAVCDisplayNode@@V?$CElementTraits@PEAVCDisplayNode@@@ATL@@@ATL@@AEAV?$CAtlMap@_KV?$CAtlList@PEAVCDisplayNode@@V?$CElementTraits@PEAVCDisplayNode@@@ATL@@@ATL@@V?$CElementTraits@_K@2@V?$CElementTraits@V?$CAtlList@PEAVCDisplayNode@@V?$CElementTraits@PEAVCDisplayNode@@@ATL@@@ATL@@@2@@3@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DumpDeviceGraph@@YAJPEAVCAudioDeviceGraph@@AEAV?$CAtlList@PEAVCDisplayNode@@V?$CElementTraits@PEAVCDisplayNode@@@ATL@@@ATL@@AEAV?$CAtlMap@_KV?$CAtlList@PEAVCDisplayNode@@V?$CElementTraits@PEAVCDisplayNode@@@ATL@@@ATL@@V?$CElementTraits@_K@2@V?$CElementTraits@V?$CAtlList@PEAVCDisplayNode@@V?$CElementTraits@PEAVCDisplayNode@@@ATL@@@ATL@@@2@@3@2@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSystemAudioDeviceSharedBase::DumpDeviceGraph(
        __int64 a1,
        struct ATL::CAtlPlex **a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v7; // rbx
  GUID ActivityId; // [rsp+30h] [rbp-48h] BYREF

  v7 = a1;
  ActivityId = *(GUID *)(a1 + 104);
  EtwEventActivityIdControl(4u, &ActivityId);
  LODWORD(v7) = DumpDeviceGraph(*(_QWORD *)(v7 + 184), a2, a3, a4);
  EtwEventActivityIdControl(4u, &ActivityId);
  return (unsigned int)v7;
}
