/*
 * XREFs of ?GetCurrentVelocity@CMotion@@QEBAMXZ
 * Callers:
 *     ?GetVelocity@CScrollAnimation@@QEBAMXZ
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

float __fastcall CMotion::GetCurrentVelocity(CMotion *this)
{
  __int64 v1; // r8
  _BYTE v3[24]; // [rsp+20h] [rbp-28h] BYREF

  v1 = *((_QWORD *)this + 3);
  if ( v1 )
  {
    return *(float *)((*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)v1 + 32LL))(*((_QWORD *)this + 3), v3) + 8);
  }
  else
  {
    return *((float *)this + 13);
  }
}
