/*
 * XREFs of _lambda_7cd3dcf5cc33d49e298dd54e085e01d3_::operator() @ 0x18022E0D4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7cd3dcf5cc33d49e298dd54e085e01d3___::Run @ 0x180404180 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_7cd3dcf5cc33d49e298dd54e085e01d3___--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ShowLegacyBalloonReminders@CPostBootReminder@@AEAAJXZ @ 0x180082154 (-ShowLegacyBalloonReminders@CPostBootReminder@@AEAAJXZ.c)
 *     ?_TrayLoadInProc@@YAJAEBU_GUID@@W4LIPF_FLAGS@@@Z @ 0x180089A44 (-_TrayLoadInProc@@YAJAEBU_GUID@@W4LIPF_FLAGS@@@Z.c)
 *     ?ShowProfsvcReminders@CPostBootReminder@@AEAAJXZ @ 0x180404A6C (-ShowProfsvcReminders@CPostBootReminder@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_7cd3dcf5cc33d49e298dd54e085e01d3_::operator()(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rdx
  CPostBootReminder *v4; // rcx
  __int64 v5; // r8
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  _TrayLoadInProc((__int128 *)&CLSID_PostBootReminder, 3);
  v2 = *(_QWORD *)(a1 + 8);
  *(_BYTE *)(v2 + 552) = 1;
  if ( SHGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\PostBootReminders\\ProfileError",
         L"TempProfile",
         0LL,
         0LL,
         0LL)
    || (v6 = CPostBootReminder::ShowProfsvcReminders(v4), v7 = v6, v6 >= 0) )
  {
    v6 = CPostBootReminder::ShowLegacyBalloonReminders(*(wchar_t **)(a1 + 8), v3, v5);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v7 = 0;
      goto LABEL_8;
    }
    v8 = 198LL;
  }
  else
  {
    v8 = 195LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (int)"shell\\shell32\\reminder.cpp",
    (const char *)(unsigned int)v6);
LABEL_8:
  *(_BYTE *)(v2 + 552) = 0;
  _TrayLoadInProc((__int128 *)&CLSID_PostBootReminder, 2);
  return v7;
}
