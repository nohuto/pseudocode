/*
 * XREFs of ?DxgkRetrieveValueFromRegistry@@YAJPEAXPEAU_UNICODE_STRING@@AEAV?$unique_ptr@U_KEY_VALUE_PARTIAL_INFORMATION@@U?$byte_array_deleter@U_KEY_VALUE_PARTIAL_INFORMATION@@@DxgMonitor@@@wistd@@@Z
 * Callers:
 *     ?_ProcessMonitorResolutionKey@MonitorModes@DxgMonitor@@AEAAJPEAXPEAU_KEY_BASIC_INFORMATION@@@Z
 *     ?_ReadOneBlockMonitorDescriptorFromRegistry@EdidMonitorDescriptor@DxgMonitor@@CAJPEAXIAEAV?$unique_ptr@UWmiMonitorDescriptor@DxgMonitor@@U?$default_delete@UWmiMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@@Z
 *     ?LoadDescriptorOverridesFromRegistry@DisplayIdMonitorDescriptor@DxgMonitor@@UEAAJAEBVIMonitorRegistry@2@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?reset@?$unique_ptr@U_KEY_VALUE_PARTIAL_INFORMATION@@U?$byte_array_deleter@U_KEY_VALUE_PARTIAL_INFORMATION@@@DxgMonitor@@@wistd@@QEAAXPEAU_KEY_VALUE_PARTIAL_INFORMATION@@@Z
 */

__int64 __fastcall DxgkRetrieveValueFromRegistry(HANDLE KeyHandle, PUNICODE_STRING ValueName, void **a3)
{
  PVOID v5; // rbx
  ULONG Length; // esi
  void *v8; // rdi
  NTSTATUS v9; // eax
  int v10; // edi
  ULONG ResultLength; // [rsp+78h] [rbp+20h] BYREF

  v5 = 0LL;
  Length = 1024;
  wistd::unique_ptr<_KEY_VALUE_PARTIAL_INFORMATION,DxgMonitor::byte_array_deleter<_KEY_VALUE_PARTIAL_INFORMATION>>::reset(
    a3,
    0LL);
  while ( 1 )
  {
    v8 = v5;
    v5 = operator new[](Length, 0x4D677844u, POOL_FLAG_PAGED);
    if ( v8 )
    {
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v8);
    }
    if ( !v5 )
    {
      break;
    }
    ResultLength = 0;
    v9 = ZwQueryValueKey(KeyHandle, ValueName, KeyValuePartialInformation, v5, Length, &ResultLength);
    Length = ResultLength;
    v10 = v9;
    if ( v9 != STATUS_BUFFER_OVERFLOW && v9 != STATUS_BUFFER_TOO_SMALL )
    {
      goto LABEL_7;
    }
  }
  WdLogSingleEntry0(2LL);
  WdLogGlobalForLineNumber = 158;
  v10 = -1073741801;
LABEL_7:
  if ( v10 >= 0 )
  {
    wistd::unique_ptr<_KEY_VALUE_PARTIAL_INFORMATION,DxgMonitor::byte_array_deleter<_KEY_VALUE_PARTIAL_INFORMATION>>::reset(
      a3,
      v5);
  }
  else if ( v5 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v5);
  }
  return (unsigned int)v10;
}
