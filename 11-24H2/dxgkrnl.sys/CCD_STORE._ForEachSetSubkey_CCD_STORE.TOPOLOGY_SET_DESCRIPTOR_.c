/*
 * XREFs of ??$_ForEachSetSubkey@VTOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@@CCD_STORE@@CAJPEAGP6AJPEAVTOPOLOGY_SET_DESCRIPTOR@0@PEAX@Z2@Z
 * Callers:
 *     ?_ProcessConnectedSetDescriptorCallback@CCD_RECENT_TOPOLOGY_RETRIEVER@@CAJPEAVCONNECTED_SET_DESCRIPTOR@CCD_STORE@@PEAX@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?_Cleanup@CCD_SET_STRING_ID@@AEAAXXZ
 *     ?_FindTopologySetIdDescriptorCallback@CCD_RECENT_TOPOLOGY_RETRIEVER@@CAJPEAVTOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@PEAX@Z
 *     _CcdRetrieveSubkeyInfoFromRegistry
 */

__int64 __fastcall CCD_STORE::_ForEachSetSubkey<CCD_STORE::TOPOLOGY_SET_DESCRIPTOR>(
        __int64 a1,
        __int64 a2,
        CCD_RECENT_TOPOLOGY_RETRIEVER *a3)
{
  NTSTATUS v4; // eax
  __int64 TopologySetIdDescriptorCallback; // rbx
  ULONG i; // edi
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  void *v10; // r14
  __int64 v11; // rdx
  __int64 v12; // rcx
  _QWORD *v13; // rax
  _QWORD *v15; // rax
  _QWORD *v16; // rax
  void *v17; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v18[2]; // [rsp+48h] [rbp-B8h] BYREF
  int v19; // [rsp+4Ch] [rbp-B4h]
  char *v20; // [rsp+50h] [rbp-B0h]
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-A8h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-98h] BYREF
  OBJECT_ATTRIBUTES v23; // [rsp+98h] [rbp-68h] BYREF
  int v24; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v25; // [rsp+D8h] [rbp-28h]
  __int64 v26; // [rsp+E8h] [rbp-18h]
  __int16 v27; // [rsp+F0h] [rbp-10h]
  __int128 v28; // [rsp+F8h] [rbp-8h]
  __int64 v29; // [rsp+108h] [rbp+8h]
  HANDLE v30; // [rsp+110h] [rbp+10h]
  HANDLE KeyHandle; // [rsp+160h] [rbp+60h] BYREF
  ULONG Disposition; // [rsp+168h] [rbp+68h] BYREF
  int v33; // [rsp+16Ch] [rbp+6Ch]
  HANDLE Handle; // [rsp+178h] [rbp+78h] BYREF

  v33 = HIDWORD(a2);
  KeyHandle = 0LL;
  Disposition = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\Configuration\\");
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  ObjectAttributes.RootDirectory = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v4 = ZwCreateKey(&KeyHandle, KEY_READ, &ObjectAttributes, 0, 0LL, 0, &Disposition);
  LODWORD(TopologySetIdDescriptorCallback) = v4;
  if ( v4 < 0 )
  {
    WdLogSingleEntry4(
      2LL,
      v4,
      (__int64)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\Configuration\\",
      (__int64)CCD_RECENT_TOPOLOGY_RETRIEVER::_FindTopologySetIdDescriptorCallback,
      (__int64)a3);
    WdLogGlobalForLineNumber = 2248;
  }
  else
  {
    for ( i = 0; ; ++i )
    {
      Handle = 0LL;
      v17 = 0LL;
      v7 = CcdRetrieveSubkeyInfoFromRegistry(KeyHandle, i, &v17);
      TopologySetIdDescriptorCallback = v7;
      if ( v7 == -2147483622 )
      {
        v13 = (_QWORD *)WdLogNewEntry5_WdTrace(v9, v8);
        LODWORD(TopologySetIdDescriptorCallback) = 0;
        v13[3] = i;
        v13[5] = CCD_RECENT_TOPOLOGY_RETRIEVER::_FindTopologySetIdDescriptorCallback;
        v13[4] = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\Configuration\\";
        v13[6] = a3;
        WdLogGlobalForLineNumber = 2274;
        goto LABEL_13;
      }
      if ( v7 < 0 )
      {
        break;
      }
      v10 = v17;
      v18[0] = *((_WORD *)v17 + 6);
      v18[1] = *((_WORD *)v17 + 6);
      v19 = 0;
      v20 = (char *)v17 + 16;
      if ( v18[0] != *((_DWORD *)v17 + 3) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2298;
      }
      v23.RootDirectory = KeyHandle;
      *(_QWORD *)&v23.Length = 48LL;
      v23.ObjectName = (PUNICODE_STRING)v18;
      *(_QWORD *)&v23.Attributes = 576LL;
      *(_OWORD *)&v23.SecurityDescriptor = 0LL;
      TopologySetIdDescriptorCallback = ZwOpenKey(&Handle, KEY_ALL_ACCESS, &v23);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v10);
      if ( (int)TopologySetIdDescriptorCallback < 0 )
      {
        WdLogSingleEntry5(
          3LL,
          TopologySetIdDescriptorCallback,
          i,
          (__int64)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\Configuration\\",
          (__int64)CCD_RECENT_TOPOLOGY_RETRIEVER::_FindTopologySetIdDescriptorCallback,
          (__int64)a3);
        WdLogGlobalForLineNumber = 2315;
        goto LABEL_13;
      }
      v24 = 0;
      v29 = 0LL;
      v26 = 0LL;
      v27 = 0;
      v30 = Handle;
      v25 = 0LL;
      v28 = 0LL;
      if ( !Handle )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1844;
      }
      TopologySetIdDescriptorCallback = (int)CCD_RECENT_TOPOLOGY_RETRIEVER::_FindTopologySetIdDescriptorCallback(
                                               (struct CCD_STORE::TOPOLOGY_SET_DESCRIPTOR *)&v24,
                                               a3);
      ZwClose(Handle);
      if ( (int)TopologySetIdDescriptorCallback < 0 )
      {
        v15 = (_QWORD *)WdLogNewEntry5_WdTrace(v12, v11);
        v15[4] = i;
        v15[6] = CCD_RECENT_TOPOLOGY_RETRIEVER::_FindTopologySetIdDescriptorCallback;
        v15[3] = TopologySetIdDescriptorCallback;
        v15[5] = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\Configuration\\";
        v15[7] = a3;
        WdLogGlobalForLineNumber = 2334;
        CCD_SET_STRING_ID::_Cleanup((CCD_SET_STRING_ID *)&v24);
        goto LABEL_13;
      }
      CCD_SET_STRING_ID::_Cleanup((CCD_SET_STRING_ID *)&v24);
    }
    v16 = (_QWORD *)WdLogNewEntry5_WdTrace(v9, v8);
    v16[4] = i;
    v16[6] = CCD_RECENT_TOPOLOGY_RETRIEVER::_FindTopologySetIdDescriptorCallback;
    v16[3] = TopologySetIdDescriptorCallback;
    v16[5] = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\Configuration\\";
    v16[7] = a3;
    WdLogGlobalForLineNumber = 2286;
LABEL_13:
    ZwClose(KeyHandle);
  }
  return (unsigned int)TopologySetIdDescriptorCallback;
}
