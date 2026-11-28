/*
 * XREFs of ?GetSerializedBytes@StateAtom@@QEBAJPEAEPEAI@Z @ 0x180104768
 * Callers:
 *     _lambda_df6699723c9656a6ff316f3f9a32d401_::operator() @ 0x18014739C (_lambda_df6699723c9656a6ff316f3f9a32d401_--operator().c)
 * Callees:
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

__int64 __fastcall StateAtom::GetSerializedBytes(_RTL_SRWLOCK *this, unsigned __int8 *a2, unsigned int *a3)
{
  unsigned int Ptr_high; // eax
  unsigned int v7; // ebx

  RtlAcquireSRWLockShared(this + 3);
  Ptr_high = HIDWORD(this->Ptr);
  if ( *a3 >= Ptr_high )
  {
    if ( Ptr_high )
      memcpy_0(a2, this[2].Ptr, HIDWORD(this->Ptr));
    *a3 = HIDWORD(this->Ptr);
    v7 = 0;
  }
  else
  {
    *a3 = Ptr_high;
    v7 = -2147024774;
  }
  RtlReleaseSRWLockShared(this + 3);
  return v7;
}
