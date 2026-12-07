/*
 * XREFs of ?Create@CAccent@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?CloneVisualTree@CAccent@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?CreateBackground@CTransitionVisualController@@SAJPEBUtagRECT@@PEAPEAVCAccent@@@Z
 *     ?UpdateAccent@CTopLevelWindow@@QEAAJ_N@Z
 * Callees:
 *     ??0CAccent@@IEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAccent::Create(struct CAccent **a1)
{
  DWORD v2; // edi
  CAccent *v3; // rax
  CAccent *v4; // rax
  struct CAccent *v5; // rbx

  if ( !a1 )
  {
    v2 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 0x1Bu, 0LL);
    return v2;
  }
  v3 = (CAccent *)DefaultHeap::AllocClear(0x230uLL);
  if ( v3 )
  {
    v4 = CAccent::CAccent(v3);
    v5 = v4;
    if ( v4 )
    {
      v2 = (*(__int64 (__fastcall **)(CAccent *))(*(_QWORD *)v4 + 8LL))(v4);
      if ( (v2 & 0x80000000) == 0 )
      {
        *a1 = v5;
        return 0;
      }
      goto LABEL_6;
    }
  }
  else
  {
    v5 = 0LL;
  }
  v2 = -2147024882;
LABEL_6:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x1Bu, 0LL);
  *a1 = 0LL;
  if ( v5 )
  {
    CBaseObject::Release(v5);
  }
  return v2;
}
