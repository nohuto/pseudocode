/*
 * XREFs of ?Invoke@CNarratorKeyboardRemapLinkSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorKeyboardRemapLinkSetting::Invoke(
        SystemSettings::DataModel::CNarratorKeyboardRemapLinkSetting *this,
        HWND a2)
{
  NTSTATUS v2; // eax
  int v3; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int Buffer; // [rsp+50h] [rbp+18h] BYREF

  Buffer = 1;
  v2 = RtlPublishWnfStateData(WNF_EOA_NARRATOR_KEYBOARD_REMAP, 0LL, &Buffer, 4u, 0LL);
  v3 = v2 | 0x10000000;
  if ( v2 < 0 )
  {
    v4 = 1583LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  v3 = SetRunningState(0, 1u, 0LL, 1);
  if ( v3 < 0 )
  {
    v4 = 1584LL;
    goto LABEL_3;
  }
  return 0LL;
}
