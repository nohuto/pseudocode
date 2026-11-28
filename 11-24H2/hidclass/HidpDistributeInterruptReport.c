/*
 * XREFs of HidpDistributeInterruptReport @ 0x180011260
 * Callers:
 *     HidpInterruptReadComplete @ 0x18001B0E0 (HidpInterruptReadComplete.c)
 * Callees:
 *     HidpProcessInterruptReport @ 0x180011750 (HidpProcessInterruptReport.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdLLiiIIIIIIIII @ 0x180011EA4 (WPP_RECORDER_AND_TRACE_SF_qdLLiiIIIIIIIII.c)
 *     HidpProcessInterruptReportForCollection @ 0x18001E570 (HidpProcessInterruptReportForCollection.c)
 */

__int64 **__fastcall HidpDistributeInterruptReport(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, char a5)
{
  KSPIN_LOCK *v5; // r15
  int v6; // ebp
  KIRQL v10; // al
  int v11; // r8d
  __int64 *v12; // rbx
  int v13; // r12d
  _QWORD *v14; // rcx
  __int64 ***v15; // rax
  __int64 v16; // rbx
  __int64 v17; // rdx
  __int64 *v18; // rcx
  __int64 **result; // rax
  __int64 *v20; // rax
  __int64 v21; // [rsp+C0h] [rbp-58h] BYREF
  __int64 *v22; // [rsp+C8h] [rbp-50h] BYREF
  __int64 **v23; // [rsp+D0h] [rbp-48h]
  KIRQL v25; // [rsp+128h] [rbp+10h]

  v5 = (KSPIN_LOCK *)(a2 + 40);
  v6 = 0;
  v23 = &v22;
  v22 = (__int64 *)&v22;
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 40));
  v12 = *(__int64 **)(a2 + 24);
  v13 = *(_DWORD *)(a2 + 336);
  v25 = v10;
  if ( v12 == (__int64 *)(a2 + 24) )
  {
    v16 = a1;
    if ( *(_DWORD *)(a2 + 12) == 2 )
      HidpProcessInterruptReportForCollection(a1, a2, a3, a4);
  }
  else
  {
    do
    {
      v21 = 0LL;
      if ( (!v13 || *((_BYTE *)v12 + 62)) && (!a5 || *((_DWORD *)v12 + 17) == RtlGetActiveConsoleId()) )
      {
        HidpProcessInterruptReport(a2, v12 - 7, a3, a4, &v21);
        if ( v21 )
        {
          v14 = v23;
          v15 = (__int64 ***)(v21 + 168);
          if ( *v23 != (__int64 *)&v22 )
LABEL_42:
            __fastfail(3u);
          *(_QWORD *)(v21 + 176) = v23;
          *v15 = &v22;
          ++v6;
          *v14 = v15;
          v23 = (__int64 **)v15;
        }
      }
      v12 = (__int64 *)*v12;
    }
    while ( v12 != (__int64 *)(a2 + 24) );
    v5 = (KSPIN_LOCK *)(a2 + 40);
    v16 = a1;
  }
  *(_QWORD *)(a2 + 360) = MEMORY[0xFFFFF78000000014];
  _InterlockedIncrement64((volatile signed __int64 *)(a2 + 376));
  _InterlockedIncrement64((volatile signed __int64 *)(a2 + 384));
  _InterlockedIncrement64((volatile signed __int64 *)(a2 + 400));
  _InterlockedIncrement64((volatile signed __int64 *)(a2 + 392));
  _InterlockedIncrement64((volatile signed __int64 *)(a2 + 416));
  LODWORD(v17) = 0;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 356), 0, 0) )
    _InterlockedIncrement64((volatile signed __int64 *)(a2 + 408));
  if ( *(_DWORD *)(a2 + 12) == 2
    || (v17 = *(_QWORD *)(a2 + 368)) == 0
    || (unsigned __int64)(*(_QWORD *)(a2 + 360) - v17) >= 0x2FAF080 )
  {
    *(_QWORD *)(a2 + 368) = *(_QWORD *)(a2 + 360);
    LOBYTE(v17) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
               && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
    if ( (_BYTE)v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v11) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qdLLiiIIIIIIIII(WPP_GLOBAL_Control->AttachedDevice, v17, v11, *(_QWORD *)(v16 + 688), 4);
    }
  }
  else
  {
    LOBYTE(v17) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
               && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u;
    LOBYTE(v11) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
               && LOWORD(WPP_GLOBAL_Control->DeviceType);
    if ( (_BYTE)v17 || (_BYTE)v11 )
      WPP_RECORDER_AND_TRACE_SF_qdLLiiIIIIIIIII(WPP_GLOBAL_Control->AttachedDevice, v17, v11, *(_QWORD *)(v16 + 688), 5);
  }
  KeReleaseSpinLock(v5, v25);
  while ( 1 )
  {
    v18 = v22;
    result = &v22;
    if ( v22 == (__int64 *)&v22 )
      return result;
    if ( (__int64 **)v22[1] != &v22 )
      goto LABEL_42;
    v20 = (__int64 *)*v22;
    if ( *(__int64 **)(*v22 + 8) != v22 )
      goto LABEL_42;
    v22 = (__int64 *)*v22;
    v20[1] = (__int64)&v22;
    IofCompleteRequest((PIRP)(v18 - 21), 6);
  }
}
