/*
 * XREFs of ?Release@GFAGVICALL@@QEAAXXZ @ 0x1805B5E38
 * Callers:
 *     ?_UpdateGFAAndGVIInfo@CMtPtRemote@@AEAAHXZ @ 0x1805B6818 (-_UpdateGFAAndGVIInfo@CMtPtRemote@@AEAAHXZ.c)
 *     ?_UpdateGFAAndGVIInfoCB@@YAKPEAX@Z @ 0x1805B69A0 (-_UpdateGFAAndGVIInfoCB@@YAKPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1GFAGVICALL@@QEAA@XZ @ 0x1805B59A4 (--1GFAGVICALL@@QEAA@XZ.c)
 */

void __fastcall GFAGVICALL::Release(GFAGVICALL *this)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this, 0xFFFFFFFF) == 1 )
  {
    if ( this )
    {
      GFAGVICALL::~GFAGVICALL(this);
      operator delete(this, (const struct std::nothrow_t *)0x20);
    }
  }
}
