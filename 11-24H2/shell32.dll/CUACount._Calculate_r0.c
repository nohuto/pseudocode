/*
 * XREFs of ?_Calculate_r0@CUACount@@IEAAMXZ
 * Callers:
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ
 *     ?GetRelevance@CUADBLog@@QEAAMPEBG@Z
 *     ?Snap_r0_Value@CUACount@@QEAAXXZ
 * Callees:
 *     ?_CalculateN@@YANIIKPEAVIUASession@@@Z
 *     ?GetNMaxCandidate@CUASession@@UEAAJW4_tagNMAXCOLS@@PEAUSNMaxEntry@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

float __fastcall CUACount::_Calculate_r0(CUACount *this)
{
  float v2; // xmm6_4
  double v3; // xmm7_8
  __int64 v4; // rcx
  __int64 (__fastcall *v5)(__int64, int, unsigned int *); // rax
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
  v5 = *(__int64 (__fastcall **)(__int64, int, unsigned int *))(*(_QWORD *)v4 + 80LL);
  if ( (char *)v5 == (char *)CUASession::GetNMaxCandidate )
  {
    NMaxCandidate = CUASession::GetNMaxCandidate(v4, 2, v9);
  }
  else
  {
    NMaxCandidate = v5(v4, 2, v9);
  }
  if ( NMaxCandidate >= 0 )
  {
    v7 = _CalculateN(v9[0], v9[1], v9[2], *((struct IUASession **)this + 9));
    if ( v7 != 0.0 )
    {
      v2 = v3 / v7;
    }
  }
  return fminf(v2, 1.0);
}
