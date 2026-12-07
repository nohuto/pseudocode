/*
 * XREFs of ??0CAdornerBase@@IEAA@XZ
 * Callers:
 *     ??0CDropShadowAdorner@@IEAA@XZ
 *     ?CreateInstance@CIconOverlayAdorner@@SAJHW4Position@1@AEBU_GUID@@PEAPEAX@Z
 *     ?CreateInstance@CThumbnailAdorner@@SAJPEAUIImageListImageDecorator@@00AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

CAdornerBase *__fastcall CAdornerBase::CAdornerBase(CAdornerBase *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CAdornerBase::`vftable';
  return this;
}
