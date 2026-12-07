/*
 * XREFs of ?Trace_FrameRender@CRenderPerf@@IEAAXXZ
 * Callers:
 *     ?PostRender@CComposition@@IEAAJ_N@Z
 * Callees:
 *     ?GetCurrentFrameId@@YA_KXZ
 *     McTemplateU0xxxqqxqxqxqx_EventWriteTransfer
 */

void __fastcall CRenderPerf::Trace_FrameRender(CRenderPerf *this)
{
  CComposition *CurrentFrameId; // rax
  __int64 v2; // rcx
  int v3; // [rsp+28h] [rbp-50h]
  int v4; // [rsp+30h] [rbp-48h]
  int v5; // [rsp+40h] [rbp-38h]
  int v6; // [rsp+50h] [rbp-28h]
  int v7; // [rsp+60h] [rbp-18h]

  CurrentFrameId = GetCurrentFrameId();
  if ( *(CComposition **)v2 == CurrentFrameId
    && *(_DWORD *)(v2 + 104)
    && (Microsoft_Windows_Dwm_CompositorEnableBits & 2) != 0 )
  {
    v7 = *(_DWORD *)(v2 + 120);
    v6 = *(_DWORD *)(v2 + 116);
    v5 = *(_DWORD *)(v2 + 112);
    v4 = *(_DWORD *)(v2 + 108);
    v3 = *(_DWORD *)(v2 + 104);
    McTemplateU0xxxqqxqxqxqx_EventWriteTransfer(
      v2,
      (unsigned __int64)(1000000LL * *(_QWORD *)(v2 + 48)) % g_qpcFrequency.QuadPart,
      (unsigned __int64)(1000000LL * *(_QWORD *)(v2 + 48)) / g_qpcFrequency.QuadPart,
      (unsigned __int64)(1000000LL * *(_QWORD *)(v2 + 56)) / g_qpcFrequency.QuadPart,
      *(_QWORD *)(v2 + 64),
      v3,
      v4,
      *(_QWORD *)(v2 + 72),
      v5,
      *(_QWORD *)(v2 + 80),
      v6,
      *(_QWORD *)(v2 + 88),
      v7,
      *(_QWORD *)(v2 + 96));
  }
}
