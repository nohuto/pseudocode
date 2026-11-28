/*
 * XREFs of ?s_CreateInstance@CConflictInterrupt@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUIConflictOperationScheduler@@AEBU_GUID@@PEAPEAX@Z @ 0x1801D9BAC
 * Callers:
 *     SHELL32_CreateConflictInterrupt @ 0x180303B80 (SHELL32_CreateConflictInterrupt.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CConflictInterrupt@@UEAAKXZ @ 0x180338690 (-Release@CConflictInterrupt@@UEAAKXZ.c)
 *     ?_Initialize@CConflictInterrupt@@AEAAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUIConflictOperationScheduler@@@Z @ 0x18033B188 (-_Initialize@CConflictInterrupt@@AEAAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PE.c)
 */

__int64 __fastcall CConflictInterrupt::s_CreateInstance(
        const struct CONFIRM_CONFLICT_PARAMS *a1,
        struct ISyncMgrConflictItems *a2,
        struct IConflictOperationScheduler *a3,
        IID *riid,
        void **ppv)
{
  HRESULT v9; // edi
  _QWORD *v10; // rax
  void *v11; // rbx

  *ppv = 0LL;
  if ( (unsigned int)(*((_DWORD *)a1 + 3) - 1) <= 1 )
  {
    v10 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v10;
    if ( v10 )
    {
      *((_DWORD *)v10 + 8) = 0;
      *v10 = &CConflictInterrupt::`vftable'{for `IConflictInterrupt'};
      v10[1] = &CConflictInterrupt::`vftable'{for `IConflictInterruptFilter'};
      v10[2] = &CConflictInterrupt::`vftable'{for `IConflictItemDataCallback'};
      *((_DWORD *)v10 + 6) = 1;
      *((_DWORD *)v10 + 7) = 8;
      *((_DWORD *)v10 + 9) = 2;
      v10[5] = 0LL;
      v10[6] = 0LL;
      v10[7] = 0LL;
      v9 = CConflictInterrupt::_Initialize((CConflictInterrupt *)v10, a1, a2, a3);
      if ( v9 >= 0 )
        v9 = QISearch(v11, &`CConflictInterrupt::QueryInterface'::`2'::qit, riid, ppv);
      CConflictInterrupt::Release((CConflictInterrupt *)v11);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v9;
}
