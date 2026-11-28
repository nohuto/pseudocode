/*
 * XREFs of ?TranslateAcceleratorW@CProperTreeHost@@QEAAJPEAUtagMSG@@@Z @ 0x180371C18
 * Callers:
 *     ?TranslateAcceleratorIO@CProperTreeModuleInner@@UEAAJPEAUtagMSG@@@Z @ 0x1801DE850 (-TranslateAcceleratorIO@CProperTreeModuleInner@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     EditBox_TranslateAcceleratorST @ 0x1801E48B4 (EditBox_TranslateAcceleratorST.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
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
        return 0;
    }
    else
    {
      return (unsigned int)EditBox_TranslateAcceleratorST(a2);
    }
  }
  return v4;
}
