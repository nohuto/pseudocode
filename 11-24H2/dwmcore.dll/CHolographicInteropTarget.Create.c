/*
 * XREFs of ?Create@CHolographicInteropTarget@@SAJPEAVCComposition@@PEAU_LUID@@PEAPEAV1@@Z
 * Callers:
 *     ?EnsureInteropRenderTarget@CHolographicManager@@AEAAJXZ
 * Callees:
 *     ??0CHolographicInteropTarget@@IEAA@PEAVCComposition@@@Z
 *     ??2CHolographicInteropTarget@@KAPEAX_K@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?Initialize@CHolographicInteropTarget@@QEAAJU_LUID@@@Z
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CHolographicInteropTarget::Create(
        struct CComposition *a1,
        struct _LUID *a2,
        struct CHolographicInteropTarget **a3)
{
  CHolographicInteropTarget *v6; // rax
  CHolographicInteropTarget *v7; // rax
  CHolographicInteropTarget *v8; // rdi
  signed __int32 v9; // eax
  unsigned int v10; // ebx

  v6 = (CHolographicInteropTarget *)CHolographicInteropTarget::operator new();
  if ( v6 && (v7 = CHolographicInteropTarget::CHolographicInteropTarget(v6, a1), (v8 = v7) != 0LL) )
  {
    CMILRefCountImpl::AddReference((CHolographicInteropTarget *)((char *)v7 + 8));
    v9 = CHolographicInteropTarget::Initialize(v8, *a2);
    v10 = v9;
    if ( v9 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x19u, 0LL);
      CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v8);
    }
    else
    {
      *a3 = v8;
    }
  }
  else
  {
    v10 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x15u, 0LL);
  }
  return v10;
}
