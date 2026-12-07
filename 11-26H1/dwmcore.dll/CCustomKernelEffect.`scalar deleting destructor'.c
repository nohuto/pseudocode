/*
 * XREFs of ??_GCCustomKernelEffect@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector_facade@UConstantBufferRow@CCustomKernelEffect@@V?$buffer_impl@UConstantBufferRow@CCustomKernelEffect@@$07$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CCustomKernelEffect *__fastcall CCustomKernelEffect::`scalar deleting destructor'(
        CCustomKernelEffect *this,
        __int64 a2)
{
  char v3; // bl

  v3 = a2;
  detail::vector_facade<CCustomKernelEffect::ConstantBufferRow,detail::buffer_impl<CCustomKernelEffect::ConstantBufferRow,8,1,detail::liberal_expansion_policy>>::~vector_facade<CCustomKernelEffect::ConstantBufferRow,detail::buffer_impl<CCustomKernelEffect::ConstantBufferRow,8,1,detail::liberal_expansion_policy>>(
    (__int64 *)this + 3,
    a2);
  if ( (v3 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
