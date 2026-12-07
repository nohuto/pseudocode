/*
 * XREFs of ?Release@CConfirmationInterrupt@@UEAAKXZ
 * Callers:
 *     ?Release@CConfirmationInterrupt@@W7EAAKXZ
 *     ?s_CreateInstance@CConfirmationInterrupt@@SAJPEBUCONFIRMOP@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??1CConfirmationInterrupt@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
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
