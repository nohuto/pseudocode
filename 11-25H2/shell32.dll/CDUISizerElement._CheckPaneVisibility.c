/*
 * XREFs of ?_CheckPaneVisibility@CDUISizerElement@@AEAAXXZ
 * Callers:
 *     ?LayoutInitialized@CDUISizerElement@@UEAAJXZ
 * Callees:
 *     ?IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z
 *     __security_check_cookie
 */

void __fastcall CDUISizerElement::_CheckPaneVisibility(CDUISizerElement *this)
{
  unsigned int *v1; // rbx
  __int64 Value; // rsi
  __int64 String; // rax
  IUnknown *v5; // rcx
  struct _GUID v6; // [rsp+20h] [rbp-38h] BYREF
  struct _GUID v7; // [rsp+30h] [rbp-28h] BYREF

  v1 = (unsigned int *)((char *)this + 256);
  *((_DWORD *)this + 64) = 0;
  Value = DirectUI::Element::GetValue((__int64)this, (__int64)&off_180616AC8, 2LL, 0LL);
  if ( Value != DirectUI::Value::GetUnset() )
  {
    String = DirectUI::Value::GetString(Value);
    v7 = 0LL;
    if ( String )
    {
      if ( (unsigned int)GUIDFromStringW(String, (__int64)&v7) )
      {
        v5 = (IUnknown *)*((_QWORD *)this + 27);
        v6 = v7;
        IUnknown_GetExplorerPaneState(v5, &v6, v1);
        if ( !*((_DWORD *)this + 75) && (*v1 & 0x10000) != 0 )
        {
          *v1 = 0;
        }
        *((_DWORD *)this + 75) = 0;
      }
    }
  }
  DirectUI::Value::Release(Value);
}
