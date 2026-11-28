/*
 * XREFs of ?_Calculate_r0@CUACount@@IEAAMXZ @ 0x180079630
 * Callers:
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x180078954 (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     ?GetRelevance@CUADBLog@@QEAAMPEBG@Z @ 0x180078CD4 (-GetRelevance@CUADBLog@@QEAAMPEBG@Z.c)
 *     ?Snap_r0_Value@CUACount@@QEAAXXZ @ 0x1801C3268 (-Snap_r0_Value@CUACount@@QEAAXXZ.c)
 * Callees:
 *     ?GetNMaxCandidate@CUASession@@UEAAJW4_tagNMAXCOLS@@PEAUSNMaxEntry@@@Z @ 0x1800797E0 (-GetNMaxCandidate@CUASession@@UEAAJW4_tagNMAXCOLS@@PEAUSNMaxEntry@@@Z.c)
 *     ?_CalculateN@@YANIIKPEAVIUASession@@@Z @ 0x180079F14 (-_CalculateN@@YANIIKPEAVIUASession@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

float __fastcall CUACount::_Calculate_r0(CUACount *this)
{
  float v2; // xmm6_4
  double v3; // xmm7_8
  __int64 v4; // rcx
  __int64 (__fastcall *v5)(__int64, __int64, unsigned int *); // rax
  int NMaxCandidate; // eax
  double v7; // xmm0_8
  unsigned int v9[136]; // [rsp+20h] [rbp-258h] BYREF

  v2 = 0.0;
  v3 = _CalculateN(
         *((_DWORD *)this + 1),
         *((_DWORD *)this + 2),
         *((_DWORD *)this + 3),
         *((struct IUASession **)this + 9));
  memset_0(v9, 0, 0x214uLL);
  v4 = *((_QWORD *)this + 9);
  v5 = *(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v4 + 80LL);
  if ( (char *)v5 == (char *)CUASession::GetNMaxCandidate )
    NMaxCandidate = CUASession::GetNMaxCandidate(v4, 2LL, v9);
  else
    NMaxCandidate = v5(v4, 2LL, v9);
  if ( NMaxCandidate >= 0 )
  {
    v7 = _CalculateN(v9[0], v9[1], v9[2], *((struct IUASession **)this + 9));
    if ( v7 != 0.0 )
      v2 = v3 / v7;
  }
  return fminf(v2, 1.0);
}
