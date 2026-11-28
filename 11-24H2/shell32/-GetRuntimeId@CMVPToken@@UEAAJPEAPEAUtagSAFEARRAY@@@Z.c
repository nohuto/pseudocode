/*
 * XREFs of ?GetRuntimeId@CMVPToken@@UEAAJPEAPEAUtagSAFEARRAY@@@Z @ 0x1804124B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMVPToken::GetRuntimeId(CMVPToken *this, struct tagSAFEARRAY **a2)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = 2147942487LL;
  if ( a2 )
  {
    v3 = *((_QWORD *)this + 10);
    result = 2147746305LL;
    if ( v3 )
      return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 32LL))(v3);
  }
  return result;
}
