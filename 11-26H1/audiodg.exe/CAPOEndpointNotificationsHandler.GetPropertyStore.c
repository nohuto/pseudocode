/*
 * XREFs of ?GetPropertyStore@CAPOEndpointNotificationsHandler@@AEAAJU_tagpropertykey@@PEAPEAUIPropertyStore@@@Z
 * Callers:
 *     ?OnPropertyValueChanged@CAPOEndpointNotificationsHandler@@QEAAJU_tagpropertykey@@@Z
 * Callees:
 *     ?GetEndpointPropertyStore@CAPOEndpointNotificationsHandler@@AEAAJPEAPEAUIPropertyStore@@@Z
 *     ?GetFxPropertyStore@CAPOEndpointNotificationsHandler@@AEAAJPEAPEAUIPropertyStore@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     memcmp_0
 */

__int64 __fastcall CAPOEndpointNotificationsHandler::GetPropertyStore(
        CAPOEndpointNotificationsHandler *this,
        struct _tagpropertykey *Buf1,
        struct IPropertyStore **a3)
{
  int FxPropertyStore; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( Buf1->pid == 5 && !memcmp_0(Buf1, &PKEY_AudioEndpoint_Disable_SysFx, 0x10uLL) )
  {
    FxPropertyStore = CAPOEndpointNotificationsHandler::GetFxPropertyStore(this, a3);
    if ( FxPropertyStore < 0 )
    {
      v6 = 87LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoendpointnotificationshandler.cpp",
        (const char *)(unsigned int)FxPropertyStore);
      return (unsigned int)FxPropertyStore;
    }
  }
  else
  {
    FxPropertyStore = CAPOEndpointNotificationsHandler::GetEndpointPropertyStore(this, a3);
    if ( FxPropertyStore < 0 )
    {
      v6 = 91LL;
      goto LABEL_5;
    }
  }
  return 0LL;
}
