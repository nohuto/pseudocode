/*
 * XREFs of CDiscImageMountVerb_CreateInstance @ 0x180454570
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CExecuteCommandBase@@UEAAKXZ @ 0x18014E140 (-Release@CExecuteCommandBase@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ??0CExecuteCommandBase@@QEAA@XZ @ 0x18024A788 (--0CExecuteCommandBase@@QEAA@XZ.c)
 *     ?QueryInterface@CDiscImageMountVerb@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180453260 (-QueryInterface@CDiscImageMountVerb@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CDiscImageMountVerb_CreateInstance(__int64 a1, IID *a2, void **a3)
{
  CExecuteCommandBase *v5; // rax
  CExecuteCommandBase *v6; // rbx
  unsigned int Interface; // edi

  *a3 = 0LL;
  v5 = (CExecuteCommandBase *)operator new(0x98uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    memset_0(v5, 0, 0x98uLL);
    CExecuteCommandBase::CExecuteCommandBase(v6);
    *((_QWORD *)v6 + 2) = &CDiscImageMountVerb::`vftable'{for `IExecuteCommand'};
    *(_QWORD *)v6 = &CDiscImageMountVerb::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v6 + 3) = &CDiscImageMountVerb::`vftable'{for `IObjectWithAssociationElement'};
    *((_QWORD *)v6 + 4) = &CDiscImageMountVerb::`vftable'{for `IObjectWithSelection'};
    *((_QWORD *)v6 + 14) = &CDiscImageMountVerb::`vftable'{for `IExplorerCommand'};
    *((_QWORD *)v6 + 15) = &CDiscImageMountVerb::`vftable'{for `IVerifyingTrustInputs'};
    *((_QWORD *)v6 + 16) = 0LL;
    *((_QWORD *)v6 + 17) = 0LL;
    *((_QWORD *)v6 + 18) = 0LL;
    Interface = CDiscImageMountVerb::QueryInterface(v6, a2, a3);
    CExecuteCommandBase::Release(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return Interface;
}
