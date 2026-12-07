/*
 * XREFs of DpiSriovAttach
 * Callers:
 *     DpiFdoDispatchIoctl
 * Callees:
 *     ??0CInterfaceCallContext@@QEAA@PEAXPEAU_IRP@@EEE@Z
 *     ??1CInterfaceCallContext@@QEAA@XZ
 *     ?VgpuTrace@@YAXEJPEAXPEBG1ZZ
 *     DpiFdoGetVirtualGpuType
 *     DxgkpCheckProcessForVirtualMachineManagementAccess
 */

__int64 __fastcall DpiSriovAttach(_QWORD *a1, struct _IRP *a2)
{
  __int64 v3; // rsi
  __int64 v5; // rbx
  unsigned int v6; // edi
  _BYTE v8[32]; // [rsp+30h] [rbp-38h] BYREF
  int v9; // [rsp+50h] [rbp-18h]

  v3 = a1[8];
  if ( bTracingEnabled )
  {
    VgpuTrace(1LL, 0, (void *)v3, L"DpiSriovAttach", 0LL);
  }
  v5 = v3 + ((unsigned int)DpiFdoGetVirtualGpuType((__int64)a2) != 0 ? 5528LL : 5496LL);
  if ( !a2->RequestorMode || DxgkpCheckProcessForVirtualMachineManagementAccess() )
  {
    if ( *(_BYTE *)(v5 + 28) || *(_QWORD *)v5 )
    {
      v6 = -1073741811;
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 3085;
    }
    else
    {
      CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v8, (__int64)a1, a2, 1, 0, 0);
      v6 = v9;
      if ( v9 >= 0 )
      {
        if ( *(_DWORD *)(v3 + 236) == 2 )
        {
          *(_BYTE *)(v5 + 28) = 1;
          IoInvalidateDeviceState(*(PDEVICE_OBJECT *)(v3 + 152));
        }
        else
        {
          *(_QWORD *)v5 = a2;
          a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
          IoCsqInsertIrp((PIO_CSQ)(v3 + 5408), a2, 0LL);
          v6 = 259;
        }
        _InterlockedIncrement(&dword_14016D458);
      }
      CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)v8);
    }
  }
  else
  {
    v6 = -1073741790;
    WdLogSingleEntry1(2LL, -1073741790LL);
    WdLogGlobalForLineNumber = 3075;
  }
  if ( bTracingEnabled )
  {
    VgpuTrace(0LL, v6, (void *)v3, L"DpiSriovAttach", 0LL);
  }
  return v6;
}
