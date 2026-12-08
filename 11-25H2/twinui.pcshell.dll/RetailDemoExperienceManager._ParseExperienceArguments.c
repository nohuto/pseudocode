/*
 * XREFs of ?_ParseExperienceArguments@RetailDemoExperienceManager@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     ?LaunchApplication@RetailDemoExperienceManager@@UEAAJPEAUHSTRING__@@00@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ?_ParseScreenInt@RetailDemoExperienceManager@@CAHAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N1@Z
 *     ?_ParseScreenRect@RetailDemoExperienceManager@@CA?AUtagRECT@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?_SetDefaults@RetailDemoExperienceManager@@AEAAXXZ
 *     ?_SplitString@RetailDemoExperienceManager@@CA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@G@Z
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHQEBG@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
void __fastcall RetailDemoExperienceManager::_ParseExperienceArguments(__int64 a1)
{
  __int64 *v2; // rdx
  _RTL_CRITICAL_SECTION *v3; // rsi
  _RTL_CRITICAL_SECTION *v4; // r14
  char *v5; // rbx
  _QWORD *v6; // rcx
  DWORD pdwDefaultLayout; // [rsp+20h] [rbp-29h] BYREF
  _QWORD v8[3]; // [rsp+28h] [rbp-21h] BYREF
  char *v9[3]; // [rsp+40h] [rbp-9h] BYREF
  __int128 v10; // [rsp+58h] [rbp+Fh] BYREF
  void *v11[4]; // [rsp+68h] [rbp+1Fh] BYREF

  RetailDemoExperienceManager::_SetDefaults((RetailDemoExperienceManager *)a1);
  RetailDemoExperienceManager::_SplitString(v8, v2, 38);
  v3 = (_RTL_CRITICAL_SECTION *)v8[0];
  v4 = (_RTL_CRITICAL_SECTION *)v8[1];
  while ( v3 != v4 )
  {
    std::wstring::wstring((__int64)v11, v3);
    RetailDemoExperienceManager::_SplitString(v9, (__int64 *)v11, 61);
    v5 = v9[0];
    if ( (unsigned int)std::wstring::compare(v9[0], (char *)L"zBand") )
    {
      if ( (unsigned int)std::wstring::compare(v5, (char *)L"topmost") )
      {
        if ( (unsigned int)std::wstring::compare(v5, (char *)L"docked") )
        {
          if ( (unsigned int)std::wstring::compare(v5, (char *)L"dockedSide") )
          {
            if ( (unsigned int)std::wstring::compare(v5, (char *)L"adjustDesktop") )
            {
              if ( (unsigned int)std::wstring::compare(v5, (char *)L"dockedWidth") )
              {
                if ( (unsigned int)std::wstring::compare(v5, (char *)L"dockedMargin") )
                {
                  if ( (unsigned int)std::wstring::compare(v5, (char *)L"dockedHeight") )
                  {
                    if ( !(unsigned int)std::wstring::compare(v5, (char *)L"floatingRect") )
                    {
                      *(_OWORD *)(a1 + 364) = *RetailDemoExperienceManager::_ParseScreenRect(&v10, (__int64 *)v5 + 4);
                    }
                  }
                  else
                  {
                    *(_DWORD *)(a1 + 360) = RetailDemoExperienceManager::_ParseScreenInt((const wchar_t *)v5 + 16, 0, 0);
                  }
                }
                else
                {
                  *(_DWORD *)(a1 + 356) = RetailDemoExperienceManager::_ParseScreenInt((const wchar_t *)v5 + 16, 1, 0);
                }
              }
              else
              {
                *(_DWORD *)(a1 + 352) = RetailDemoExperienceManager::_ParseScreenInt((const wchar_t *)v5 + 16, 1, 0);
              }
            }
            else
            {
              *(_BYTE *)(a1 + 381) = (unsigned int)std::wstring::compare(v5 + 32, (char *)L"true") == 0;
            }
          }
          else
          {
            *(_BYTE *)(a1 + 382) = (unsigned int)std::wstring::compare(v5 + 32, (char *)L"right") == 0;
            pdwDefaultLayout = 0;
            GetProcessDefaultLayout(&pdwDefaultLayout);
            if ( pdwDefaultLayout == 1 )
            {
              *(_BYTE *)(a1 + 382) = *(_BYTE *)(a1 + 382) == 0;
            }
          }
        }
        else
        {
          *(_BYTE *)(a1 + 380) = (unsigned int)std::wstring::compare(v5 + 32, (char *)L"true") == 0;
        }
      }
      else
      {
        *(_BYTE *)(a1 + 348) = (unsigned int)std::wstring::compare(v5 + 32, (char *)L"true") == 0;
      }
    }
    else
    {
      v6 = v5 + 32;
      if ( *((_QWORD *)v5 + 7) > 7uLL )
      {
        v6 = (_QWORD *)*v6;
      }
      *(_DWORD *)(a1 + 344) = _o__wtol((__int64)v6);
    }
    std::vector<std::wstring>::_Tidy((__int64)v9);
    std::wstring::_Tidy_deallocate(v11);
    v3 = (_RTL_CRITICAL_SECTION *)((char *)v3 + 32);
  }
  std::vector<std::wstring>::_Tidy((__int64)v8);
}
