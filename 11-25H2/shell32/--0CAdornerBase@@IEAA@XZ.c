/*
 * XREFs of ??0CAdornerBase@@IEAA@XZ @ 0x1800AFC00
 * Callers:
 *     ?CreateInstance@CThumbnailAdorner@@SAJPEAUIImageListImageDecorator@@00AEBU_GUID@@PEAPEAX@Z @ 0x1800AF55C (-CreateInstance@CThumbnailAdorner@@SAJPEAUIImageListImageDecorator@@00AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateInstance@CIconOverlayAdorner@@SAJHW4Position@1@AEBU_GUID@@PEAPEAX@Z @ 0x1800AFB10 (-CreateInstance@CIconOverlayAdorner@@SAJHW4Position@1@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CDropShadowAdorner@@IEAA@XZ @ 0x1803A73FC (--0CDropShadowAdorner@@IEAA@XZ.c)
 * Callees:
 *     <none>
 */

CAdornerBase *__fastcall CAdornerBase::CAdornerBase(CAdornerBase *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CAdornerBase::`vftable';
  return this;
}
