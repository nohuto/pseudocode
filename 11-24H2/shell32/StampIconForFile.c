/*
 * XREFs of StampIconForFile @ 0x1802269EC
 * Callers:
 *     SHELL32_StampIconForFile @ 0x180234BC0 (SHELL32_StampIconForFile.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConvertGILtoRE@CRecoveryTable@@SAII@Z @ 0x180074448 (-ConvertGILtoRE@CRecoveryTable@@SAII@Z.c)
 *     ?ApplyIconStamp@@YAJPEAUHICON__@@IPEAPEAU1@@Z @ 0x1800EEB7C (-ApplyIconStamp@@YAJPEAUHICON__@@IPEAPEAU1@@Z.c)
 */

__int64 __fastcall StampIconForFile(__int16 a1, HICON a2, HICON *a3)
{
  unsigned __int16 v5; // ax
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = CRecoveryTable::ConvertGILtoRE(a1);
  v6 = ApplyIconStamp(a2, v5, a3);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xEF0,
    (int)"shell\\shell32\\iconcache.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
