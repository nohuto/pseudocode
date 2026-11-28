/*
 * XREFs of ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z @ 0x18008C3C4
 * Callers:
 *     ?_CategorizeItems@CCategoryEnum@@AEAAJXZ @ 0x1802D44F4 (-_CategorizeItems@CCategoryEnum@@AEAAJXZ.c)
 *     ?_EnsureIndex@CXPContext@@IEAAJXZ @ 0x180492168 (-_EnsureIndex@CXPContext@@IEAAJXZ.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18008C944 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

int __fastcall CByteHashTable::Create(CByteHashTable *this, unsigned int a2, int a3, unsigned int a4, unsigned int a5)
{
  unsigned int v6; // edi
  unsigned int v7; // ecx
  int result; // eax

  *((_DWORD *)this + 6) = a3;
  v6 = 31;
  if ( a2 )
    v6 = a2;
  *(_QWORD *)this = 0LL;
  v7 = 16;
  *((_DWORD *)this + 7) = 16;
  if ( 0x10 % a5 )
  {
    v7 = a5 * (0x10 / a5 + 1);
    *((_DWORD *)this + 7) = v7;
  }
  *((_DWORD *)this + 8) = v7 + a3;
  if ( (v7 + a3) % a4 )
    *((_DWORD *)this + 8) = a4 * ((v7 + a3) / a4 + 1);
  *((_QWORD *)this + 2) = 0LL;
  if ( !is_mul_ok(v6, 8uLL) )
    return -2147024362;
  result = CTLocalAllocPolicy::Alloc((void *)v6, 0x40u, 8LL * v6, (void **)this + 2);
  if ( result >= 0 )
    *((_DWORD *)this + 3) = v6;
  return result;
}
