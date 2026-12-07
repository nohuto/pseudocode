/*
 * XREFs of FreeProcessMessageFilter
 * Callers:
 *     <none>
 * Callees:
 *     ??_GMessageFilterTable@MessageFilter@@QEAAPEAXI@Z
 *     ?MsgLookupTableCleanUp@@YAXPEAPEAX@Z
 *     Feature_NTUSER_Compartment_MsgFilter__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall FreeProcessMessageFilter(__int64 a1)
{
  MessageFilter::MessageFilterTable *v2; // rcx

  if ( (unsigned int)Feature_NTUSER_Compartment_MsgFilter__private_IsEnabledDeviceUsageNoInline() )
  {
    v2 = *(MessageFilter::MessageFilterTable **)(a1 + 856);
    if ( v2 )
    {
      MessageFilter::MessageFilterTable::`scalar deleting destructor'(v2);
    }
    *(_QWORD *)(a1 + 856) = 0LL;
  }
  else
  {
    MsgLookupTableCleanUp(*(void ***)(a1 + 840));
    *(_QWORD *)(a1 + 840) = 0LL;
  }
}
