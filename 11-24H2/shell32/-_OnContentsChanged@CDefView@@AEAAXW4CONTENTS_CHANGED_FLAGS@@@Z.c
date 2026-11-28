/*
 * XREFs of ?_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z @ 0x1800A5E68
 * Callers:
 *     ?OnContentsChanged@CDefView@@UEAAJH@Z @ 0x1800A5BF0 (-OnContentsChanged@CDefView@@UEAAJH@Z.c)
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x1800C3134 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 * Callees:
 *     ?_OnDelayedContentsChanged@CDefView@@AEAAXXZ @ 0x1800A5FB0 (-_OnDelayedContentsChanged@CDefView@@AEAAXXZ.c)
 *     ?OperationEvent@CPerfTrackProvider@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x1800A6700 (-OperationEvent@CPerfTrackProvider@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

UINT_PTR __fastcall CDefView::_OnContentsChanged(__int64 a1, int a2)
{
  void (__fastcall *v3)(void *, const wchar_t *, __int64); // rax
  int v4; // eax
  void *ppvOut; // [rsp+40h] [rbp+8h] BYREF

  ppvOut = 0LL;
  *(_DWORD *)(a1 + 892) = a2;
  if ( IUnknown_QueryService((IUnknown *)a1, &IID_ITrackEvents, &GUID_f002a70d_e74b_4721_9243_5704338cfc2f, &ppvOut) >= 0 )
  {
    v3 = *(void (__fastcall **)(void *, const wchar_t *, __int64))(*(_QWORD *)ppvOut + 24LL);
    if ( (char *)v3 == (char *)CPerfTrackProvider::OperationEvent )
      CPerfTrackProvider::OperationEvent(ppvOut, L"ContentsChanged", 1LL, 0LL);
    else
      v3(ppvOut, L"ContentsChanged", 1LL);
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
