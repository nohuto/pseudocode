/*
 * XREFs of ??0CCommandStateBase@@QEAA@XZ @ 0x18003ED8C
 * Callers:
 *     CCommonCommandState_CreateInstance @ 0x18003DC00 (CCommonCommandState_CreateInstance.c)
 *     COpenSearchViewSiteState_CreateInstance @ 0x1802B0360 (COpenSearchViewSiteState_CreateInstance.c)
 *     CPlayCommandState_CreateInstance @ 0x1802B05C0 (CPlayCommandState_CreateInstance.c)
 *     CSyncCommandState_CreateInstance @ 0x1802B0960 (CSyncCommandState_CreateInstance.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x180040060 (--0CObjectWithSite@@QEAA@XZ.c)
 */

CCommandStateBase *__fastcall CCommandStateBase::CCommandStateBase(CCommandStateBase *this)
{
  __int64 v1; // rcx
  CCommandStateBase *result; // rax

  CObjectWithSite::CObjectWithSite(this);
  *(_DWORD *)(v1 + 32) = 1;
  *(_QWORD *)(v1 + 16) = &CCommandStateBase::`vftable'{for `IExplorerCommandState'};
  *(_QWORD *)v1 = &CCommandStateBase::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)(v1 + 24) = &CCommandStateBase::`vftable'{for `IInitializeCommand'};
  result = (CCommandStateBase *)v1;
  *(_QWORD *)(v1 + 40) = 0LL;
  *(_QWORD *)(v1 + 48) = 0LL;
  return result;
}
