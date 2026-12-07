/*
 * XREFs of ??0CDropShadowAdorner@@IEAA@XZ
 * Callers:
 *     ?CreateInstance@CDropShadowAdorner@@SAJAEBU_GUID@@PEAPEAX@Z
 *     ?CreateInstance@CSprocketsAdorner@@SAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CAdornerBase@@IEAA@XZ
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
