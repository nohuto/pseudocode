/*
 * XREFs of ?_CheckPaneVisibility@CDUISizerElement@@AEAAXXZ @ 0x1800AD804
 * Callers:
 *     ?LayoutInitialized@CDUISizerElement@@UEAAJXZ @ 0x1800AD510 (-LayoutInitialized@CDUISizerElement@@UEAAJXZ.c)
 * Callees:
 *     ?IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z @ 0x18005FCB8 (-IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

void __fastcall CDUISizerElement::_CheckPaneVisibility(CDUISizerElement *this)
{
  unsigned int *v1; // rbx
  DirectUI::Value *Value; // rsi
  const unsigned __int16 *String; // rax
  IUnknown *v5; // rcx
  struct _GUID v6; // [rsp+20h] [rbp-38h] BYREF
  struct _GUID v7; // [rsp+30h] [rbp-28h] BYREF

  v1 = (unsigned int *)((char *)this + 256);
  *((_DWORD *)this + 64) = 0;
  Value = DirectUI::Element::GetValue(this, (const struct DirectUI::PropertyInfo *)&off_180616AC8, 2, 0LL);
  if ( Value != (DirectUI::Value *)DirectUI::Value::GetUnset() )
  {
    String = DirectUI::Value::GetString(Value);
    v7 = 0LL;
    if ( String )
    {
      if ( (unsigned int)GUIDFromStringW(String, &v7) )
      {
        v5 = (IUnknown *)*((_QWORD *)this + 27);
        v6 = v7;
        IUnknown_GetExplorerPaneState(v5, &v6, v1);
        if ( !*((_DWORD *)this + 75) && (*v1 & 0x10000) != 0 )
          *v1 = 0;
        *((_DWORD *)this + 75) = 0;
      }
    }
  }
  DirectUI::Value::Release(Value);
}
