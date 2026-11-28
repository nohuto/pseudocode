/*
 * XREFs of ?_GetPolicyState@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@AEAA?AW4POLICYSTATE@@XZ @ 0x18021E1F4
 * Callers:
 *     ?Update@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAJPEAUIUnknown@@PEAUIPropertyBag@@K@Z @ 0x1800D1C5C (-Update@-$CPaneState@$1-POLID_NoReadingPane@@3U_GUID@@B$1-EP_PreviewPane@@3U2@B$0A@@@QEAAJPEAUIU.c)
 * Callees:
 *     <none>
 */

__int64 CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::_GetPolicyState()
{
  unsigned int v0; // ebx
  __int64 v1; // rax
  int v2; // eax

  v0 = 0;
  v1 = *(_QWORD *)&POLID_NoReadingPane.Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&POLID_NoReadingPane.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v1 = *(_QWORD *)POLID_NoReadingPane.Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( v1 )
  {
    v2 = SHWindowsPolicy(&POLID_NoReadingPane);
    if ( v2 == 1 )
    {
      return 1;
    }
    else if ( v2 == 2 )
    {
      return 2;
    }
  }
  return v0;
}
