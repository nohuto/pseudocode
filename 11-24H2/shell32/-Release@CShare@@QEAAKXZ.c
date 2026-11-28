/*
 * XREFs of ?Release@CShare@@QEAAKXZ @ 0x1805B5DF0
 * Callers:
 *     ??$DPA_ReleaseCB@VCShare@@@@YAHPEAVCShare@@PEAX@Z @ 0x1805B57B0 (--$DPA_ReleaseCB@VCShare@@@@YAHPEAVCShare@@PEAX@Z.c)
 *     ??1CMtPtRemote@@EEAA@XZ @ 0x1805B5900 (--1CMtPtRemote@@EEAA@XZ.c)
 *     ??1GFAGVICALL@@QEAA@XZ @ 0x1805B59A4 (--1GFAGVICALL@@QEAA@XZ.c)
 *     ?_GetOrCreateShareFromID@CMtPtRemote@@CAPEAVCShare@@PEBG@Z @ 0x1805B62CC (-_GetOrCreateShareFromID@CMtPtRemote@@CAPEAVCShare@@PEBG@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CShare@@AEAA@XZ @ 0x1805B5950 (--1CShare@@AEAA@XZ.c)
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
