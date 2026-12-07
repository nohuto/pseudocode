/*
 * XREFs of ?Release@CEnumUICommand@@UEAAKXZ
 * Callers:
 *     ?Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPEAX@Z
 *     ?Release@CEnumUICommand@@W7EAAKXZ
 * Callees:
 *     ??1CEnumUICommand@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CEnumUICommand::Release(CEnumUICommand *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CEnumUICommand::~CEnumUICommand(this);
    operator delete(this, (const struct std::nothrow_t *)0x38);
  }
  return v2;
}
