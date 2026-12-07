/*
 * XREFs of ?Create@CSpriteVisual@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?CloneVisualTree@CSpriteVisual@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?UpdateCaptionAccentColor@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ??0CSpriteVisual@@QEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CSpriteVisual::Create(struct CSpriteVisual **a1)
{
  DWORD v2; // edi
  CSpriteVisual *v3; // rax
  CSpriteVisual *v4; // rbx
  CSpriteVisual *v5; // rax
  struct CSpriteVisual *v6; // rbx

  if ( !a1 )
  {
    v2 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 0xCu, 0LL);
    return v2;
  }
  v3 = (CSpriteVisual *)DefaultHeap::AllocClear(0xA8uLL);
  v4 = v3;
  if ( v3 )
  {
    memset_0(v3, 0, 0xA8uLL);
    v5 = CSpriteVisual::CSpriteVisual(v4);
    v6 = v5;
    if ( v5 )
    {
      v2 = (*(__int64 (__fastcall **)(CSpriteVisual *))(*(_QWORD *)v5 + 8LL))(v5);
      if ( (v2 & 0x80000000) == 0 )
      {
        *a1 = v6;
        return 0;
      }
      goto LABEL_9;
    }
  }
  else
  {
    v6 = 0LL;
  }
  v2 = -2147024882;
LABEL_9:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0xCu, 0LL);
  *a1 = 0LL;
  if ( v6 )
  {
    CBaseObject::Release(v6);
  }
  return v2;
}
