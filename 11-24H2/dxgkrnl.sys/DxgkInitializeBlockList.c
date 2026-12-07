/*
 * XREFs of DxgkInitializeBlockList
 * Callers:
 *     ?InitializeDriverWorkarounds@DXGADAPTER@@AEAAXXZ
 *     DpiInitializeBlockList
 * Callees:
 *     ?CheckKernelBlockList@@YAJPEAU_FDO_CONTEXT@@IIPEBGW4_QAI_DRIVERVERSION@@@Z
 *     ?CheckRuntimeBlockList@@YAJPEAU_FDO_CONTEXT@@IIPEBGW4_QAI_DRIVERVERSION@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkConvertWddmVersionToD3DKMTDriverVersion
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkInitializeBlockList(__int64 a1, int a2, _QWORD *a3)
{
  __int64 v3; // rbx
  unsigned int v6; // esi
  unsigned int v7; // r14d
  unsigned __int16 *v8; // r15
  enum _QAI_DRIVERVERSION v9; // r12d
  int v10; // edi
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h]
  char v15; // [rsp+40h] [rbp-10h]

  v3 = *(_QWORD *)(a1 + 64);
  if ( !v3 || *(_DWORD *)(v3 + 16) != 1953656900 || *(_DWORD *)(v3 + 20) != 2 )
  {
    return 3221225485LL;
  }
  if ( a3 )
  {
    *a3 = v3 + 5856;
  }
  if ( *(_BYTE *)(v3 + 5848) )
  {
    return 0LL;
  }
  v13 = -1;
  v14 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v15 = 1;
    v13 = 8015;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, (__int64)a3, 8015);
    }
  }
  else
  {
    v15 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v13, 8015);
  v6 = *(_DWORD *)(v3 + 1124);
  v7 = *(_DWORD *)(v3 + 1128);
  v8 = *(unsigned __int16 **)(v3 + 4976);
  v9 = (unsigned int)DxgkConvertWddmVersionToD3DKMTDriverVersion(a2);
  v10 = CheckKernelBlockList((struct _FDO_CONTEXT *)v3, v6, v7, v8, v9);
  if ( v10 >= 0 )
  {
    v10 = CheckRuntimeBlockList((unsigned __int16 **)v3, v6, v7, v8, v9);
    if ( v10 >= 0 )
    {
      *(_BYTE *)(v3 + 5848) = 1;
    }
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v13);
  if ( v15 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v11, &EventProfilerExit, v12, v13);
    }
  }
  return (unsigned int)v10;
}
