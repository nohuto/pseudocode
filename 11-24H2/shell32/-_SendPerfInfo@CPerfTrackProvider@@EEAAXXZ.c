/*
 * XREFs of ?_SendPerfInfo@CPerfTrackProvider@@EEAAXXZ @ 0x18019C500
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x18002F2A0 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CPerfTrackProvider::_SendPerfInfo(CPerfTrackProvider *this)
{
  HWND v2; // rcx
  __int64 v3; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
    McTemplateU0q_EtwEventWriteTransfer(
      (__int64)this,
      (__int64)&Shell32_ExplorerBrowser_Ready_Info,
      *((unsigned int *)this + 29));
  v2 = (HWND)*((_QWORD *)this + 13);
  *((_DWORD *)this + 23) = 1;
  if ( v2 )
    PostMessageW(v2, *((_DWORD *)this + 28), 0LL, 0LL);
  v3 = *((_QWORD *)this + 12);
  if ( v3 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 40LL))(v3, *((unsigned int *)this + 29));
}
