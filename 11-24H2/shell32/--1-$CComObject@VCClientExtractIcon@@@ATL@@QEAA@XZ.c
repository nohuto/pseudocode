/*
 * XREFs of ??1?$CComObject@VCClientExtractIcon@@@ATL@@QEAA@XZ @ 0x180407C30
 * Callers:
 *     ??_G?$CComObject@VCClientExtractIcon@@@ATL@@QEAAPEAXI@Z @ 0x180407CB4 (--_G-$CComObject@VCClientExtractIcon@@@ATL@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?InitNew@CClientExtractIcon@@UEAAJXZ @ 0x180408330 (-InitNew@CClientExtractIcon@@UEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ATL::CComObject<CClientExtractIcon>::~CComObject<CClientExtractIcon>(__int64 a1)
{
  CClientExtractIcon *v2; // rcx

  *(_QWORD *)a1 = &ATL::CComObject<CClientExtractIcon>::`vftable'{for `IShellExtInit'};
  *(_QWORD *)(a1 + 8) = &ATL::CComObject<CClientExtractIcon>::`vftable'{for `IExtractIconW'};
  *(_QWORD *)(a1 + 16) = &ATL::CComObject<CClientExtractIcon>::`vftable'{for `IExtractIconA'};
  *(_QWORD *)(a1 + 24) = &ATL::CComObject<CClientExtractIcon>::`vftable'{for `IContextMenu'};
  v2 = (CClientExtractIcon *)(a1 + 32);
  *(_QWORD *)v2 = &ATL::CComObject<CClientExtractIcon>::`vftable'{for `IPersistPropertyBag'};
  *(_QWORD *)(a1 + 40) = &ATL::CComObject<CClientExtractIcon>::`vftable'{for `IServiceProvider'};
  *(_QWORD *)(a1 + 48) = &ATL::CComObject<CClientExtractIcon>::`vftable'{for `IShellFolder'};
  *(_QWORD *)(a1 + 56) = &ATL::CComObject<CClientExtractIcon>::`vftable'{for `ICreatingProcess'};
  *(_DWORD *)(a1 + 64) = 1;
  _InterlockedDecrement(&dword_180744DC8);
  return CClientExtractIcon::InitNew(v2);
}
