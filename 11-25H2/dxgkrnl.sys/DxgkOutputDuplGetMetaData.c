/*
 * XREFs of DxgkOutputDuplGetMetaData
 * Callers:
 *     <none>
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?RunThunk@?$OutputDuplThunks@PEAU_D3DKMT_OUTPUTDUPL_METADATA@@@@SAJIIPEAU_D3DKMT_OUTPUTDUPL_METADATA@@P6AJPEAVOUTPUTDUPL_MGR@@0@Z@Z
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     Feature_1467904312__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkOutputDuplGetMetaData(__int64 a1, __int64 a2, __int64 a3)
{
  volatile void *v3; // r15
  const volatile void *v4; // rdx
  void *v5; // r14
  PVOID v6; // rdi
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v8; // rcx
  __int64 v9; // r8
  int v11; // esi
  const void *v12; // r12
  __int64 v13; // rax
  size_t v14; // r8
  ULONG64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // r8
  int v18; // [rsp+50h] [rbp-58h] BYREF
  __int64 v19; // [rsp+58h] [rbp-50h]
  char v20; // [rsp+60h] [rbp-48h]
  __int128 Destination; // [rsp+68h] [rbp-40h] BYREF
  void *Src[2]; // [rsp+78h] [rbp-30h]

  v3 = (volatile void *)a1;
  v18 = -1;
  v19 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v20 = 1;
    v18 = 2064;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2064);
    }
  }
  else
  {
    v20 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v18, 2064);
  Destination = 0LL;
  *(_OWORD *)Src = 0LL;
  v4 = v3;
  if ( (unsigned __int64)v3 >= MmUserProbeAddress )
  {
    v4 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v4, 0x20uLL);
  v5 = Src[0];
  v6 = 0LL;
  IsEnabledDeviceUsageNoInline = Feature_1467904312__private_IsEnabledDeviceUsageNoInline();
  LODWORD(Src[1]) = 0;
  if ( IsEnabledDeviceUsageNoInline )
  {
    if ( HIDWORD(Destination) )
    {
      v6 = operator new[](HIDWORD(Destination), 0x674D444Fu, POOL_FLAG_PAGED);
      if ( !v6 )
      {
        WdLogSingleEntry1(6LL, HIDWORD(Destination));
        WdLogGlobalForLineNumber = 3773;
        DxgkLogInternalTriageEvent(
          0LL,
          262145LL,
          0xFFFFFFFFLL,
          L"Couldn't allocate buffer of size 0x%I64x for meta data kernel mode buffer",
          HIDWORD(Destination),
          0LL,
          0LL,
          0LL,
          0LL);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v18);
        if ( v20 )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v8, &EventProfilerExit, v9, v18);
          }
        }
        return 3221225495LL;
      }
    }
    Src[0] = v6;
  }
  else
  {
    Src[0] = 0LL;
  }
  v11 = OutputDuplThunks<_D3DKMT_OUTPUTDUPL_METADATA *>::RunThunk(
          Destination,
          DWORD1(Destination),
          (__int64)&Destination,
          (__int64 (__fastcall *)(struct OUTPUTDUPL_MGR *, __int64))lambda_2348832400fa9218d4247e5b02438479_::_lambda_invoker_cdecl_);
  v12 = Src[0];
  Src[0] = v5;
  if ( (int)(v11 + 0x80000000) < 0 || v11 == -1073741789 )
  {
    if ( (unsigned __int64)v3 >= MmUserProbeAddress )
    {
      v3 = (volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(v3, &Destination, 0x20uLL);
  }
  if ( v11 >= 0 )
  {
    v13 = LODWORD(Src[1]);
    if ( LODWORD(Src[1]) )
    {
      if ( HIDWORD(Destination) < LODWORD(Src[1]) )
      {
        v13 = HIDWORD(Destination);
      }
      v14 = (unsigned int)v13;
      v15 = (ULONG64)v5 + v13;
      if ( v15 > MmUserProbeAddress || v15 <= (unsigned __int64)v5 )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(v5, v12, v14);
    }
  }
  if ( (unsigned int)Feature_1467904312__private_IsEnabledDeviceUsageNoInline() )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v6);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v18);
  if ( v20 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v18);
  }
  return (unsigned int)v11;
}
