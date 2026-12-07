/*
 * XREFs of CPFDropTarget_CreateInstance
 * Callers:
 *     ?_AddItem@CCommonPlaceFolder@@CAJPEAUIShellItem@@@Z
 *     ?CreateViewObject@CCommonPlaceFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?Initialize@CPFDropTarget@@QEAAJXZ
 *     ?Release@CPFDropTarget@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPFDropTarget_CreateInstance(__int64 a1, __int64 a2, const IID *a3, void **a4)
{
  HRESULT v8; // edi
  CPFDropTarget *v9; // rax
  CPFDropTarget *v10; // rbx
  __int64 v11; // rcx

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = (CPFDropTarget *)operator new(0x40uLL);
  v10 = v9;
  if ( v9 )
  {
    *((_QWORD *)v9 + 2) = 0LL;
    *(_QWORD *)v9 = &CPFDropTarget::`vftable';
    *((_DWORD *)v9 + 2) = 1;
    *((_QWORD *)v9 + 4) = 0LL;
    v11 = (a1 + 40) & -(__int64)(a1 != 0);
    *((_QWORD *)v9 + 3) = v11;
    *((_QWORD *)v9 + 5) = 0LL;
    *((_QWORD *)v9 + 6) = a2;
    if ( v11 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
    }
    v8 = CPFDropTarget::Initialize(v10);
    if ( v8 >= 0 )
    {
      v8 = QISearch(v10, &`CAutoPlayVerb::QueryInterface'::`2'::qit, a3, a4);
    }
    CPFDropTarget::Release(v10);
  }
  return (unsigned int)v8;
}
