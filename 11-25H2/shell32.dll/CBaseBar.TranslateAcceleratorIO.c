/*
 * XREFs of ?TranslateAcceleratorIO@CBaseBar@@UEAAJPEAUtagMSG@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBaseBar::TranslateAcceleratorIO(CBaseBar *this, struct tagMSG *a2)
{
  return IUnknown_TranslateAcceleratorIO(*((_QWORD *)this + 5), (__int64)a2);
}
