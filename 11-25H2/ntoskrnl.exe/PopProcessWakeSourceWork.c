/*
 * XREFs of PopProcessWakeSourceWork
 * Callers:
 *     PopProcessDeviceWakeSource
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PopFreeWakeSource
 *     PopNewWakeSource
 *     PopWakeSourceGetDeviceProperty
 *     PopWakeSourceIsChild
 *     PopWakeSourceIsParent
 *     RtlCopyUnicodeString
 *     RtlGUIDFromString
 */

__int64 __fastcall PopProcessWakeSourceWork(struct _DEVICE_OBJECT *a1, _QWORD *a2, _QWORD *a3)
{
  _QWORD *v3; // rbp
  unsigned __int16 *DeviceNode; // rdi
  unsigned int v8; // r15d
  _QWORD *v9; // rsi
  _QWORD *v10; // rbx
  unsigned int v11; // edi
  _DWORD *v12; // rax
  _DWORD *v13; // rbx
  PVOID Pool2; // rax
  wchar_t *Buffer; // rcx
  UNICODE_STRING GuidString; // [rsp+20h] [rbp-38h] BYREF

  v3 = 0LL;
  GuidString = 0LL;
  if ( a1 )
  {
    DeviceNode = (unsigned __int16 *)a1->DeviceObjectExtension->DeviceNode;
  }
  else
  {
    DeviceNode = 0LL;
  }
  v8 = *((_DWORD *)DeviceNode + 38);
  v9 = *(_QWORD **)(PopCurrentWakeInfo + 24);
  do
  {
    while ( 1 )
    {
      do
      {
        if ( v9 == (_QWORD *)(PopCurrentWakeInfo + 24) )
        {
          goto LABEL_13;
        }
        v10 = v9;
        v9 = (_QWORD *)*v9;
      }
      while ( *((_DWORD *)v10 + 4) );
      if ( *((_DWORD *)v10 + 18) <= v8 )
      {
        break;
      }
      if ( PopWakeSourceIsParent((const wchar_t **)DeviceNode, (__int64)(v10 + 3)) )
      {
        v11 = -1073741823;
LABEL_17:
        v13 = 0LL;
        goto LABEL_18;
      }
    }
  }
  while ( *((_DWORD *)v10 + 18) >= v8 || !PopWakeSourceIsChild((__int64)DeviceNode, (__int64)(v10 + 3)) );
  v3 = v10;
LABEL_13:
  v12 = PopNewWakeSource(0);
  v13 = v12;
  if ( !v12 )
  {
    v11 = -1073741670;
LABEL_18:
    v3 = 0LL;
    goto LABEL_20;
  }
  v12[18] = v8;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, DeviceNode[20], ' meM');
  *((_QWORD *)v13 + 4) = Pool2;
  if ( !Pool2 )
  {
    v11 = -1073741670;
    PopFreeWakeSource(v13);
    goto LABEL_17;
  }
  *((_WORD *)v13 + 13) = DeviceNode[20];
  RtlCopyUnicodeString((PUNICODE_STRING)(v13 + 6), (PCUNICODE_STRING)(DeviceNode + 20));
  PopWakeSourceGetDeviceProperty((UNICODE_STRING *)(v13 + 10), DevicePropertyFriendlyName, a1);
  PopWakeSourceGetDeviceProperty((UNICODE_STRING *)(v13 + 14), DevicePropertyDeviceDescription, a1);
  PopWakeSourceGetDeviceProperty((UNICODE_STRING *)v13 + 6, DevicePropertyClassName, a1);
  PopWakeSourceGetDeviceProperty(&GuidString, DevicePropertyClassGuid, a1);
  RtlGUIDFromString(&GuidString, (GUID *)(v13 + 19));
  v11 = 0;
LABEL_20:
  Buffer = GuidString.Buffer;
  *a2 = v13;
  *a3 = v3;
  if ( Buffer )
  {
    ExFreePoolWithTag(Buffer, ' meM');
  }
  return v11;
}
