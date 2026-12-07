/*
 * XREFs of FreeWindowMessageFilter
 * Callers:
 *     ?xxxFreeWindow_Phase1@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 *     _ChangeWindowMessageFilterEx
 * Callees:
 *     ??_GMessageFilterTable@MessageFilter@@QEAAPEAXI@Z
 *     ?MsgLookupTableCleanUp@@YAXPEAPEAX@Z
 *     ?VWPLRemoveBase@@YAHPEAPEAUtagVWPL@@_KPEAUtagWND@@HPEA_K@Z
 *     Feature_NTUSER_Compartment_MsgFilter__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall FreeWindowMessageFilter(struct tagWND *a1)
{
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v3; // r9
  __int64 v4; // rdx
  __int64 v5; // rcx
  void **v6; // [rsp+48h] [rbp+10h] BYREF

  IsEnabledDeviceUsageNoInline = Feature_NTUSER_Compartment_MsgFilter__private_IsEnabledDeviceUsageNoInline();
  v4 = *((_QWORD *)a1 + 2);
  v6 = 0LL;
  v5 = *(_QWORD *)(v4 + 464);
  if ( IsEnabledDeviceUsageNoInline )
  {
    if ( (unsigned int)VWPLRemoveBase((struct tagVWPL **)(v5 + 864), v4, a1, v3, (unsigned __int64 *)&v6) )
    {
      if ( v6 )
      {
        MessageFilter::MessageFilterTable::`scalar deleting destructor'((MessageFilter::MessageFilterTable *)v6);
      }
    }
  }
  else if ( (unsigned int)VWPLRemoveBase((struct tagVWPL **)(v5 + 848), v4, a1, v3, (unsigned __int64 *)&v6) )
  {
    MsgLookupTableCleanUp(v6);
  }
}
