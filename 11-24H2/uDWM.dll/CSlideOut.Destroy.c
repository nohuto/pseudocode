/*
 * XREFs of ?Destroy@CSlideOut@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@CStoryboard@@UEAAXXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 */

void __fastcall CSlideOut::Destroy(__m128i *this)
{
  CBaseObject *v2; // rcx

  v2 = (CBaseObject *)this[8].m128i_i64[1];
  if ( v2 )
  {
    CBaseObject::Release(v2);
    this[8].m128i_i64[1] = 0LL;
  }
  CStoryboard::Destroy(this);
}
