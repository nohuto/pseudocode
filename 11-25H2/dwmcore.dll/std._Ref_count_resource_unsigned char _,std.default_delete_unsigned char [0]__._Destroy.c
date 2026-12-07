/*
 * XREFs of ?_Destroy@?$_Ref_count_resource@PEAEU?$default_delete@$$BY0A@E@std@@@std@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z
 */

void __fastcall std::_Ref_count_resource<unsigned char *,std::default_delete<unsigned char [0]>>::_Destroy(__int64 a1)
{
  operator delete(*(void **)(a1 + 16));
}
