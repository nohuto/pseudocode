/*
 * XREFs of DxgkOpenProtectedSessionFromNtHandle
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?DestroyProtectedSession@DXGPROTECTEDSESSION@@SAJPEAV1@I@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?Open@DXGPROTECTEDSESSION@@QEAAJPEAI@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkOpenProtectedSessionFromNtHandle(ULONG64 a1, __int64 a2, __int64 a3)
{
  struct DXGPROCESS *Current; // r13
  unsigned int v5; // esi
  __int64 v6; // rcx
  __int64 v7; // r8
  const volatile void *v9; // rdx
  NTSTATUS v10; // eax
  __int64 v11; // r14
  __int64 v12; // rcx
  __int64 v13; // r8
  DXGPROTECTEDSESSION **v14; // rsi
  int v15; // eax
  volatile void *v16; // rcx
  unsigned __int64 v17; // rsi
  __int64 v18; // rax
  __int64 v19; // r8
  __int64 v20; // rsi
  __int64 v21; // rcx
  __int64 v22; // r8
  __int128 Destination; // [rsp+50h] [rbp-48h] BYREF
  int v24; // [rsp+60h] [rbp-38h] BYREF
  __int64 v25; // [rsp+68h] [rbp-30h]
  char v26; // [rsp+70h] [rbp-28h]
  PVOID Object; // [rsp+A8h] [rbp+10h] BYREF
  _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+B0h] [rbp+18h] BYREF

  v24 = -1;
  v25 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v26 = 1;
    v24 = 2152;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2152);
    }
  }
  else
  {
    v26 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v24, 2152);
  HandleInformation = 0LL;
  if ( (unsigned __int8)PsGetCurrentThreadPreviousMode() != 1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 727;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"PsGetCurrentThreadPreviousMode() == UserMode",
      727LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  Current = DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    v5 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 734;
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
LABEL_9:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
    if ( v26 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v6, &EventProfilerExit, v7, v24);
      }
    }
    return v5;
  }
  Destination = 0LL;
  v9 = (const volatile void *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v9 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v9, 0x10uLL);
  DWORD2(Destination) = 0;
  Object = 0LL;
  v10 = ObReferenceObjectByHandle(
          (HANDLE)Destination,
          0x20000u,
          g_pDxgkSharedProtectedSessionObjectType,
          1,
          &Object,
          &HandleInformation);
  v5 = v10;
  LODWORD(v11) = -1073741788;
  if ( v10 == STATUS_OBJECT_TYPE_MISMATCH )
  {
    WdLogSingleEntry2(3LL, Destination, -1073741788LL);
    WdLogGlobalForLineNumber = 771;
LABEL_17:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
    if ( v26 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v24);
    }
    return (unsigned int)v11;
  }
  if ( v10 < 0 )
  {
    WdLogSingleEntry2(3LL, Destination, v10);
    WdLogGlobalForLineNumber = 778;
    goto LABEL_9;
  }
  v14 = (DXGPROTECTEDSESSION **)Object;
  if ( !*(_QWORD *)Object )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 789;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pSharedProtectedSessionObject->pProtectedSession",
      789LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v15 = DXGPROTECTEDSESSION::Open(*v14, (unsigned int *)&Destination + 2);
  v11 = v15;
  if ( v15 < 0 )
  {
    if ( DWORD2(Destination) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 797;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"NULL == KMOpenProtectedSessionFromNtHandle.hHandle",
        797LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    WdLogSingleEntry2(3LL, Destination, v11);
    WdLogGlobalForLineNumber = 800;
    if ( DWORD2(Destination) )
    {
      DXGPROTECTEDSESSION::DestroyProtectedSession(*v14, DWORD2(Destination));
      DWORD2(Destination) = 0;
    }
    ObfDereferenceObject(v14);
    goto LABEL_17;
  }
  if ( !DWORD2(Destination) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 804;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"KMOpenProtectedSessionFromNtHandle.hHandle",
      804LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v16 = (volatile void *)(a1 + 8);
  if ( a1 + 8 >= MmUserProbeAddress )
  {
    v16 = (volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(v16, (char *)&Destination + 8, 4uLL);
  ObfDereferenceObject(v14);
  v17 = DWORD2(Destination);
  DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)Current + 248));
  v18 = ((unsigned int)v17 >> 6) & 0xFFFFFF;
  if ( (unsigned int)v18 < *((_DWORD *)Current + 74) )
  {
    v19 = *((_QWORD *)Current + 35);
    if ( (((unsigned int)v17 >> 25) & 0x60) == (*(_BYTE *)(v19 + 16 * v18 + 8) & 0x60)
      && (*(_DWORD *)(v19 + 16 * v18 + 8) & 0x1F) != 0 )
    {
      v20 = 2 * ((v17 >> 6) & 0xFFFFFF);
      if ( (*(_DWORD *)(v19 + 8 * v20 + 8) & 0x2000) == 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 224;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"m_pEntryTable[GetIndex(hObject)].Destroyed",
          224LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      *(_DWORD *)(*((_QWORD *)Current + 35) + 8 * v20 + 8) &= ~0x2000u;
    }
  }
  *((_QWORD *)Current + 32) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)Current + 31, 0);
  KeLeaveCriticalRegion();
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
  if ( v26 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v24);
  }
  return 0LL;
}
