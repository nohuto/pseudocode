/*
 * XREFs of DpiSriovNotification
 * Callers:
 *     DpiFdoDispatchIoctl
 * Callees:
 *     ??0CInterfaceCallContext@@QEAA@PEAXPEAU_IRP@@EEE@Z
 *     ??1CInterfaceCallContext@@QEAA@XZ
 *     ?VgpuTrace@@YAXEJPEAXPEBG1ZZ
 *     DpiFdoGetVirtualGpuType
 */

__int64 __fastcall DpiSriovNotification(_QWORD *a1, struct _IRP *a2, __int64 a3, unsigned int a4)
{
  __int64 v5; // rsi
  int VirtualGpuType; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdi
  _BYTE v13[32]; // [rsp+30h] [rbp-38h] BYREF
  int v14; // [rsp+50h] [rbp-18h]

  v5 = a1[8];
  if ( bTracingEnabled )
  {
    VgpuTrace(1LL, 0, (void *)v5, L"DpiSriovNotification", 0LL);
  }
  if ( a4 >= 4 && a3 )
  {
    VirtualGpuType = DpiFdoGetVirtualGpuType((__int64)a2);
    if ( *(_BYTE *)((VirtualGpuType != 0 ? 0x20 : 0) + v5 + 5524) )
    {
      v11 = VirtualGpuType != 0 ? 0x20 : 0;
      if ( *(_QWORD *)(v11 + v5 + 5504) )
      {
        v10 = -1073741811;
        WdLogSingleEntry1(2LL, -1073741811LL);
        WdLogGlobalForLineNumber = 2842;
      }
      else
      {
        CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v13, (__int64)a1, a2, 1, 0, 0);
        v10 = v14;
        if ( v14 >= 0 )
        {
          *(_QWORD *)(v11 + v5 + 5504) = a2;
          a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
          IoCsqInsertIrp((PIO_CSQ)(v5 + 5408), a2, 0LL);
          v10 = 259;
        }
        CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)v13);
      }
    }
    else
    {
      v10 = -1073741811;
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 2833;
    }
  }
  else
  {
    v10 = -1073741789;
    WdLogSingleEntry1(2LL, -1073741789LL);
    WdLogGlobalForLineNumber = 2819;
  }
  if ( bTracingEnabled )
  {
    VgpuTrace(0LL, v10, (void *)v5, L"DpiSriovNotification", 0LL);
  }
  return v10;
}
