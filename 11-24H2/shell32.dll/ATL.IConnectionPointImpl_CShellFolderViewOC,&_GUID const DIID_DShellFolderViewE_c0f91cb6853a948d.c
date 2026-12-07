/*
 * XREFs of ?GetConnectionPointContainer@?$IConnectionPointImpl@VCShellFolderViewOC@@$1?DIID_DShellFolderViewEvents@@3U_GUID@@BVCComDynamicUnkArray@ATL@@@ATL@@UEAAJPEAPEAUIConnectionPointContainer@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ATL::IConnectionPointImpl<CShellFolderViewOC,&_GUID const DIID_DShellFolderViewEvents,ATL::CComDynamicUnkArray>::GetConnectionPointContainer(
        __int64 a1,
        __int64 a2)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, __int64); // rcx

  v2 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64))((a1 - 40) & -(__int64)(a1 != 0));
  return (**v2)(v2, &IID_IConnectionPointContainer, a2);
}
