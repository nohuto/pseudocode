/*
 * XREFs of ?SetBitmap@CBitmapSourceProxy@@QEAAJPEAUIWICBitmap@@@Z
 * Callers:
 *     ?Update@CBitmapSource@@AEAAJPEAUIWICBitmap@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBitmapSourceProxy::SetBitmap(CBitmapSourceProxy *this, struct IWICBitmap *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct IWICBitmap *))(**(_QWORD **)(*((_QWORD *)this + 2) + 16LL)
                                                                        + 192LL))(
           *(_QWORD *)(*((_QWORD *)this + 2) + 16LL),
           *(unsigned int *)(*((_QWORD *)this + 2) + 24LL),
           a2);
}
