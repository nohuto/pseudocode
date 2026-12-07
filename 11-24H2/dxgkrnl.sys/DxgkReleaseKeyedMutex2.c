/*
 * XREFs of DxgkReleaseKeyedMutex2
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGKEYEDMUTEXBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGKEYEDMUTEX@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseReference@DXGKEYEDMUTEX@@QEAAXXZ
 *     ?ReleaseSync@DXGKEYEDMUTEX@@QEAAJI_K0PEAXI_N@Z
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkReleaseKeyedMutex2(__int64 a1, __int64 a2, __int64 a3)
{
  const volatile void *v3; // rbx
  struct _KTHREAD **Current; // rdi
  struct DXGKEYEDMUTEX *v5; // rdi
  int v6; // eax
  __int64 v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v11; // rcx
  __int64 v12; // r8
  size_t Size; // [rsp+28h] [rbp-80h]
  int v14; // [rsp+50h] [rbp-58h] BYREF
  __int64 v15; // [rsp+58h] [rbp-50h]
  char v16; // [rsp+60h] [rbp-48h]
  __int128 Destination; // [rsp+68h] [rbp-40h] BYREF
  void *Src[2]; // [rsp+78h] [rbp-30h]
  size_t v19; // [rsp+88h] [rbp-20h]
  struct DXGKEYEDMUTEX *v20; // [rsp+B8h] [rbp+10h] BYREF
  DXGKEYEDMUTEX *v21; // [rsp+C0h] [rbp+18h] BYREF

  v3 = (const volatile void *)a1;
  v14 = -1;
  v15 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v16 = 1;
    v14 = 2069;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2069);
    }
  }
  else
  {
    v16 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v14, 2069);
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  if ( Current )
  {
    Destination = 0LL;
    *(_OWORD *)Src = 0LL;
    v19 = 0LL;
    if ( (unsigned __int64)v3 >= MmUserProbeAddress )
    {
      v3 = (const volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(&Destination, v3, 0x28uLL);
    v20 = 0LL;
    DXGKEYEDMUTEXBYHANDLE::DXGKEYEDMUTEXBYHANDLE((DXGKEYEDMUTEXBYHANDLE *)&v21, Destination, Current, &v20);
    v5 = v20;
    if ( v20 )
    {
      LODWORD(Size) = v19;
      v6 = DXGKEYEDMUTEX::ReleaseSync(
             (void **)v20,
             Destination,
             *((unsigned __int64 *)&Destination + 1),
             (unsigned __int64)Src[0],
             (char *)Src[1],
             Size,
             1);
      v7 = v6;
      if ( v6 < 0 )
      {
        WdLogSingleEntry3(2LL, (unsigned int)Destination, (__int64)v5, v6);
        WdLogGlobalForLineNumber = 4061;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"hKeyedMutex = 0x%I64x failed to release pKeyedMutex 0x%I64x returning 0x%I64x",
          (unsigned int)Destination,
          (__int64)v5,
          v7,
          0LL,
          0LL);
      }
      if ( v21 )
      {
        DXGKEYEDMUTEX::ReleaseReference(v21);
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v14);
      if ( v16 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v8, &EventProfilerExit, v9, v14);
        }
      }
      return (unsigned int)v7;
    }
    WdLogSingleEntry2(3LL, (unsigned int)Destination, -1073741811LL);
    WdLogGlobalForLineNumber = 4043;
    if ( v21 )
    {
      DXGKEYEDMUTEX::ReleaseReference(v21);
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 4018;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v14);
  if ( v16 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v11, &EventProfilerExit, v12, v14);
  }
  return 3221225485LL;
}
