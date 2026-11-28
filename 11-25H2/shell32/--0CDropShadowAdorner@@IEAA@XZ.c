/*
 * XREFs of ??0CDropShadowAdorner@@IEAA@XZ @ 0x1803A73FC
 * Callers:
 *     ?CreateInstance@CDropShadowAdorner@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1803A77A0 (-CreateInstance@CDropShadowAdorner@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateInstance@CSprocketsAdorner@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1803A7830 (-CreateInstance@CSprocketsAdorner@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??0CAdornerBase@@IEAA@XZ @ 0x1800AFC00 (--0CAdornerBase@@IEAA@XZ.c)
 */

CDropShadowAdorner *__fastcall CDropShadowAdorner::CDropShadowAdorner(CDropShadowAdorner *this)
{
  __int64 v1; // rcx
  CDropShadowAdorner *result; // rax

  CAdornerBase::CAdornerBase(this);
  *(_DWORD *)(v1 + 56) = 191;
  *(_QWORD *)(v1 + 48) = &unk_1806A3A40;
  result = (CDropShadowAdorner *)v1;
  *(_QWORD *)v1 = &CDropShadowAdorner::`vftable';
  return result;
}
