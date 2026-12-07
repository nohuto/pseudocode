/*
 * XREFs of ??1CExpressionForce@@EEAA@XZ
 * Callers:
 *     ??_ECExpressionForce@@EEAAPEAXI@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CExpressionForce::~CExpressionForce(CExpressionForce *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 12);
  if ( v2 )
  {
    *((_QWORD *)this + 12) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
}
