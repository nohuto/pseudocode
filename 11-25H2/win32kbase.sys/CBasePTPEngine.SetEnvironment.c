/*
 * XREFs of ?SetEnvironment@CBasePTPEngine@@UEAAJPEBUPTPEnvironment@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall CBasePTPEngine::SetEnvironment(CBasePTPEngine *this, const struct PTPEnvironment *a2)
{
  *((_OWORD *)this + 1) = *(_OWORD *)a2;
  *((_OWORD *)this + 2) = *((_OWORD *)a2 + 1);
  *((_OWORD *)this + 3) = *((_OWORD *)a2 + 2);
  *((_OWORD *)this + 4) = *((_OWORD *)a2 + 3);
  *((_OWORD *)this + 5) = *((_OWORD *)a2 + 4);
  *((_OWORD *)this + 6) = *((_OWORD *)a2 + 5);
  *((_OWORD *)this + 7) = *((_OWORD *)a2 + 6);
  *((_OWORD *)this + 8) = *((_OWORD *)a2 + 7);
  *((_OWORD *)this + 9) = *((_OWORD *)a2 + 8);
  *((_OWORD *)this + 10) = *((_OWORD *)a2 + 9);
  *((_QWORD *)this + 22) = *((_QWORD *)a2 + 20);
  return (*(__int64 (__fastcall **)(CBasePTPEngine *))(*(_QWORD *)this + 40LL))(this);
}
