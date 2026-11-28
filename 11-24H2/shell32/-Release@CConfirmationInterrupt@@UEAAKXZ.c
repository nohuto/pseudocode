/*
 * XREFs of ?Release@CConfirmationInterrupt@@UEAAKXZ @ 0x1801C0A70
 * Callers:
 *     ?s_CreateInstance@CConfirmationInterrupt@@SAJPEBUCONFIRMOP@@AEBU_GUID@@PEAPEAX@Z @ 0x180225510 (-s_CreateInstance@CConfirmationInterrupt@@SAJPEBUCONFIRMOP@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CConfirmationInterrupt@@W7EAAKXZ @ 0x180338680 (-Release@CConfirmationInterrupt@@W7EAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CConfirmationInterrupt@@AEAA@XZ @ 0x180336254 (--1CConfirmationInterrupt@@AEAA@XZ.c)
 */

__int64 __fastcall CConfirmationInterrupt::Release(CConfirmationInterrupt *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CConfirmationInterrupt::~CConfirmationInterrupt(this);
    operator delete(this, (const struct std::nothrow_t *)0x60);
  }
  return v2;
}
