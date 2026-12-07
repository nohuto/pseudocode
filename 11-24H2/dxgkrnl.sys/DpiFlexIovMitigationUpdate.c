/*
 * XREFs of DpiFlexIovMitigationUpdate
 * Callers:
 *     DpiFdoDispatchIoctl
 * Callees:
 *     ??0CInterfaceCallContext@@QEAA@PEAXPEAU_IRP@@EEE@Z
 *     ??1CInterfaceCallContext@@QEAA@XZ
 *     ?VgpuTrace@@YAXEJPEAXPEBG1ZZ
 *     DpiFdoGetVirtualGpuType
 *     DxgkpCheckProcessForVirtualMachineManagementAccess
 */

__int64 __fastcall DpiFlexIovMitigationUpdate(
        _QWORD *a1,
        struct _IRP *a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6)
{
  __int64 v7; // rdi
  unsigned int v11; // ebx
  __int64 result; // rax
  _BYTE v13[32]; // [rsp+30h] [rbp-38h] BYREF
  int v14; // [rsp+50h] [rbp-18h]

  v7 = a1[8];
  if ( bTracingEnabled )
  {
    VgpuTrace(1LL, 0, (void *)v7, L"DpiFlexIovMitigationUpdate", 0LL);
  }
  if ( !a2->RequestorMode || DxgkpCheckProcessForVirtualMachineManagementAccess() )
  {
    if ( a4 >= 8 && a3 && a6 >= 0x2C && a5 )
    {
      if ( (unsigned int)DpiFdoGetVirtualGpuType((__int64)a2) )
      {
        WdLogSingleEntry0(3LL);
        result = 3221225659LL;
        WdLogGlobalForLineNumber = 2962;
        return result;
      }
      if ( *(_BYTE *)(v7 + 5524) )
      {
        if ( *(_QWORD *)(v7 + 5512) )
        {
          v11 = -1073741811;
          WdLogSingleEntry1(2LL, -1073741811LL);
          WdLogGlobalForLineNumber = 2981;
        }
        else
        {
          CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v13, (__int64)a1, a2, 1, 0, 0);
          v11 = v14;
          if ( v14 >= 0 )
          {
            KeSetEvent((PRKEVENT)(v7 + 5576), 0, 0);
            *(_QWORD *)(v7 + 5512) = a2;
            a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
            IoCsqInsertIrp((PIO_CSQ)(v7 + 5408), a2, 0LL);
            v11 = 259;
          }
          CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)v13);
        }
      }
      else
      {
        v11 = -1073741811;
        WdLogSingleEntry1(2LL, -1073741811LL);
        WdLogGlobalForLineNumber = 2972;
      }
    }
    else
    {
      v11 = -1073741789;
      WdLogSingleEntry1(2LL, -1073741789LL);
      WdLogGlobalForLineNumber = 2955;
    }
  }
  else
  {
    v11 = -1073741790;
    WdLogSingleEntry1(2LL, -1073741790LL);
    WdLogGlobalForLineNumber = 2944;
  }
  if ( bTracingEnabled )
  {
    VgpuTrace(0LL, v11, (void *)v7, L"DpiFlexIovMitigationUpdate", 0LL);
  }
  return v11;
}
