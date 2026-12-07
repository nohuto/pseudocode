/*
 * XREFs of ?FormatThreadProc@@YAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@VCSuppressAutoplay@@@@YAXPEAPEAVCSuppressAutoplay@@@Z
 *     ??0CSuppressAutoplay@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_RegisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ
 *     ?_UnregisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z
 *     ?CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z
 *     ?ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z
 *     ?GetCurrentEntry@@YAPEAUFORMATINFO@@PEAUHWND__@@PEAVCFormatEngine@@@Z
 *     ?Release@CFormatEngine@@UEAAKXZ
 *     ?SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z
 *     ?StuffFormatInfoPtr@@YAJPEAX@Z
 *     ?UnstuffFormatInfoPtr@@YAXXZ
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall FormatThreadProc(unsigned int *lpThreadParameter, __int64 a2, __int64 a3)
{
  IID *Ptr; // rbx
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
  unsigned int v15; // eax
  HWND v16; // rcx
  HWND v17; // rax
  int v18; // r15d
  CSuppressAutoplay *v19; // rax
  __int64 v20; // rcx
  __int64 v21; // r8
  _EVENT_DATA_DESCRIPTOR v23; // [rsp+30h] [rbp-38h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)lpThreadParameter,
      &ShellTask_Format_FormatThread_Start,
      a3,
      1u,
      &v23);
  }
  Ptr = 0LL;
  v5 = StuffFormatInfoPtr(lpThreadParameter);
  v23.Ptr = 0LL;
  if ( !v5 )
  {
    SetDriveWindowTitle(*((HWND *)lpThreadParameter + 13), (LPCWSTR)lpThreadParameter + 335, 0x7045u);
    DlgItem = GetDlgItem(*((HWND *)lpThreadParameter + 13), 28677);
    CurrentEntry = GetCurrentEntry(DlgItem, (struct CFormatEngine *)lpThreadParameter);
    v8 = CurrentEntry;
    if ( CurrentEntry )
    {
      *((_WORD *)lpThreadParameter + 334) = *((_WORD *)CurrentEntry + 1);
      v9 = GetDlgItem(*((HWND *)lpThreadParameter + 13), 28673);
      v10 = SendMessageW(v9, 0x147u, 0LL, 0LL);
      v11 = 0LL;
      if ( v10 != -1 )
      {
        v11 = v10;
      }
      v12 = lpThreadParameter[v11 + 174];
      v13 = GetDlgItem(*((HWND *)lpThreadParameter + 13), 28680);
      v14 = SendMessageW(v13, 0x147u, 0LL, 0LL);
      v15 = SendMessageW(v13, 0x150u, v14, 0LL);
      v16 = (HWND)*((_QWORD *)lpThreadParameter + 13);
      lpThreadParameter[36] = v15;
      v17 = GetDlgItem(v16, 28674);
      v18 = SendMessageW(v17, 0xF0u, 0LL, 0LL);
      v19 = (CSuppressAutoplay *)operator new(0x28uLL);
      v23.Ptr = (ULONGLONG)v19;
      if ( v19 )
      {
        v23.Ptr = (ULONGLONG)CSuppressAutoplay::CSuppressAutoplay(v19);
        Ptr = (IID *)v23.Ptr;
        if ( v23.Ptr )
        {
          *(_DWORD *)(v23.Ptr + 12) = lpThreadParameter[3];
          Ptr[1] = CLSID_FormatCancelAutoPlay;
          CSuppressAutoplay::_RegisterAutoplayCanceller(Ptr);
        }
      }
      else
      {
        Ptr = 0LL;
        v23.Ptr = 0LL;
      }
      CFormatEngine::ExecuteFormat((__int64)lpThreadParameter, v18, v12, (__int64)v8 + 136, (__int64)&FormatCallback);
      UnstuffFormatInfoPtr();
    }
  }
  if ( lpThreadParameter[209] )
  {
    if ( lpThreadParameter[31] )
    {
      CDBurn_SetHardwareCompatibilityWithUDF(lpThreadParameter[3], 1);
    }
    CDBurn_OnMediaChange(1, (const unsigned __int16 *)lpThreadParameter + 335);
  }
  if ( Ptr )
  {
    CSuppressAutoplay::_UnregisterAutoplayCanceller((CSuppressAutoplay *)Ptr);
    SafeRelease<CSuppressAutoplay>((CSuppressAutoplay **)&v23);
  }
  PostMessageW(*((HWND *)lpThreadParameter + 13), 0x500u, 0LL, 0LL);
  CFormatEngine::Release((CFormatEngine *)lpThreadParameter);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v20, &ShellTask_Format_FormatThread_Stop, v21, 1u, &v23);
  }
  return v5;
}
