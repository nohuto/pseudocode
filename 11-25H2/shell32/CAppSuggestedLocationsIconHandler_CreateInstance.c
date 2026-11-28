/*
 * XREFs of CAppSuggestedLocationsIconHandler_CreateInstance @ 0x18043D6A0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0CExtractIconBase@@QEAA@XZ @ 0x18013DAB8 (--0CExtractIconBase@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAppSuggestedLocationsIconHandler_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = operator new(0x28uLL);
  v6 = v5;
  if ( v5 )
  {
    v5[2] = 0LL;
    v5[3] = 0LL;
    v5[4] = 0LL;
    CExtractIconBase::CExtractIconBase((CExtractIconBase *)v5);
    *v6 = &CAppSuggestedLocationsIconHandler::`vftable'{for `IExtractIconA'};
    v6[1] = &CDrvExtIconBase::`vftable'{for `IExtractIconW'};
    v7 = ((__int64 (__fastcall *)(_QWORD *, __int64, _QWORD *))CAppSuggestedLocationsIconHandler::`vftable'{for `IExtractIconA'})(
           v6,
           a2,
           a3);
    (*(void (__fastcall **)(_QWORD *))(*v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
