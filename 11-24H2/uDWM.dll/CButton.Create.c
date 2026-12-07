/*
 * XREFs of ?Create@CButton@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?CloneVisualTree@CButton@@MEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?EnsureNonClientAreaButton@CTopLevelWindow@@AEAAJW4ButtonType@1@@Z
 * Callees:
 *     ??0CButton@@IEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CButton@@MEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 */

__int64 __fastcall CButton::Create(struct CButton **a1)
{
  CButton *v2; // rax
  CBaseObject **v3; // rax
  struct CButton *v4; // rbx
  DWORD v5; // edi

  if ( !a1 )
  {
    v5 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 0xDu, 0LL);
    return v5;
  }
  v2 = (CButton *)DefaultHeap::AllocClear(0x170uLL);
  if ( !v2 )
  {
    v4 = 0LL;
    goto LABEL_9;
  }
  v3 = (CBaseObject **)CButton::CButton(v2);
  v4 = (struct CButton *)v3;
  if ( !v3 )
  {
LABEL_9:
    v5 = -2147024882;
    goto LABEL_10;
  }
  v5 = CButton::Initialize(v3);
  if ( (v5 & 0x80000000) == 0 )
  {
    *a1 = v4;
    return 0;
  }
LABEL_10:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0xDu, 0LL);
  *a1 = 0LL;
  if ( v4 )
  {
    CBaseObject::Release(v4);
  }
  return v5;
}
