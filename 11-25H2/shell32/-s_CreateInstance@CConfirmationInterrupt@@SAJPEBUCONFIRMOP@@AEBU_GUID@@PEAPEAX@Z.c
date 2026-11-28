/*
 * XREFs of ?s_CreateInstance@CConfirmationInterrupt@@SAJPEBUCONFIRMOP@@AEBU_GUID@@PEAPEAX@Z @ 0x180222350
 * Callers:
 *     SHELL32_CreateConfirmationInterrupt @ 0x180229EF0 (SHELL32_CreateConfirmationInterrupt.c)
 * Callees:
 *     ?Release@CConfirmationInterrupt@@UEAAKXZ @ 0x1801BAC90 (-Release@CConfirmationInterrupt@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Initialize@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z @ 0x180342538 (-_Initialize@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z.c)
 */

__int64 __fastcall CConfirmationInterrupt::s_CreateInstance(const struct CONFIRMOP *a1, IID *riid, void **ppv)
{
  _QWORD *v6; // rax
  void *v7; // rbx
  HRESULT v8; // edi

  *ppv = 0LL;
  v6 = operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 11) = 0;
    *((_DWORD *)v6 + 12) = 0;
    *((_DWORD *)v6 + 13) = 0;
    *((_DWORD *)v6 + 14) = 0;
    *v6 = &CConfirmationInterrupt::`vftable'{for `IConfirmationInterrupt'};
    v6[1] = &CConfirmationInterrupt::`vftable'{for `IConfirmationDetails'};
    *((_DWORD *)v6 + 9) = 8;
    *((_DWORD *)v6 + 10) = 8;
    *((_DWORD *)v6 + 4) = 1;
    v6[8] = 0LL;
    v6[9] = 0LL;
    v6[10] = 0LL;
    v6[11] = 0LL;
    v8 = CConfirmationInterrupt::_Initialize((CConfirmationInterrupt *)v6, a1);
    if ( v8 >= 0 )
      v8 = QISearch(v7, &`CConfirmationInterrupt::QueryInterface'::`2'::qit, riid, ppv);
    CConfirmationInterrupt::Release((CConfirmationInterrupt *)v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
