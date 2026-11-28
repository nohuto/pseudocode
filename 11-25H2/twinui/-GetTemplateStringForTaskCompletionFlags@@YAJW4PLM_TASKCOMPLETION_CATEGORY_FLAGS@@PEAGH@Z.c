/*
 * XREFs of ?GetTemplateStringForTaskCompletionFlags@@YAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PEAGH@Z @ 0x18014B240
 * Callers:
 *     ?GetTaskCompletionFormatString@CAppCrusher@@UEAAJ_KPEAPEAUHSTRING__@@@Z @ 0x180148B10 (-GetTaskCompletionFormatString@CAppCrusher@@UEAAJ_KPEAPEAUHSTRING__@@@Z.c)
 *     ?_SetDUIInfoText@CAppCrusherPopup@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18014BC78 (-_SetDUIInfoText@CAppCrusherPopup@@AEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetTemplateStringForTaskCompletionFlags(int a1, WCHAR *a2)
{
  UINT v3; // edx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (a1 & 8) != 0 )
  {
    v3 = 10803;
  }
  else if ( (a1 & 4) != 0 )
  {
    v3 = 10804;
  }
  else if ( (a1 & 2) != 0 )
  {
    v3 = 10805;
  }
  else if ( (a1 & 0x100) != 0 )
  {
    v3 = 10806;
  }
  else if ( (a1 & 0x200) != 0 )
  {
    v3 = 10807;
  }
  else if ( (a1 & 0x400) != 0 )
  {
    v3 = 10808;
  }
  else if ( (a1 & 0x800) != 0 )
  {
    v3 = 10809;
  }
  else if ( (a1 & 0x20000) != 0 )
  {
    v3 = 10811;
  }
  else
  {
    v3 = (a1 & 0x40) != 0 ? 10812 : 10803;
  }
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, v3, a2, 260) - 1) <= 0x103 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x39,
    (__int64)"shell\\twinui\\appcrusher\\lib\\appcrusherpopup.cpp",
    (const char *)0x8007007ALL);
  return 2147942522LL;
}
