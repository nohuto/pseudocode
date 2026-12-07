/*
 * XREFs of ?Create@CDWriteText@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?CloneVisualTree@CDWriteText@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?UpdateText@CTopLevelWindow@@AEAAJPEAUWindowFrame@1@@Z
 * Callees:
 *     ??0CDWriteText@@AEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CSpriteVisual@@UEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CDWriteText::Create(struct CDWriteText **a1)
{
  CDWriteText *v2; // rax
  CDWriteText *v3; // rbx
  CDWriteText *v4; // rax
  CSpriteVisual *v5; // rbx
  __int64 (__fastcall *v6)(CSpriteVisual *); // rax
  int v7; // eax
  DWORD v8; // edi

  if ( !a1 )
  {
    v8 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 8u, 0LL);
    return v8;
  }
  v2 = (CDWriteText *)DefaultHeap::AllocClear(0x1B0uLL);
  v3 = v2;
  if ( !v2 )
  {
    v5 = 0LL;
    goto LABEL_13;
  }
  memset_0(v2, 0, 0x1B0uLL);
  v4 = CDWriteText::CDWriteText(v3);
  v5 = v4;
  if ( !v4 )
  {
LABEL_13:
    v8 = -2147024882;
    goto LABEL_7;
  }
  v6 = *(__int64 (__fastcall **)(CSpriteVisual *))(*(_QWORD *)v4 + 8LL);
  if ( v6 == CSpriteVisual::Initialize )
  {
    v7 = CSpriteVisual::Initialize(v5);
  }
  else
  {
    v7 = v6(v5);
  }
  v8 = v7;
  if ( v7 >= 0 )
  {
    *a1 = v5;
    return 0;
  }
LABEL_7:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 8u, 0LL);
  *a1 = 0LL;
  if ( v5 )
  {
    CBaseObject::Release(v5);
  }
  return v8;
}
