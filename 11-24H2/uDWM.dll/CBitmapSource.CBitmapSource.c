/*
 * XREFs of ??0CBitmapSource@@IEAA@XZ
 * Callers:
 *     ?Create@CBitmapSource@@SAJPEAUHICON__@@PEAPEAV1@@Z
 *     ?Create@CBitmapSource@@SAJPEAUIWICBitmap@@PEBU_MARGINS@@PEAPEAV1@@Z
 *     ?Create@CBitmapSource@@SAJPEAXKPEAPEAV1@@Z
 *     ?Create@CBitmapSource@@SAJPEBV1@AEBUtagRECT@@PEBU_MARGINS@@PEAPEAV1@@Z
 * Callees:
 *     ??0CBaseObject@@QEAA@XZ
 */

CBitmapSource *__fastcall CBitmapSource::CBitmapSource(CBitmapSource *this)
{
  __int64 v1; // rcx

  CBaseObject::CBaseObject(this);
  *(_QWORD *)v1 = &CBitmapSource::`vftable';
  *(_QWORD *)(v1 + 16) = 0LL;
  *(_QWORD *)(v1 + 96) = 0LL;
  *(_DWORD *)(v1 + 80) = 0x80000000;
  *(_DWORD *)(v1 + 88) = 0x80000000;
  *(_DWORD *)(v1 + 84) = 0x80000000;
  *(_DWORD *)(v1 + 92) = 0x80000000;
  return (CBitmapSource *)v1;
}
