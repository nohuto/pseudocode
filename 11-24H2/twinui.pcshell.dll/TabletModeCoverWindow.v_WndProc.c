/*
 * XREFs of ?v_WndProc@TabletModeCoverWindow@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CoverWindowAcc_CreateInstance@@YAJPEAUHWND__@@PEBGPEAUIRawElementProviderFragment@@AEBU_GUID@@PEAPEAX@Z
 *     ?InitializeInstance@TabletModeCoverWindow@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?OnPointerUp@TabletModeCoverWindow@@AEAAXXZ
 *     ?ScaleFactorChanged@TabletModeCoverWindow@@AEAAXXZ
 */

LONG_PTR __fastcall TabletModeCoverWindow::v_WndProc(RTL_SRWLOCK *this, HWND a2, UINT a3, WPARAM a4, LPARAM lParam)
{
  __int64 v5; // rsi
  void **p_Ptr; // r14
  HWND *v13; // rdi
  const struct _GUID *v14; // r9
  int Instance; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v5 = 0LL;
  if ( a3 > 0x202 )
  {
    if ( a3 != 582 )
    {
      if ( a3 != 583 )
      {
        if ( a3 == 1025 )
        {
          TabletModeCoverWindow::InitializeInstance((TabletModeCoverWindow *)&this[-12]);
          return v5;
        }
        if ( a3 == 32769 && (a4 & 1) != 0 )
        {
          TabletModeCoverWindow::ScaleFactorChanged(this - 12);
        }
        return DefWindowProcW(a2, a3, a4, lParam);
      }
LABEL_26:
      TabletModeCoverWindow::OnPointerUp(this - 12);
      return v5;
    }
LABEL_27:
    BYTE4(this[15].Ptr) = 1;
    return v5;
  }
  if ( a3 == 514 )
  {
    goto LABEL_26;
  }
  if ( a3 != 16 )
  {
    if ( a3 != 21 )
    {
      switch ( a3 )
      {
        case 0x21u:
          return 3LL;
        case 0x3Du:
          if ( lParam == -25 )
          {
            p_Ptr = &this[11].Ptr;
            if ( this[11].Ptr )
            {
              v13 = (HWND *)&this[1];
            }
            else
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&this[11]);
              v13 = (HWND *)&this[1];
              Instance = CoverWindowAcc_CreateInstance(*v13, L"TabletModeCoverWindow", 0LL, v14, p_Ptr);
              if ( Instance < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  213LL,
                  (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp",
                  (const char *)(unsigned int)Instance);
              }
            }
            if ( *p_Ptr )
            {
              return UiaReturnRawElementProvider(*v13, a4, -25LL, (IRawElementProviderSimple *)*p_Ptr);
            }
          }
          break;
        case 0x201u:
          goto LABEL_27;
      }
    }
    return DefWindowProcW(a2, a3, a4, lParam);
  }
  return v5;
}
