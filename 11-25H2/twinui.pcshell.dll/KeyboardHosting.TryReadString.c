/*
 * XREFs of ?TryReadString@KeyboardHosting@@YA?AV?$optional@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAUHKEY__@@PEBG1@Z
 * Callers:
 *     ?ReadSnapshotFromRegistry@TextUIThemeManager@KeyboardHosting@@CA?AUSnapshot@12@XZ
 *     ?ReadThemeStringPair@TextUIThemeManager@KeyboardHosting@@CA?AUStringPair@Snapshot@12@PEBG@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall KeyboardHosting::TryReadString(__int64 a1, __int64 a2, const WCHAR *a3, const WCHAR *a4)
{
  const char *v7; // r9
  PVOID *pvData; // rax
  __int64 result; // rax
  PVOID *v10; // rax
  __int64 v11; // rcx
  PVOID *v12; // rax
  DWORD pcbData; // [rsp+40h] [rbp-58h] BYREF
  __int64 v14; // [rsp+48h] [rbp-50h]
  PVOID v15[2]; // [rsp+58h] [rbp-40h] BYREF
  __int128 v16; // [rsp+68h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  try
  {
    v14 = a1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl);
    pcbData = 0;
    if ( RegGetValueW(HKEY_CURRENT_USER, a3, a4, 2u, 0LL, 0LL, &pcbData) || !pcbData )
    {
      *(_BYTE *)(a1 + 32) = 0;
      result = a1;
    }
    else
    {
      *(_OWORD *)v15 = 0LL;
      *(_QWORD *)&v16 = 0LL;
      *((_QWORD *)&v16 + 1) = 7LL;
      LOWORD(v15[0]) = 0;
      std::wstring::resize((char *)v15, (char *)((unsigned __int64)pcbData >> 1));
      pvData = v15;
      if ( *((_QWORD *)&v16 + 1) > 7uLL )
      {
        pvData = (PVOID *)v15[0];
      }
      if ( RegGetValueW(HKEY_CURRENT_USER, a3, a4, 2u, 0LL, pvData, &pcbData) )
      {
        *(_BYTE *)(a1 + 32) = 0;
        std::wstring::_Tidy_deallocate(v15);
        result = a1;
      }
      else
      {
        std::wstring::resize((char *)v15, (char *)((unsigned __int64)pcbData >> 1));
        while ( (_QWORD)v16 )
        {
          v10 = v15;
          if ( *((_QWORD *)&v16 + 1) > 7uLL )
          {
            v10 = (PVOID *)v15[0];
          }
          v11 = v16 - 1;
          if ( *((_WORD *)v10 + v16 - 1) )
          {
            break;
          }
          v12 = v15;
          if ( *((_QWORD *)&v16 + 1) > 7uLL )
          {
            v12 = (PVOID *)v15[0];
          }
          *(_QWORD *)&v16 = v16 - 1;
          *((_WORD *)v12 + v11) = 0;
        }
        *(_OWORD *)a1 = *(_OWORD *)v15;
        *(_OWORD *)(a1 + 16) = v16;
        *(_QWORD *)&v16 = 0LL;
        *((_QWORD *)&v16 + 1) = 7LL;
        LOWORD(v15[0]) = 0;
        *(_BYTE *)(a1 + 32) = 1;
        std::wstring::_Tidy_deallocate(v15);
        result = a1;
      }
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xB6,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\keyboardregistryhelper.cpp",
      v7);
    *(_BYTE *)(v14 + 32) = 0;
    return v14;
  }
  return result;
}
