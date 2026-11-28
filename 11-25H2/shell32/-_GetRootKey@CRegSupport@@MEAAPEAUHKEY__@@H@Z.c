/*
 * XREFs of ?_GetRootKey@CRegSupport@@MEAAPEAUHKEY__@@H@Z @ 0x1800B5D10
 * Callers:
 *     <none>
 * Callees:
 *     ?_RegOpenKeyExHelper@CRegSupport@@KAPEAUHKEY__@@PEAU2@PEBGK@Z @ 0x1800B5F20 (-_RegOpenKeyExHelper@CRegSupport@@KAPEAUHKEY__@@PEAU2@PEBGK@Z.c)
 *     ?_GetRoot@CRegSupport@@MEAAPEBGPEAGK@Z @ 0x1800B5F80 (-_GetRoot@CRegSupport@@MEAAPEBGPEAGK@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_RegCreateKeyExHelper@CRegSupport@@KAPEAUHKEY__@@PEAU2@PEBGKK@Z @ 0x1805C999C (-_RegCreateKeyExHelper@CRegSupport@@KAPEAUHKEY__@@PEAU2@PEBGKK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HKEY __fastcall CRegSupport::_GetRootKey(CRegSupport *this, int a2)
{
  unsigned int v2; // edi
  const unsigned __int16 *(*v4)(CRegSupport *__hidden, unsigned __int16 *, unsigned int); // rax
  const unsigned __int16 *Root; // rax
  const unsigned __int16 *v7; // rax
  unsigned __int16 v8[264]; // [rsp+20h] [rbp-228h] BYREF

  v2 = *((_DWORD *)this + 10);
  v4 = *(const unsigned __int16 *(**)(CRegSupport *__hidden, unsigned __int16 *, unsigned int))(*(_QWORD *)this + 104LL);
  if ( a2 )
  {
    v7 = (const unsigned __int16 *)((__int64 (__fastcall *)(CRegSupport *, unsigned __int16 *, __int64))v4)(
                                     this,
                                     v8,
                                     260LL);
    return CRegSupport::_RegCreateKeyExHelper(*((HKEY *)this + 4), v7, v2, 0);
  }
  else
  {
    if ( v4 == CRegSupport::_GetRoot )
      Root = CRegSupport::_GetRoot(this, v8, 0x104u);
    else
      Root = (const unsigned __int16 *)((__int64 (__fastcall *)(CRegSupport *, unsigned __int16 *, __int64))v4)(
                                         this,
                                         v8,
                                         260LL);
    return CRegSupport::_RegOpenKeyExHelper(*((HKEY *)this + 4), Root, v2);
  }
}
