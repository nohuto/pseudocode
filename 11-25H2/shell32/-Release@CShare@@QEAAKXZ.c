/*
 * XREFs of ?Release@CShare@@QEAAKXZ @ 0x1805CC620
 * Callers:
 *     ??$DPA_ReleaseCB@VCShare@@@@YAHPEAVCShare@@PEAX@Z @ 0x1805CBF70 (--$DPA_ReleaseCB@VCShare@@@@YAHPEAVCShare@@PEAX@Z.c)
 *     ??1CMtPtRemote@@EEAA@XZ @ 0x1805CC0FC (--1CMtPtRemote@@EEAA@XZ.c)
 *     ??1GFAGVICALL@@QEAA@XZ @ 0x1805CC1A0 (--1GFAGVICALL@@QEAA@XZ.c)
 *     ?_GetOrCreateShareFromID@CMtPtRemote@@CAPEAVCShare@@PEBG@Z @ 0x1805CCB2C (-_GetOrCreateShareFromID@CMtPtRemote@@CAPEAVCShare@@PEBG@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CShare@@AEAA@XZ @ 0x1805CC14C (--1CShare@@AEAA@XZ.c)
 */

__int64 __fastcall CShare::Release(CShare *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 46);
  if ( !v2 && this )
  {
    CShare::~CShare((HLOCAL *)this);
    operator delete(this, (const struct std::nothrow_t *)0xC0);
  }
  return v2;
}
