/*
 * XREFs of ?Reset@CPathData@@AEAAXXZ
 * Callers:
 *     ?Open@CPathData@@QEAAJPEAPEAUID2D1SimplifiedGeometrySink@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UID2D1PathGeometry@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CPathData::Reset(CPathData *this)
{
  __int64 v1; // rax
  CDxHandleBitmapRealization *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = (CDxHandleBitmapRealization *)_InterlockedExchange64((volatile __int64 *)this + 7, 0LL);
  v1 = *((_QWORD *)this + 2);
  if ( v1 != *((_QWORD *)this + 3) )
  {
    *((_QWORD *)this + 3) = v1;
  }
  *((_QWORD *)this + 6) = 0LL;
  *((_BYTE *)this + 66) = 0;
  Microsoft::WRL::ComPtr<ID2D1PathGeometry>::InternalRelease(&v2);
}
