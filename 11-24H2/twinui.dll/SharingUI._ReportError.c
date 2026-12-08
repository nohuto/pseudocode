/*
 * XREFs of ?_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z
 * Callers:
 *     ?_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z
 * Callees:
 *     ?_StopTimers@SharingUI@@AEAAXXZ
 *     ?_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z
 *     ?_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z
 *     ?_UpdateDescription@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z
 *     __security_check_cookie
 *     McTemplateU0z_EventWriteTransfer
 */

void __fastcall SharingUI::_ReportError(__int64 a1, char a2, UINT a3, WCHAR *a4)
{
  int v8; // ebp
  unsigned __int16 v9; // ax
  struct DirectUI::Element *Descendent; // rax
  int StringWithSourceTitle; // edi
  unsigned __int16 v12; // ax
  struct DirectUI::Element *v13; // rax
  unsigned __int16 v14; // ax
  struct DirectUI::Element *v15; // rcx
  __int64 v16; // r14
  WCHAR *v17; // rdx
  int v18; // esi
  const wchar_t *v19; // rcx
  unsigned __int16 v20; // ax
  struct DirectUI::Element *v21; // rax
  __int64 v22; // r8
  struct DirectUI::Element *v23; // [rsp+40h] [rbp-258h] BYREF
  WCHAR Buffer[256]; // [rsp+50h] [rbp-248h] BYREF

  SharingUI::_StopTimers((SharingUI *)a1);
  v23 = 0LL;
  v8 = a2 & 1;
  if ( (a2 & 1) != 0 )
  {
    v9 = StrToID((__int64)L"eMainViewContent");
    Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent(a1, v9);
    StringWithSourceTitle = CDUIResourceManager::CreateElement(
                              (CDUIResourceManager *)g_SharingAndDevicesDUILifetimeManager,
                              L"InlineErrorContainer",
                              0LL,
                              Descendent,
                              0LL,
                              &v23);
    if ( StringWithSourceTitle < 0 )
    {
      goto LABEL_19;
    }
    v12 = StrToID((__int64)L"eDescription");
    v13 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)v23, v12);
    SharingUI::_UpdateDescription((SharingUI *)a1, v13);
    v14 = StrToID((__int64)L"eInlineErrorText");
    v15 = v23;
  }
  else
  {
    StringWithSourceTitle = 0;
    v14 = StrToID((__int64)L"eGeneralErrorText");
    v15 = (struct DirectUI::Element *)a1;
  }
  v16 = DirectUI::Element::FindDescendent((__int64)v15, v14);
  if ( a4 )
  {
    v17 = a4;
  }
  else
  {
    if ( (a2 & 2) != 0 )
    {
      StringWithSourceTitle = GenerateStringWithSourceTitle(
                                *(_DWORD *)(a1 + 328),
                                *(const WCHAR **)(a1 + 264),
                                *(HWND *)(a1 + 240),
                                0,
                                a3,
                                Buffer);
      if ( StringWithSourceTitle < 0 )
      {
        goto LABEL_19;
      }
    }
    else
    {
      if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, a3, Buffer, 255) - 1) > 0xFE )
      {
        goto LABEL_19;
      }
      StringWithSourceTitle = 0;
    }
    v17 = Buffer;
  }
  DirectUI::Element::SetContentString(v16, (__int64)v17);
  if ( (a2 & 1) != 0 )
  {
    StringWithSourceTitle = SharingUI::_TransitionContentTo((SharingUI *)a1, v23);
  }
  if ( StringWithSourceTitle >= 0 )
  {
    v18 = a2 & 4;
    v19 = L"eMainView";
    if ( !v8 )
    {
      v19 = L"eGeneralError";
    }
    v20 = StrToID((__int64)v19);
    v21 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent(a1, v20);
    LOBYTE(v22) = v18 != 0;
    SharingUI::_TransitionViewTo((SharingUI *)a1, v21, v22);
  }
LABEL_19:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
  {
    McTemplateU0z_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &PerfTrack_Share_InvokeToErrorShown_Stop,
      *(const wchar_t **)(a1 + 264));
  }
}
