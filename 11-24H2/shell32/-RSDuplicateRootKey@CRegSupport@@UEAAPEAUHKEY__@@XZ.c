/*
 * XREFs of ?RSDuplicateRootKey@CRegSupport@@UEAAPEAUHKEY__@@XZ @ 0x1805B2F30
 * Callers:
 *     ?GetRegKey@CMtPtRemote@@UEAAPEAUHKEY__@@XZ @ 0x1805B5BB0 (-GetRegKey@CMtPtRemote@@UEAAPEAUHKEY__@@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_RegCreateKeyExHelper@CRegSupport@@KAPEAUHKEY__@@PEAU2@PEBGKK@Z @ 0x1805B31DC (-_RegCreateKeyExHelper@CRegSupport@@KAPEAUHKEY__@@PEAU2@PEBGKK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HKEY __fastcall CRegSupport::RSDuplicateRootKey(CRegSupport *this)
{
  unsigned int v1; // ebx
  unsigned int v2; // edi
  const unsigned __int16 *v4; // rax
  _BYTE v6[528]; // [rsp+20h] [rbp-228h] BYREF

  v1 = *((_DWORD *)this + 6);
  v2 = *((_DWORD *)this + 10);
  v4 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(CRegSupport *, _BYTE *, __int64))(*(_QWORD *)this + 104LL))(
                                   this,
                                   v6,
                                   260LL);
  return CRegSupport::_RegCreateKeyExHelper(*((HKEY *)this + 4), v4, v2, v1);
}
