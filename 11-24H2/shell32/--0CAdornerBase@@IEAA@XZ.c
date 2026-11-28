/*
 * XREFs of ??0CAdornerBase@@IEAA@XZ @ 0x1800D4480
 * Callers:
 *     ?CreateInstance@CThumbnailAdorner@@SAJPEAUIImageListImageDecorator@@00AEBU_GUID@@PEAPEAX@Z @ 0x1800D3DDC (-CreateInstance@CThumbnailAdorner@@SAJPEAUIImageListImageDecorator@@00AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateInstance@CIconOverlayAdorner@@SAJHW4Position@1@AEBU_GUID@@PEAPEAX@Z @ 0x1800D4390 (-CreateInstance@CIconOverlayAdorner@@SAJHW4Position@1@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CDropShadowAdorner@@IEAA@XZ @ 0x18047E3FC (--0CDropShadowAdorner@@IEAA@XZ.c)
 * Callees:
 *     <none>
 */

CAdornerBase *__fastcall CAdornerBase::CAdornerBase(CAdornerBase *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CAdornerBase::`vftable';
  return this;
}
