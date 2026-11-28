/*
 * XREFs of ?InitializeModeTriggerCachedValue@TabletModeController@@AEAAJXZ @ 0x18010C98C
 * Callers:
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x1800F4570 (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 *     ?PersistModeTriggerCachedValue@TabletModeController@@AEAAJXZ @ 0x18035B9AC (-PersistModeTriggerCachedValue@TabletModeController@@AEAAJXZ.c)
 * Callees:
 *     ?CreateShellSessionSubKey@@YAJPEBGKPEA_NPEAPEAUHKEY__@@@Z @ 0x1800098F0 (-CreateShellSessionSubKey@@YAJPEBGKPEA_NPEAPEAUHKEY__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800AB458 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

__int64 __fastcall TabletModeController::InitializeModeTriggerCachedValue(TabletModeController *this)
{
  HKEY *v1; // rbx
  int ShellSessionSubKey; // eax
  unsigned int v4; // esi
  __int64 result; // rax
  HKEY v6; // rcx
  LSTATUS DWORD; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v9; // [rsp+30h] [rbp+8h] BYREF

  v1 = (HKEY *)((char *)this + 768);
  if ( *((_QWORD *)this + 96) )
    return 0LL;
  LOBYTE(v9) = 0;
  ShellSessionSubKey = CreateShellSessionSubKey(L"ModeTriggerCachedKey", 0xF003Fu, (bool *)&v9, (HKEY *)this + 96);
  v4 = ShellSessionSubKey;
  if ( ShellSessionSubKey < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x32D,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)ShellSessionSubKey);
    return v4;
  }
  if ( (_BYTE)v9 )
    return 0LL;
  v6 = *v1;
  v9 = 0;
  DWORD = SHRegGetDWORD(v6, 0LL, (const WCHAR *)L"ModeTriggerCachedValue", &v9);
  if ( DWORD >= 0 )
  {
    *((_DWORD *)this + 190) = v9;
    return 0LL;
  }
  result = 2147942402LL;
  if ( DWORD != -2147024894 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x335,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)DWORD);
    return (unsigned int)DWORD;
  }
  return result;
}
