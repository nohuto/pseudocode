/*
 * XREFs of CreateInstance_CIconSizeCommand_
 * Callers:
 *     CIconSizeCommand_CreateInstance
 * Callees:
 *     ??0CIconSizeCommand@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?QueryInterface@CExplorerCommandBase@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CreateInstance_CIconSizeCommand_(struct _GUID *a1, void **a2)
{
  CIconSizeCommand *v4; // rax
  CIconSizeCommand *v5; // rax
  CExplorerCommandBase *v6; // rbx
  HRESULT (__fastcall *v7)(CExplorerCommandBase *, const struct _GUID *, void **); // rax
  HRESULT Interface; // eax
  unsigned int v9; // edi

  *a2 = 0LL;
  v4 = (CIconSizeCommand *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = CIconSizeCommand::CIconSizeCommand(v4);
    v6 = v5;
    if ( v5 )
    {
      (*(void (__fastcall **)(CIconSizeCommand *))(*(_QWORD *)v5 + 8LL))(v5);
    }
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = **(HRESULT (__fastcall ***)(CExplorerCommandBase *, const struct _GUID *, void **))v6;
    if ( v7 == CExplorerCommandBase::QueryInterface )
    {
      Interface = CExplorerCommandBase::QueryInterface(v6, a1, a2);
    }
    else
    {
      Interface = v7(v6, a1, a2);
    }
    v9 = Interface;
  }
  else
  {
    v9 = -2147024882;
  }
  if ( v6 )
  {
    (*(void (__fastcall **)(CExplorerCommandBase *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v9;
}
