/*
 * XREFs of ?GetStringFromClickForceValue@CInputTouchPadSingleton@Input@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ClickForceValue@23@@Z @ 0x1801C5438
 * Callers:
 *     ?GetValue@CInputTouchPadClickForceList@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801BE7D0 (-GetValue@CInputTouchPadClickForceList@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180024558 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Input::CInputTouchPadSingleton::GetStringFromClickForceValue(
        __int64 a1,
        __int64 a2,
        int a3)
{
  const wchar_t *v5; // rdx

  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  if ( a3 )
  {
    if ( a3 == 50 )
      v5 = L"SystemSettings_Input_Touch_ClickForce_Medium";
    else
      v5 = L"SystemSettings_Input_Touch_ClickForce_Heavy";
  }
  else
  {
    v5 = L"SystemSettings_Input_Touch_ClickForce_Light";
  }
  std::wstring::assign(a2, (__int64)v5);
  return a2;
}
