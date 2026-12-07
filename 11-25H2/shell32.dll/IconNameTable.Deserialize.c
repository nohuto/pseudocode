/*
 * XREFs of ?Deserialize@IconNameTable@@UEAAJPEAUIStream@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z
 *     ?ReadIcons@IconNameTable@@AEAAJPEAUIStream@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall IconNameTable::Deserialize(char **this, struct IStream *a2)
{
  int v4; // eax
  int Icons; // ebx
  __int64 v6; // rdx
  int v8; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v8 = 0;
  v4 = StreamHelper_Read<int>((__int64)&v8, (__int64 *)a2);
  Icons = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      141LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
      (const char *)(unsigned int)v4);
LABEL_5:
    v6 = 25LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
      (const char *)(unsigned int)Icons);
    return (unsigned int)Icons;
  }
  if ( v8 != 65537 )
  {
    OutputDebugStringW(L"Wrong version\r\n");
    Icons = -2147467259;
    goto LABEL_5;
  }
  Icons = IconNameTable::ReadIcons(this, a2);
  if ( Icons < 0 )
  {
    v6 = 26LL;
    goto LABEL_6;
  }
  return 0LL;
}
