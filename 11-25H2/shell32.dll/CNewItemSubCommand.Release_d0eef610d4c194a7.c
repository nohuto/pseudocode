/*
 * XREFs of ?Release@CNewItemSubCommand@@UEAAKXZ
 * Callers:
 *     ??1?$com_ptr_t@VCNewItemSubCommand@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Release@CNewItemSubCommand@@WBA@EAAKXZ
 *     ?Release@CNewItemSubCommand@@WBI@EAAKXZ
 *     ?s_CreateInstance@CNewItemSubCommand@@SAJPEBDPEBGPEAUHBITMAP__@@_KAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??1CNewItemSubCommand@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CNewItemSubCommand::Release(CNewItemSubCommand *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v2 && this )
  {
    CNewItemSubCommand::~CNewItemSubCommand(this);
    operator delete(this, (const struct std::nothrow_t *)0x288);
  }
  return v2;
}
