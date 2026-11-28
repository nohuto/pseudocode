/*
 * XREFs of SHCreateDrvExtIcon @ 0x18013D9E0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0CExtractIconBase@@QEAA@XZ @ 0x18013DAB8 (--0CExtractIconBase@@QEAA@XZ.c)
 *     ?QueryInterface@CExtractIconBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013DAE0 (-QueryInterface@CExtractIconBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHCreateDrvExtIcon(PCWSTR pszSrch, struct _GUID *a2, void **a3)
{
  CExtractIconBase *v6; // rax
  CExtractIconBase *v7; // rdi
  PWSTR v8; // rax
  __int64 (__fastcall *v9)(CExtractIconBase *__hidden, const struct _GUID *, void **); // rax
  unsigned int Interface; // eax
  unsigned int v11; // ebx

  *a3 = 0LL;
  v6 = (CExtractIconBase *)operator new(0x20uLL);
  v7 = v6;
  if ( v6 )
  {
    CExtractIconBase::CExtractIconBase(v6);
    *((_QWORD *)v7 + 3) = 0LL;
    *(_QWORD *)v7 = &CDrvExtIconBase::`vftable'{for `IExtractIconA'};
    *((_QWORD *)v7 + 1) = &CDrvExtIconBase::`vftable'{for `IExtractIconW'};
    v8 = StrDupW(pszSrch);
    *((_QWORD *)v7 + 3) = v8;
    if ( v8 )
    {
      v9 = **(__int64 (__fastcall ***)(CExtractIconBase *__hidden, const struct _GUID *, void **))v7;
      if ( v9 == CExtractIconBase::QueryInterface )
        Interface = CExtractIconBase::QueryInterface(v7, a2, a3);
      else
        Interface = v9(v7, a2, a3);
      v11 = Interface;
    }
    else
    {
      v11 = -2147024882;
    }
    (*(void (__fastcall **)(CExtractIconBase *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v11;
}
