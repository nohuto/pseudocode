/*
 * XREFs of ?Create@CProjectionBorderVisualShim@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?_AddProjectionBorderForDisplay@CCaptureManager@@AEAAJPEAUHMONITOR__@@PEAUCAPTURE_DISPLAY_MAP_ENTRY@1@@Z
 *     ?ShowProjectionBorder@CWindowList@@QEAAJPEAVCWindowData@@_N@Z
 * Callees:
 *     ??0CContainerVisual@@IEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CProjectionBorderVisualShim::Create(struct CProjectionBorderVisualShim **a1)
{
  signed __int32 v2; // edi
  CContainerVisual *v3; // rax
  CContainerVisual *v4; // rbx

  if ( a1 )
  {
    v3 = (CContainerVisual *)DefaultHeap::AllocClear(0xD8uLL);
    v4 = v3;
    if ( v3 )
    {
      memset_0(v3, 0, 0xD8uLL);
      CContainerVisual::CContainerVisual(v4);
      *(_QWORD *)v4 = &CProjectionBorderVisualShim::`vftable';
      *((_QWORD *)v4 + 25) = 0LL;
      *((_QWORD *)v4 + 26) = 0LL;
      v2 = ((__int64 (__fastcall *)(CContainerVisual *))*(&CProjectionBorderVisualShim::`vftable' + 1))(v4);
      if ( v2 >= 0 )
      {
        *a1 = v4;
        return 0;
      }
    }
    else
    {
      v4 = 0LL;
      v2 = -2147024882;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x29u, 0LL);
    *a1 = 0LL;
    if ( v4 )
    {
      CBaseObject::Release(v4);
    }
  }
  else
  {
    v2 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 0x29u, 0LL);
  }
  return (unsigned int)v2;
}
