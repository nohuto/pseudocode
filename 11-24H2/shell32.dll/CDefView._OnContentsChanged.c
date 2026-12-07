/*
 * XREFs of ?_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z
 * Callers:
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ
 *     ?OnContentsChanged@CDefView@@UEAAJH@Z
 * Callees:
 *     ?_OnDelayedContentsChanged@CDefView@@AEAAXXZ
 *     ?OperationEvent@CPerfTrackProvider@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

UINT_PTR __fastcall CDefView::_OnContentsChanged(__int64 a1, int a2)
{
  __int64 (__fastcall *v3)(__int64, const wchar_t *, int, int); // rax
  int v4; // eax
  void *ppvOut; // [rsp+40h] [rbp+8h] BYREF

  ppvOut = 0LL;
  *(_DWORD *)(a1 + 892) = a2;
  if ( IUnknown_QueryService((IUnknown *)a1, &IID_ITrackEvents, &GUID_f002a70d_e74b_4721_9243_5704338cfc2f, &ppvOut) >= 0 )
  {
    v3 = *(__int64 (__fastcall **)(__int64, const wchar_t *, int, int))(*(_QWORD *)ppvOut + 24LL);
    if ( v3 == CPerfTrackProvider::OperationEvent )
    {
      CPerfTrackProvider::OperationEvent((__int64)ppvOut, L"ContentsChanged", 1, 0);
    }
    else
    {
      ((void (__fastcall *)(void *, const wchar_t *, __int64))v3)(ppvOut, L"ContentsChanged", 1LL);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  v4 = *(_DWORD *)(a1 + 888);
  if ( (v4 & 0x200000) != 0 )
  {
    *(_DWORD *)(a1 + 888) = v4 | 0x400000;
  }
  else
  {
    *(_DWORD *)(a1 + 888) = v4 | 0x200000;
    CDefView::_OnDelayedContentsChanged((CDefView *)a1);
  }
  return SetTimer(*(HWND *)(a1 + 720), 3uLL, 0x64u, 0LL);
}
