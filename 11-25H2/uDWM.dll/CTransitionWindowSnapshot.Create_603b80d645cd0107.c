/*
 * XREFs of ?Create@CTransitionWindowSnapshot@@SAJPEBUtagRECT@@PEAVCVisual@@PEAPEAV1@@Z
 * Callers:
 *     ?ForceAtlasInitialize@CContactManager@@QEAAX_K@Z
 * Callees:
 *     ??0CTransitionWindowSnapshot@@IEAA@XZ
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CTransitionWindowSnapshot@@MEAAJPEBUtagRECT@@PEAVCVisual@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 */

__int64 __fastcall CTransitionWindowSnapshot::Create(
        const struct tagRECT *a1,
        struct CVisual *a2,
        struct CTransitionWindowSnapshot **a3)
{
  CTransitionWindowSnapshot *v6; // rax
  CTransitionWindowSnapshot *v7; // rax
  struct CTransitionWindowSnapshot *v8; // rbx
  signed __int32 v9; // eax
  unsigned int v10; // edi

  *a3 = 0LL;
  v6 = (CTransitionWindowSnapshot *)DefaultHeap::AllocClear(0x140uLL);
  if ( v6 && (v7 = CTransitionWindowSnapshot::CTransitionWindowSnapshot(v6), (v8 = v7) != 0LL) )
  {
    v9 = CTransitionWindowSnapshot::Initialize(v7, a1, a2);
    v10 = v9;
    if ( v9 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x42u, 0LL);
    }
    else
    {
      *a3 = v8;
      CMILRefCountBase::AddRef(v8);
    }
    CBaseObject::Release(v8);
  }
  else
  {
    v10 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x40u, 0LL);
  }
  return v10;
}
