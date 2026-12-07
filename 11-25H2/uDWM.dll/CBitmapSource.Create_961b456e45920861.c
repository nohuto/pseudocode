/*
 * XREFs of ?Create@CBitmapSource@@SAJPEAUHICON__@@PEAPEAV1@@Z
 * Callers:
 *     ?LoadCentralImage@CWindowIconic@@AEAAJXZ
 *     ?UpdateIcon@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ??0CBitmapSource@@IEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CBitmapSource@@AEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Update@CBitmapSource@@AEAAJPEAUHICON__@@@Z
 */

__int64 __fastcall CBitmapSource::Create(HICON a1, struct CBitmapSource **a2)
{
  CBitmapSource *v4; // rax
  CBaseTransformProxy **v5; // rax
  CBaseObject *v6; // rsi
  signed __int32 v7; // edi
  unsigned int v9; // eax

  v4 = (CBitmapSource *)DefaultHeap::AllocClear(0x68uLL);
  if ( !v4 || (v5 = (CBaseTransformProxy **)CBitmapSource::CBitmapSource(v4), (v6 = (CBaseObject *)v5) == 0LL) )
  {
    v7 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x72u, 0LL);
    return (unsigned int)v7;
  }
  v7 = CBitmapSource::Initialize(v5);
  if ( v7 < 0 )
  {
    v9 = 116;
LABEL_9:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, v9, 0LL);
    CBaseObject::Release(v6);
    return (unsigned int)v7;
  }
  v7 = CBitmapSource::Update(v6, a1);
  if ( v7 < 0 )
  {
    v9 = 118;
    goto LABEL_9;
  }
  *a2 = v6;
  return (unsigned int)v7;
}
