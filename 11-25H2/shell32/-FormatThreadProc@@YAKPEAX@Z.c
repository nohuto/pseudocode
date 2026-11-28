/*
 * XREFs of ?FormatThreadProc@@YAKPEAX@Z @ 0x1801C0210
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z @ 0x1801C04B4 (-ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z.c)
 *     ?SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z @ 0x1801C06A4 (-SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z.c)
 *     ?GetCurrentEntry@@YAPEAUFORMATINFO@@PEAUHWND__@@PEAVCFormatEngine@@@Z @ 0x180227830 (-GetCurrentEntry@@YAPEAUFORMATINFO@@PEAUHWND__@@PEAVCFormatEngine@@@Z.c)
 *     ?StuffFormatInfoPtr@@YAJPEAX@Z @ 0x180227984 (-StuffFormatInfoPtr@@YAJPEAX@Z.c)
 *     ?Release@CFormatEngine@@UEAAKXZ @ 0x18022B780 (-Release@CFormatEngine@@UEAAKXZ.c)
 *     ??0CSuppressAutoplay@@QEAA@XZ @ 0x18022E05C (--0CSuppressAutoplay@@QEAA@XZ.c)
 *     ?UnstuffFormatInfoPtr@@YAXXZ @ 0x18022F9C8 (-UnstuffFormatInfoPtr@@YAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$SafeRelease@VCSuppressAutoplay@@@@YAXPEAPEAVCSuppressAutoplay@@@Z @ 0x18024B380 (--$SafeRelease@VCSuppressAutoplay@@@@YAXPEAPEAVCSuppressAutoplay@@@Z.c)
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z @ 0x18024C45C (-CDBurn_OnMediaChange@@YAJHPEBG@Z.c)
 *     ?CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z @ 0x18024C574 (-CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z.c)
 *     ?_RegisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ @ 0x180390830 (-_RegisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ.c)
 *     ?_UnregisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ @ 0x1803908F8 (-_UnregisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ.c)
 */

__int64 __fastcall FormatThreadProc(__int64 a1, __int64 a2, __int64 a3)
{
  GUID *v4; // rbx
  unsigned int v5; // esi
  HWND DlgItem; // rax
  struct FORMATINFO *CurrentEntry; // rax
  struct FORMATINFO *v8; // rbp
  HWND v9; // rax
  unsigned int v10; // eax
  __int64 v11; // rcx
  unsigned int v12; // r14d
  HWND v13; // rbx
  int v14; // eax
  int v15; // eax
  HWND v16; // rcx
  HWND v17; // rax
  unsigned int v18; // r15d
  CSuppressAutoplay *v19; // rax
  __int64 v20; // rcx
  __int64 v21; // r8
  _QWORD v23[2]; // [rsp+30h] [rbp-38h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(a1, &ShellTask_Format_FormatThread_Start, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v23);
  v4 = 0LL;
  v5 = StuffFormatInfoPtr((void *)a1);
  v23[0] = 0LL;
  if ( !v5 )
  {
    SetDriveWindowTitle(*(HWND *)(a1 + 104), (LPCWSTR)(a1 + 670), 0x7045u);
    DlgItem = GetDlgItem(*(HWND *)(a1 + 104), 28677);
    CurrentEntry = GetCurrentEntry(DlgItem, (struct CFormatEngine *)a1);
    v8 = CurrentEntry;
    if ( CurrentEntry )
    {
      *(_WORD *)(a1 + 668) = *((_WORD *)CurrentEntry + 1);
      v9 = GetDlgItem(*(HWND *)(a1 + 104), 28673);
      v10 = SendMessageW(v9, 0x147u, 0LL, 0LL);
      v11 = 0LL;
      if ( v10 != -1 )
        v11 = v10;
      v12 = *(_DWORD *)(a1 + 4 * v11 + 696);
      v13 = GetDlgItem(*(HWND *)(a1 + 104), 28680);
      v14 = SendMessageW(v13, 0x147u, 0LL, 0LL);
      v15 = SendMessageW(v13, 0x150u, v14, 0LL);
      v16 = *(HWND *)(a1 + 104);
      *(_DWORD *)(a1 + 144) = v15;
      v17 = GetDlgItem(v16, 28674);
      v18 = SendMessageW(v17, 0xF0u, 0LL, 0LL);
      v19 = (CSuppressAutoplay *)operator new(v5 + 40);
      v23[0] = v19;
      if ( v19 )
      {
        v23[0] = CSuppressAutoplay::CSuppressAutoplay(v19);
        v4 = (GUID *)v23[0];
        if ( v23[0] )
        {
          *(_DWORD *)(v23[0] + 12LL) = *(_DWORD *)(a1 + 12);
          v4[1] = CLSID_FormatCancelAutoPlay;
          CSuppressAutoplay::_RegisterAutoplayCanceller((CSuppressAutoplay *)v4);
        }
      }
      else
      {
        v4 = 0LL;
        v23[0] = 0LL;
      }
      CFormatEngine::ExecuteFormat(a1, v18, v12, (char *)v8 + 136, &FormatCallback);
      UnstuffFormatInfoPtr();
    }
  }
  if ( *(_DWORD *)(a1 + 836) )
  {
    if ( *(_DWORD *)(a1 + 124) )
      CDBurn_SetHardwareCompatibilityWithUDF(*(_DWORD *)(a1 + 12), 1);
    CDBurn_OnMediaChange(1, (const unsigned __int16 *)(a1 + 670));
  }
  if ( v4 )
  {
    CSuppressAutoplay::_UnregisterAutoplayCanceller((CSuppressAutoplay *)v4);
    SafeRelease<CSuppressAutoplay>(v23);
  }
  PostMessageW(*(HWND *)(a1 + 104), 0x500u, 0LL, 0LL);
  CFormatEngine::Release((CFormatEngine *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v20,
      &ShellTask_Format_FormatThread_Stop,
      v21,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v23);
  return v5;
}
