/*
 * XREFs of ?Invoke@CNarratorKeyboardRemapLinkSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800E4A10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x1802933B4 (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorKeyboardRemapLinkSetting::Invoke(
        SystemSettings::DataModel::CNarratorKeyboardRemapLinkSetting *this,
        HWND a2)
{
  NTSTATUS v2; // eax
  __int64 v3; // rdx
  __int64 v4; // r9
  int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int Buffer; // [rsp+50h] [rbp+18h] BYREF

  Buffer = 1;
  v2 = RtlPublishWnfStateData(WNF_EOA_NARRATOR_KEYBOARD_REMAP, 0LL, &Buffer, 4u, 0LL);
  v5 = v2 | 0x10000000;
  if ( v2 < 0 )
  {
    v6 = 1583LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  LOBYTE(v4) = 1;
  LOBYTE(v3) = 1;
  v5 = SetRunningState(0LL, v3, 0LL, v4);
  if ( v5 < 0 )
  {
    v6 = 1584LL;
    goto LABEL_3;
  }
  return 0LL;
}
