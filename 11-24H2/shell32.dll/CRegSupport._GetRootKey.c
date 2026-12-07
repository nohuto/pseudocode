/*
 * XREFs of ?_GetRootKey@CRegSupport@@MEAAPEAUHKEY__@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetRoot@CRegSupport@@MEAAPEBGPEAGK@Z
 *     ?_RegCreateKeyExHelper@CRegSupport@@KAPEAUHKEY__@@PEAU2@PEBGKK@Z
 *     ?_RegOpenKeyExHelper@CRegSupport@@KAPEAUHKEY__@@PEAU2@PEBGK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

HKEY __fastcall CRegSupport::_GetRootKey(CRegSupport *this, int a2)
{
  REGSAM v2; // edi
  unsigned __int16 *(__fastcall *v4)(CRegSupport *, unsigned __int16 *, unsigned int); // rax
  unsigned __int16 *Root; // rax
  const unsigned __int16 *v7; // rax
  unsigned __int16 v8[264]; // [rsp+20h] [rbp-228h] BYREF

  v2 = *((_DWORD *)this + 10);
  v4 = *(unsigned __int16 *(__fastcall **)(CRegSupport *, unsigned __int16 *, unsigned int))(*(_QWORD *)this + 104LL);
  if ( a2 )
  {
    v7 = v4(this, v8, 260u);
    return CRegSupport::_RegCreateKeyExHelper(*((HKEY *)this + 4), v7, v2, 0);
  }
  else
  {
    if ( v4 == CRegSupport::_GetRoot )
    {
      Root = CRegSupport::_GetRoot(this, v8, 0x104u);
    }
    else
    {
      Root = v4(this, v8, 260u);
    }
    return CRegSupport::_RegOpenKeyExHelper(*((HKEY *)this + 4), Root, v2);
  }
}
