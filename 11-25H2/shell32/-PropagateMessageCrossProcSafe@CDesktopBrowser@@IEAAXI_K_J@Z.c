/*
 * XREFs of ?PropagateMessageCrossProcSafe@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x18020268C
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18001537C (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x1801E77EC (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180085CC8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_39071906@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180202864 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_39071906@@@details@wil@@QEAA_NW4R.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18028FC3C (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$_Reallocate@$0A@@?$vector@PEBGV?$allocator@PEBG@std@@@std@@AEAAXAEA_K@Z @ 0x1802D8718 (--$_Reallocate@$0A@@-$vector@PEBGV-$allocator@PEBG@std@@@std@@AEAAXAEA_K@Z.c)
 *     ??$_Emplace_reallocate@AEBQEAUHWND__@@@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@AEAAPEAPEAUHWND__@@QEAPEAU2@AEBQEAU2@@Z @ 0x1804C55F4 (--$_Emplace_reallocate@AEBQEAUHWND__@@@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDesktopBrowser::PropagateMessageCrossProcSafe(HWND *this, UINT a2, WPARAM a3, LPARAM a4)
{
  const char *v6; // r9
  HWND Window; // rax
  HWND *v8; // rdi
  HWND *v9; // rbx
  DWORD CurrentProcessId; // r12d
  HWND *i; // r14
  HWND v12; // r15
  DWORD dwProcessId[2]; // [rsp+30h] [rbp-68h] BYREF
  __int128 v16; // [rsp+38h] [rbp-60h] BYREF
  HWND *v17; // [rsp+48h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_39071906>::__private_IsEnabled();
    if ( this[18] )
    {
      v16 = 0LL;
      v17 = 0LL;
      *(_QWORD *)dwProcessId = 4LL;
      std::vector<unsigned short const *>::_Reallocate<0>(&v16, dwProcessId);
      Window = GetWindow(this[18], 5u);
      v8 = v17;
      v9 = (HWND *)*((_QWORD *)&v16 + 1);
      while ( 1 )
      {
        *(_QWORD *)dwProcessId = Window;
        if ( !Window )
          break;
        if ( v9 == v8 )
        {
          std::vector<HWND__ *>::_Emplace_reallocate<HWND__ * const &>(&v16, v9, dwProcessId);
          v8 = v17;
          v9 = (HWND *)*((_QWORD *)&v16 + 1);
          Window = *(HWND *)dwProcessId;
        }
        else
        {
          *v9++ = Window;
          *((_QWORD *)&v16 + 1) = v9;
        }
        Window = GetWindow(Window, 2u);
      }
      CurrentProcessId = GetCurrentProcessId();
      for ( i = (HWND *)v16; i != v9; ++i )
      {
        v12 = *i;
        if ( IsWindow(*i) )
        {
          dwProcessId[0] = 0;
          if ( GetWindowThreadProcessId(v12, dwProcessId) )
          {
            if ( dwProcessId[0] == CurrentProcessId )
            {
              SendMessageW(v12, a2, a3, a4);
            }
            else if ( !PostMessageW(v12, a2, a3, a4) )
            {
              wil::details::in1diag3::_Log_GetLastError(
                retaddr,
                (void *)0xE03,
                (unsigned int)"shell\\shell32\\unicpp\\desktop.cpp",
                v6);
            }
          }
        }
      }
      if ( (_QWORD)v16 )
        std::_Deallocate<16,0>((void *)v16, (const struct std::nothrow_t *)(8 * ((__int64)((__int64)v8 - v16) >> 3)));
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(retaddr, (void *)0xE07, (int)"shell\\shell32\\unicpp\\desktop.cpp", v6);
  }
}
