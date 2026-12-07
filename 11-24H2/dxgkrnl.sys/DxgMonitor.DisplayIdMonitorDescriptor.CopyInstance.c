/*
 * XREFs of ?CopyInstance@DisplayIdMonitorDescriptor@DxgMonitor@@UEBA?AV?$unique_ptr@UIMonitorDescriptor@DxgMonitor@@U?$default_delete@UIMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@XZ
 * Callers:
 *     ?CopyWithoutOverrides@DisplayIdMonitorDescriptor@DxgMonitor@@UEBA?AV?$unique_ptr@UIMonitorDescriptor@DxgMonitor@@U?$default_delete@UIMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@XZ
 * Callees:
 *     ??$?0VEdidMonitorDescriptor@DxgMonitor@@U?$default_delete@VEdidMonitorDescriptor@DxgMonitor@@@wistd@@XX@?$unique_ptr@UIMonitorDescriptor@DxgMonitor@@U?$default_delete@UIMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@QEAA@$$QEAV?$unique_ptr@VEdidMonitorDescriptor@DxgMonitor@@U?$default_delete@VEdidMonitorDescriptor@DxgMonitor@@@wistd@@@1@@Z
 *     ??0DisplayIdMonitorDescriptor@DxgMonitor@@QEAA@$$QEAV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@K@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??4?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z
 *     ??_GDisplayIdMonitorDescriptor@DxgMonitor@@UEAAPEAXI@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?reset@?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@QEAAX$$T@Z
 *     Feature_SetMonitorDescriptorOverride__private_IsEnabledDeviceUsageNoInline
 *     memmove
 */

_QWORD *__fastcall DxgMonitor::DisplayIdMonitorDescriptor::CopyInstance(__int64 a1, _QWORD *a2)
{
  PVOID v4; // rax
  PVOID v5; // rax
  __int64 v6; // rsi
  int v7; // eax
  PVOID v8; // rax
  void **v9; // rcx
  void *v11; // [rsp+50h] [rbp+30h] BYREF
  void *v12; // [rsp+60h] [rbp+40h] BYREF
  void **v13; // [rsp+68h] [rbp+48h] BYREF

  v4 = operator new[](*(unsigned int *)(a1 + 12), 0x4D677844u, POOL_FLAG_PAGED);
  v11 = v4;
  if ( !v4
    || (memmove(v4, *(const void **)(a1 + 24), *(unsigned int *)(a1 + 12)),
        (v5 = operator new(0x48uLL, 0x4D677844u, POOL_FLAG_PAGED)) == 0LL)
    || (v13 = (void **)DxgMonitor::DisplayIdMonitorDescriptor::DisplayIdMonitorDescriptor(
                         (__int64)v5,
                         &v11,
                         *(_DWORD *)(a1 + 12)),
        (v6 = (__int64)v13) == 0) )
  {
    *a2 = 0LL;
    goto LABEL_13;
  }
  if ( !(unsigned int)Feature_SetMonitorDescriptorOverride__private_IsEnabledDeviceUsageNoInline()
    || (v7 = *(_DWORD *)(a1 + 8), *(_DWORD *)(v6 + 8) = v7, v7 != 1) )
  {
LABEL_10:
    wistd::unique_ptr<DxgMonitor::IMonitorDescriptor,wistd::default_delete<DxgMonitor::IMonitorDescriptor>>::unique_ptr<DxgMonitor::IMonitorDescriptor,wistd::default_delete<DxgMonitor::IMonitorDescriptor>>(
      a2,
      (__int64 *)&v13);
    v9 = v13;
    if ( !v13 )
    {
      goto LABEL_13;
    }
    goto LABEL_8;
  }
  v8 = operator new[](*(unsigned int *)(a1 + 56), 0x4D677844u, POOL_FLAG_PAGED);
  v12 = v8;
  if ( v8 )
  {
    memmove(v8, *(const void **)(a1 + 64), *(unsigned int *)(a1 + 56));
    wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::operator=((void **)(v6 + 64), &v12);
    *(_DWORD *)(v6 + 56) = *(_DWORD *)(a1 + 56);
    wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset(&v12);
    goto LABEL_10;
  }
  *a2 = 0LL;
  wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset(&v12);
  v9 = (void **)v6;
LABEL_8:
  DxgMonitor::DisplayIdMonitorDescriptor::`scalar deleting destructor'(v9, 1);
LABEL_13:
  wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset(&v11);
  return a2;
}
