/*
 * XREFs of ?_SetItemPosition@CListViewHost@@AEAAXHHH@Z
 * Callers:
 *     ?_SyncPositions@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CListViewHost::_SetItemPosition(CListViewHost *this, __int64 a2, int a3, int a4)
{
  __int64 v4; // rcx
  _DWORD v5[2]; // [rsp+20h] [rbp-18h] BYREF

  *((_DWORD *)this + 222) |= 1u;
  v4 = *((_QWORD *)this + 114);
  v5[0] = a3;
  v5[1] = a4;
  (*(void (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)v4 + 368LL))(v4, a2, v5);
}
