/*
 * XREFs of ?Create@CProjectionBorderVisual@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?Initialize@CProjectionBorderVisualShim@@MEAAJXZ
 *     ?UpdateOutputDuplication@CProjectionBorderManager@@UEAAJPEBU_D3DKMT_OUTPUTDUPL_LOWBOX_CONTEXTS_@@@Z
 * Callees:
 *     ??0CRenderDataVisual@@IEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CProjectionBorderVisual::Create(struct CProjectionBorderVisual **a1)
{
  signed __int32 v2; // edi
  CRenderDataVisual *v3; // rax
  CRenderDataVisual *v4; // rbx

  if ( a1 )
  {
    v3 = (CRenderDataVisual *)DefaultHeap::AllocClear(0x108uLL);
    v4 = v3;
    if ( v3 )
    {
      memset_0(v3, 0, 0x108uLL);
      CRenderDataVisual::CRenderDataVisual(v4);
      *(_QWORD *)v4 = &CProjectionBorderVisual::`vftable';
      *((_OWORD *)v4 + 15) = 0LL;
      *((_DWORD *)v4 + 65) = 0;
      *((_BYTE *)v4 + 256) = 1;
      v2 = ((__int64 (__fastcall *)(CRenderDataVisual *))*(&CProjectionBorderVisual::`vftable' + 1))(v4);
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
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x10u, 0LL);
    *a1 = 0LL;
    if ( v4 )
    {
      CBaseObject::Release(v4);
    }
  }
  else
  {
    v2 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 0x10u, 0LL);
  }
  return (unsigned int)v2;
}
