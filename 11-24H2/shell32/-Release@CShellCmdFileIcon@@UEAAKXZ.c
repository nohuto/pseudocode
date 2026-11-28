/*
 * XREFs of ?Release@CShellCmdFileIcon@@UEAAKXZ @ 0x1803E62E0
 * Callers:
 *     ?Release@CShellCmdFileIcon@@W7EAAKXZ @ 0x1803E6340 (-Release@CShellCmdFileIcon@@W7EAAKXZ.c)
 *     ?Release@CShellCmdFileIcon@@WBA@EAAKXZ @ 0x1803E6350 (-Release@CShellCmdFileIcon@@WBA@EAAKXZ.c)
 *     CShellCmdFileIcon_CreateInstance @ 0x1803E66E0 (CShellCmdFileIcon_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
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
