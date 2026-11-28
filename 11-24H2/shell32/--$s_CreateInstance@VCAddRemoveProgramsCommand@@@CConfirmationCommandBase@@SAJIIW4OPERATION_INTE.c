/*
 * XREFs of ??$s_CreateInstance@VCAddRemoveProgramsCommand@@@CConfirmationCommandBase@@SAJIIW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@AEBU_GUID@@PEAPEAX@Z @ 0x180335CB8
 * Callers:
 *     ?GetCustomCommands@CConfirmationInterrupt@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180337250 (-GetCustomCommands@CConfirmationInterrupt@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CConfirmationCommandBase@@IEAA@XZ @ 0x180335FB4 (--0CConfirmationCommandBase@@IEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CConfirmationCommandBase::s_CreateInstance<CAddRemoveProgramsCommand>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  CConfirmationCommandBase *v5; // rbx
  unsigned int v6; // edi

  v5 = (CConfirmationCommandBase *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    *(_OWORD *)v5 = 0LL;
    *((_QWORD *)v5 + 2) = 0LL;
    CConfirmationCommandBase::CConfirmationCommandBase(v5);
    *(_QWORD *)v5 = &CAddRemoveProgramsCommand::`vftable';
    *((_DWORD *)v5 + 3) = 33248;
    *((_DWORD *)v5 + 4) = 33249;
    *((_DWORD *)v5 + 5) = 8;
    v6 = ((__int64 (__fastcall *)(CConfirmationCommandBase *, GUID *, __int64))CAddRemoveProgramsCommand::`vftable')(
           v5,
           &GUID_51525841_daae_4204_bef4_e7628582450f,
           a5);
    (*(void (__fastcall **)(CConfirmationCommandBase *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
