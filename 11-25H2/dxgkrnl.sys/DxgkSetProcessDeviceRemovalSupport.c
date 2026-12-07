/*
 * XREFs of DxgkSetProcessDeviceRemovalSupport
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkSetProcessDeviceRemovalSupport(__int64 a1, __int64 a2, __int64 a3)
{
  const volatile void *v3; // rsi
  unsigned int v4; // edi
  struct DXGPROCESS *Current; // rax
  struct DXGPROCESS *v6; // rbx
  __int64 v7; // rbx
  const wchar_t *v8; // r9
  __int64 v9; // rcx
  __int64 v10; // r8
  signed __int16 v12; // cx
  __int64 v13; // rcx
  __int64 v14; // r8
  int v15; // [rsp+50h] [rbp-28h] BYREF
  __int64 v16; // [rsp+58h] [rbp-20h]
  char v17; // [rsp+60h] [rbp-18h]
  char Destination; // [rsp+88h] [rbp+10h] BYREF

  v3 = (const volatile void *)a1;
  v15 = -1;
  v16 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v17 = 1;
    v15 = 2155;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2155);
    }
  }
  else
  {
    v17 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v15, 2155);
  v4 = 0;
  Current = DXGPROCESS::GetCurrent();
  v6 = Current;
  if ( !Current )
  {
    v7 = -1073741811LL;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 5621;
    v8 = L"Invalid process context, returning 0x%I64x";
LABEL_7:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v8, v7, 0LL, 0LL, 0LL, 0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v15);
    if ( v17 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v9, &EventProfilerExit, v10, v15);
      }
    }
    return (unsigned int)v7;
  }
  if ( *((_BYTE *)Current + 336) )
  {
    v7 = -1073741823LL;
    WdLogSingleEntry1(2LL, -1073741823LL);
    WdLogGlobalForLineNumber = 5627;
    v8 = L"It is invalid to specify device removal support after device creation, returning 0x%I64x";
    goto LABEL_7;
  }
  Destination = 0;
  if ( (unsigned __int64)v3 >= MmUserProbeAddress )
  {
    v3 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v3, 1uLL);
  v12 = 1;
  if ( !Destination )
  {
    v12 = 2;
  }
  if ( _InterlockedCompareExchange16((volatile signed __int16 *)v6 + 280, v12, 0) )
  {
    v4 = -1073740528;
    WdLogSingleEntry1(2LL, -1073740528LL);
    WdLogGlobalForLineNumber = 5646;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Device removal support has been specified before, returning 0x%I64x",
      -1073740528LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v15);
  if ( v17 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v15);
  }
  return v4;
}
