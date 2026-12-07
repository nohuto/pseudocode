/*
 * XREFs of ?GetMdmPolicyValue@TextInputMdmPolicyHelper@KeyboardHosting@@SA?AW4MdmAvailabilityPolicy@2@PEBGW432@@Z
 * Callers:
 *     ?UpdateControllerLayoutAvailability@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 *     ?UpdateControllerLayoutAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?UpdateDockedModeAvailability@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 *     ?UpdateDockedModeAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?UpdateEmojiButtonAvailability@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 *     ?UpdateEmojiButtonAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?UpdateFullLayoutAvailability@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 *     ?UpdateFullLayoutAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?UpdateHandwritingAvailability@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 *     ?UpdateHandwritingAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?UpdateNarrowLayoutAvailability@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 *     ?UpdateNarrowLayoutAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?UpdateSplitLayoutAvailability@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 *     ?UpdateSplitLayoutAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?UpdateWideLayoutAvailability@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 *     ?UpdateWideLayoutAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall KeyboardHosting::TextInputMdmPolicyHelper::GetMdmPolicyValue(__int64 a1)
{
  unsigned int v1; // ebx
  int Policy; // eax
  __int64 v3; // rcx
  _DWORD v5[2]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v6; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  v6 = 0LL;
  v5[0] = 1;
  v1 = 0;
  v5[1] = 2;
  v8 = 0LL;
  Policy = PolicyManager_GetPolicy((__int64)L"TextInput", a1, (__int64)v5, (__int64)&v8);
  if ( Policy == -2147024894 || Policy == -2147024769 )
  {
    goto LABEL_5;
  }
  if ( Policy < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      30LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textinputmdmpolicyhelper.cpp",
      (const char *)(unsigned int)Policy);
LABEL_5:
    v3 = v8;
    goto LABEL_6;
  }
  v3 = v8;
  if ( *(_DWORD *)(v8 + 4) )
  {
    v1 = *(_DWORD *)(v8 + 16);
  }
LABEL_6:
  if ( v3 )
  {
    PolicyManager_FreeGetPolicyData();
  }
  return v1;
}
