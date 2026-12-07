/*
 * XREFs of ?TranslateAcceleratorW@CProperTreeHost@@QEAAJPEAUtagMSG@@@Z
 * Callers:
 *     ?TranslateAcceleratorIO@CProperTreeModuleInner@@UEAAJPEAUtagMSG@@@Z
 * Callees:
 *     __security_check_cookie
 *     EditBox_TranslateAcceleratorST
 */

__int64 __fastcall CProperTreeHost::TranslateAcceleratorW(CProperTreeHost *this, struct tagMSG *a2)
{
  unsigned int v4; // ebx
  HACCEL AcceleratorsW; // rax
  HWND Focus; // rax
  WCHAR ClassName[264]; // [rsp+20h] [rbp-238h] BYREF

  v4 = 1;
  if ( *((_QWORD *)this + 59)
    || (AcceleratorsW = LoadAcceleratorsW(g_hinst, (LPCWSTR)5), (*((_QWORD *)this + 59) = AcceleratorsW) != 0LL) )
  {
    Focus = GetFocus();
    if ( !GetClassNameW(Focus, ClassName, 260) || StrCmpCW(ClassName, L"Edit") )
    {
      if ( TranslateAcceleratorW(*((HWND *)this + 50), *((HACCEL *)this + 59), a2) )
      {
        return 0;
      }
    }
    else
    {
      return (unsigned int)EditBox_TranslateAcceleratorST(a2);
    }
  }
  return v4;
}
