/*
 * XREFs of DxgkDestroyOutputDuplInternal
 * Callers:
 *     DxgkCreateOutputDupl
 *     DxgkDestroyOutputDupl
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?RunThunk@?$OutputDuplThunks@PEAU_D3DKMT_DESTROY_OUTPUTDUPL@@@@SAJIIPEAU_D3DKMT_DESTROY_OUTPUTDUPL@@P6AJPEAVOUTPUTDUPL_MGR@@0@Z@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     Feature_1467904312__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkDestroyOutputDuplInternal(__int64 a1, int a2, __int64 a3)
{
  _DWORD *v4; // rbx
  struct DXGPROCESS *Current; // rax
  __int64 v6; // rcx
  __int64 v7; // r8
  unsigned int v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // [rsp+50h] [rbp-48h] BYREF
  __int64 v13; // [rsp+58h] [rbp-40h]
  char v14; // [rsp+60h] [rbp-38h]
  __int64 Destination; // [rsp+68h] [rbp-30h] BYREF
  int v16; // [rsp+70h] [rbp-28h]
  __int64 v17; // [rsp+78h] [rbp-20h] BYREF
  int v18; // [rsp+80h] [rbp-18h]

  v4 = (_DWORD *)a1;
  v12 = -1;
  v13 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v14 = 1;
    v12 = 2062;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2062);
    }
  }
  else
  {
    v14 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v12, 2062);
  Destination = 0LL;
  v16 = 0;
  if ( a2 )
  {
    if ( (unsigned __int64)v4 <= MmUserProbeAddress )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 3449;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"(ULONG_PTR)pDestroy > MM_USER_PROBE_ADDRESS",
        3449LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    Destination = *(_QWORD *)v4;
    v16 = v4[2];
  }
  else
  {
    if ( (unsigned __int64)v4 >= MmUserProbeAddress )
    {
      v4 = (_DWORD *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(&Destination, v4, 0xCuLL);
  }
  if ( !(unsigned int)Feature_1467904312__private_IsEnabledDeviceUsageNoInline() || a2 || !v16 )
  {
    goto LABEL_26;
  }
  Current = DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v12);
    if ( v14 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v6, &EventProfilerExit, v7, v12);
      }
    }
    return 3221225485LL;
  }
  if ( (*((_DWORD *)Current + 102) & 4) != 0 )
  {
LABEL_26:
    v9 = OutputDuplThunks<_D3DKMT_DESTROY_OUTPUTDUPL *>::RunThunk(
           Destination,
           HIDWORD(Destination),
           (__int64)&Destination,
           (__int64 (__fastcall *)(struct OUTPUTDUPL_MGR *, __int64))lambda_d4bbb312c60d17faf4ca5c1aba8d94c2_::_lambda_invoker_cdecl_);
  }
  else
  {
    v9 = -1073741790;
    WdLogSingleEntry1(3LL, -1073741790LL);
    WdLogGlobalForLineNumber = 3481;
    v17 = 62947580LL;
    v18 = 0;
    RtlLogUnexpectedCodepath((__int64)&v17);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v12);
  if ( v14 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v10, &EventProfilerExit, v11, v12);
  }
  return v9;
}
