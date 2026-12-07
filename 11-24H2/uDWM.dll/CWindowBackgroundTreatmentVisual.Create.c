/*
 * XREFs of ?Create@CWindowBackgroundTreatmentVisual@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?CloneVisualTree@CWindowBackgroundTreatmentVisual@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?Initialize@CTopLevelWindow@@EEAAJXZ
 * Callees:
 *     ??0CContainerVisual@@IEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CContainerVisual@@MEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CWindowBackgroundTreatmentVisual::Create(struct CWindowBackgroundTreatmentVisual **a1)
{
  CContainerVisual *v2; // rax
  CContainerVisual *v3; // rbx
  __int64 (__fastcall *v4)(CBaseObject **); // rax
  int v5; // eax
  DWORD v6; // edi

  if ( !a1 )
  {
    v6 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 0xBu, 0LL);
    return v6;
  }
  v2 = (CContainerVisual *)DefaultHeap::AllocClear(0xD0uLL);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0xD0uLL);
    CContainerVisual::CContainerVisual(v3);
    *(_QWORD *)v3 = &CWindowBackgroundTreatmentVisual::`vftable';
    v4 = (__int64 (__fastcall *)(CBaseObject **))*(&CWindowBackgroundTreatmentVisual::`vftable' + 1);
    if ( v4 == CContainerVisual::Initialize )
    {
      v5 = CContainerVisual::Initialize((CBaseObject **)v3);
    }
    else
    {
      v5 = v4((CBaseObject **)v3);
    }
    v6 = v5;
    if ( v5 >= 0 )
    {
      *a1 = v3;
      return 0;
    }
  }
  else
  {
    v3 = 0LL;
    v6 = -2147024882;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0xBu, 0LL);
  *a1 = 0LL;
  if ( v3 )
  {
    CBaseObject::Release(v3);
  }
  return v6;
}
