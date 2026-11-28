/*
 * XREFs of ?_OnDelayedContentsChanged@CDefView@@AEAAXXZ @ 0x1800A5FB0
 * Callers:
 *     ?_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z @ 0x1800A5E68 (-_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800F3C78 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_ClearCachedSelection@CDefView@@AEAAXXZ @ 0x1800A618C (-_ClearCachedSelection@CDefView@@AEAAXXZ.c)
 *     ?OperationEvent@CPerfTrackProvider@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x1800A6700 (-OperationEvent@CPerfTrackProvider@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x1800A74D4 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_OnStateChange@CDefView@@AEAAJI@Z @ 0x18015F8A8 (-_OnStateChange@CDefView@@AEAAJI@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDefView::_OnDelayedContentsChanged(CDefView *this)
{
  __int64 v2; // r8
  __int64 v3; // rcx
  unsigned int v4; // edi
  void (__fastcall *v5)(void *, const wchar_t *, __int64, __int64, void **); // rax
  void *v6; // rdx
  void **v7; // [rsp+20h] [rbp-38h]
  void *ppvOut[2]; // [rsp+30h] [rbp-28h] BYREF

  CDefView::_ClearCachedSelection(this);
  ++*((_DWORD *)this + 249);
  if ( (*((_BYTE *)this + 892) & 1) != 0 )
    IUnknown_Exec(*((_QWORD *)this + 80), &CGID_Explorer, 73LL, 0LL, 0LL, 0LL);
  v3 = *((_DWORD *)this + 223) & 1;
  v4 = (*((_DWORD *)this + 223) & 1) != 0 ? 0xFFFFFFF6 : 0;
  if ( (_DWORD)v3 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
      goto LABEL_5;
    v6 = &Shell32_DefView_FireContentsChanged_Info;
  }
  else
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
      goto LABEL_5;
    v6 = &Shell32_DefView_FireFolderChanged_Info;
  }
  v7 = ppvOut;
  McGenEventWrite_EtwEventWriteTransfer(v3, v6, v2, 1LL);
LABEL_5:
  CDefView::_FireEvent(this, v4 + 217, 0LL);
  if ( (*((_BYTE *)this + 892) & 2) != 0 )
  {
    CDefView::_FireEvent(this, 220, 0LL);
    CDefView::_OnStateChange(this, 2u);
  }
  if ( !*((_DWORD *)this + 336) && *((_DWORD *)this + 339) && (*((_BYTE *)this + 892) & 1) != 0 )
    ++*((_DWORD *)this + 250);
  *((_DWORD *)this + 223) = 0;
  *((_DWORD *)this + 222) |= 0x800000u;
  ppvOut[0] = 0LL;
  if ( IUnknown_QueryService((IUnknown *)this, &IID_ITrackEvents, &GUID_f002a70d_e74b_4721_9243_5704338cfc2f, ppvOut) >= 0 )
  {
    v5 = *(void (__fastcall **)(void *, const wchar_t *, __int64, __int64, void **))(*(_QWORD *)ppvOut[0] + 24LL);
    if ( (char *)v5 == (char *)CPerfTrackProvider::OperationEvent )
      CPerfTrackProvider::OperationEvent(ppvOut[0], L"ContentsChanged", 1LL, 1LL);
    else
      v5(ppvOut[0], L"ContentsChanged", 1LL, 1LL, v7);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut[0] + 16LL))(ppvOut[0]);
  }
}
