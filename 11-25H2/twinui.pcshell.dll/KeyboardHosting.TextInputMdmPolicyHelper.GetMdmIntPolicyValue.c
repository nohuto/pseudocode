/*
 * XREFs of ?GetMdmIntPolicyValue@TextInputMdmPolicyHelper@KeyboardHosting@@SAHPEBGH@Z
 * Callers:
 *     ?UpdateAllowInputPanelMdmPolicy@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 *     ?UpdateClipboardHistoryAvailability@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 *     ?UpdateClipboardHistoryAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?UpdateDictationKeyAvailability@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall KeyboardHosting::TextInputMdmPolicyHelper::GetMdmIntPolicyValue(
        const unsigned __int16 *a1,
        unsigned int a2)
{
  unsigned int v2; // ebx
  unsigned int v4; // [rsp+38h] [rbp+10h] BYREF

  v2 = a2;
  v4 = a2;
  if ( (int)PolicyManager_GetPolicyInt((__int64)L"TextInput", (__int64)a1, (__int64)&v4) >= 0 )
  {
    return v4;
  }
  return v2;
}
