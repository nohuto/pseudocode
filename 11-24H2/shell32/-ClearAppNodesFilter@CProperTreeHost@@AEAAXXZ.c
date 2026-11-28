/*
 * XREFs of ?ClearAppNodesFilter@CProperTreeHost@@AEAAXXZ @ 0x18036904C
 * Callers:
 *     ?FilterAppNodes@CProperTreeHost@@AEAAXPEBG@Z @ 0x180369164 (-FilterAppNodes@CProperTreeHost@@AEAAXPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CProperTreeHost::ClearAppNodesFilter(CProperTreeHost *this)
{
  unsigned __int64 v1; // rdi
  __int64 v3; // rsi
  int v4; // [rsp+30h] [rbp-18h] BYREF

  v1 = 0LL;
  if ( *((_QWORD *)this + 77) )
  {
    v3 = 0LL;
    do
    {
      v4 = 0;
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, int *))(**((_QWORD **)this + 52) + 96LL))(
             *((_QWORD *)this + 52),
             *(_QWORD *)(v3 + *((_QWORD *)this + 76)),
             0LL,
             &v4) < 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 52) + 48LL))(
          *((_QWORD *)this + 52),
          *(_QWORD *)(v3 + *((_QWORD *)this + 76)),
          0LL,
          0LL,
          0LL);
      ++v1;
      v3 += 40LL;
    }
    while ( v1 < *((_QWORD *)this + 77) );
  }
}
