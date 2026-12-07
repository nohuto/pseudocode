/*
 * XREFs of ??1CShallowContainerIterator@@QEAA@XZ
 * Callers:
 *     ?GetSortedAccountHistory@@YAJPEAV?$CCoSimpleArray@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@@@@Z
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CShallowContainerIterator::~CShallowContainerIterator(CShallowContainerIterator *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  SafeRelease<IShellItemArray>((__int64 *)this + 1);
}
