/*
 * XREFs of ?_AddGlobalTool@InputDialMenuStateModel@@AEAAJW4InputDialMenuGlobalTool@InputDialCommon@@IPEBGPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180237A90
 * Callers:
 *     ?SetDefaultMenuItems@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@@Z @ 0x180235F0C (-SetDefaultMenuItems@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEAU-$IIterable@W4RadialControlle.c)
 * Callees:
 *     ??0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z @ 0x18009AD9C (--0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x1800B70B0 (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ??1InputDialToolInfo@@QEAA@XZ @ 0x1800BD18C (--1InputDialToolInfo@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800FF364 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180108DEC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?push_back@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAX$$QEAUInputDialMenuItem@@@Z @ 0x18010BF7C (-push_back@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAX$$QEAU.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall InputDialMenuStateModel::_AddGlobalTool(__int64 a1, int a2, UINT a3, _WORD *a4, __int64 a5)
{
  const char *v9; // r9
  __int64 result; // rax
  const char *v11; // r9
  _DWORD v12[2]; // [rsp+30h] [rbp-338h] BYREF
  _BYTE v13[32]; // [rsp+38h] [rbp-330h] BYREF
  _BYTE v14[40]; // [rsp+58h] [rbp-310h] BYREF
  _BYTE v15[176]; // [rsp+80h] [rbp-2E8h] BYREF
  WCHAR Buffer[264]; // [rsp+130h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+368h] [rbp+0h]

  memset_0(Buffer, 0, 0x208uLL);
  if ( !LoadStringW((HINSTANCE)&_ImageBase, a3, Buffer, 260) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x5C,
             (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
             v9);
  try
  {
    v12[0] = a2;
    v12[1] = 0;
    std::wstring::wstring((__int64)v13, a4);
    std::wstring::wstring((__int64)v14, Buffer);
    InputDialMenuItem::InputDialMenuItem((InputDialMenuItem *)v15, (const struct InputDialToolInfo *)v12);
    std::vector<InputDialMenuItem>::push_back(a5, (__int64)v15);
    InputDialMenuItem::~InputDialMenuItem((InputDialMenuItem *)v15);
    InputDialToolInfo::~InputDialToolInfo((InputDialToolInfo *)v12);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x64,
                           (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
                           v11);
  }
  return result;
}
