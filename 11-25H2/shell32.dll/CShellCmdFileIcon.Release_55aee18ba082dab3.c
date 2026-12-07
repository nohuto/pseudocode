/*
 * XREFs of ?Release@CShellCmdFileIcon@@UEAAKXZ
 * Callers:
 *     ?Release@CShellCmdFileIcon@@W7EAAKXZ
 *     ?Release@CShellCmdFileIcon@@WBA@EAAKXZ
 *     CShellCmdFileIcon_CreateInstance
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CShellCmdFileIcon::Release(CShellCmdFileIcon *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CShellCmdFileIcon::`vftable'{for `IExtractIconA'};
    *((_QWORD *)this + 1) = &CShellCmdFileIcon::`vftable'{for `IExtractIconW'};
    *((_QWORD *)this + 2) = &CShellCmdFileIcon::`vftable'{for `IPersistFile'};
    operator delete(this, (const struct std::nothrow_t *)0x228);
  }
  return v1;
}
