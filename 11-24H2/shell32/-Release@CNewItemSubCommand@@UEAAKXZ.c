/*
 * XREFs of ?Release@CNewItemSubCommand@@UEAAKXZ @ 0x180034280
 * Callers:
 *     ?s_CreateInstance@CNewItemSubCommand@@SAJPEBDPEBGPEAUHBITMAP__@@_KAEBU_GUID@@PEAPEAX@Z @ 0x180034064 (-s_CreateInstance@CNewItemSubCommand@@SAJPEBDPEBGPEAUHBITMAP__@@_KAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$com_ptr_t@VCNewItemSubCommand@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1804DB840 (--1-$com_ptr_t@VCNewItemSubCommand@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Release@CNewItemSubCommand@@WBA@EAAKXZ @ 0x1804DD350 (-Release@CNewItemSubCommand@@WBA@EAAKXZ.c)
 *     ?Release@CNewItemSubCommand@@WBI@EAAKXZ @ 0x1804DD360 (-Release@CNewItemSubCommand@@WBI@EAAKXZ.c)
 * Callees:
 *     ??1CNewItemSubCommand@@UEAA@XZ @ 0x18003447C (--1CNewItemSubCommand@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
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
