/*
 * XREFs of HidpFdoUpdateOpenCounts @ 0x18000E3A0
 * Callers:
 *     HidpIrpMajorClose @ 0x1800074E4 (HidpIrpMajorClose.c)
 *     HidpIrpMajorCreate @ 0x18000D2E0 (HidpIrpMajorCreate.c)
 *     HidpFdoRemoveDevice @ 0x18003B844 (HidpFdoRemoveDevice.c)
 * Callees:
 *     HidpFdoNotifyPdoClientInputSuppressionWithLock @ 0x18000EB40 (HidpFdoNotifyPdoClientInputSuppressionWithLock.c)
 *     HidFdoRunTimePolicyEngine @ 0x18000F01C (HidFdoRunTimePolicyEngine.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqsLLLL @ 0x18000FF38 (WPP_RECORDER_AND_TRACE_SF_qdqsLLLL.c)
 *     WPP_RECORDER_AND_TRACE_SF_qsL @ 0x180026788 (WPP_RECORDER_AND_TRACE_SF_qsL_ea_180026788.c)
 */

__int64 __fastcall HidpFdoUpdateOpenCounts(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, char a6)
{
  int v9; // edx
  KIRQL v10; // di
  __int64 v11; // r9
  __int64 v12; // r8
  unsigned int *v13; // r15
  int v14; // eax
  bool v15; // r12
  unsigned int v16; // ebp
  int v18; // eax
  KIRQL v19; // [rsp+C0h] [rbp+8h] BYREF
  __int64 v20; // [rsp+D8h] [rbp+20h]

  v20 = a4;
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1792));
  v19 = v10;
  if ( a5 )
  {
    if ( a2 )
      ++*(_DWORD *)(a2 + 352);
    if ( a3 )
      ++*(_DWORD *)(a3 + 136);
    v12 = v20;
    v13 = (unsigned int *)(a1 + 248);
    v14 = *(_DWORD *)(a1 + 248) + 1;
    *(_DWORD *)(a1 + 248) = v14;
    v15 = v14 == 2;
    if ( v12 )
    {
      if ( !a6 )
      {
        v15 = v14 == 2;
        if ( (unsigned __int8)HidpFdoNotifyPdoClientInputSuppressionWithLock(a1, a3, v12, 0LL) )
          v15 = 1;
      }
    }
    goto LABEL_7;
  }
  if ( a2 )
    --*(_DWORD *)(a2 + 352);
  if ( a3 )
    --*(_DWORD *)(a3 + 136);
  v13 = (unsigned int *)(a1 + 248);
  v12 = v20;
  v18 = *(_DWORD *)(a1 + 248) - 1;
  *(_DWORD *)(a1 + 248) = v18;
  v15 = v18 == 1;
  if ( !v12
    || (LOBYTE(v11) = 1,
        v13 = (unsigned int *)(a1 + 248),
        !(unsigned __int8)HidpFdoNotifyPdoClientInputSuppressionWithLock(a1, a3, v12, v11)) )
  {
LABEL_7:
    v16 = *v13;
    if ( !v15 )
      goto LABEL_8;
    goto LABEL_16;
  }
  v16 = *(_DWORD *)(a1 + 248);
LABEL_16:
  if ( a3 )
  {
    LOBYTE(v9) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
              && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
    if ( (_BYTE)v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v12) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qdqsLLLL(WPP_GLOBAL_Control->AttachedDevice, v9, v12, *(_QWORD *)(a1 + 672));
    }
  }
  else
  {
    LOBYTE(v9) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
              && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
    if ( (_BYTE)v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v12) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qsL(WPP_GLOBAL_Control->AttachedDevice, v9, v12, *(_QWORD *)(a1 + 672));
    }
  }
  HidFdoRunTimePolicyEngine(a1, &v19);
  v10 = v19;
LABEL_8:
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1792), v10);
  return v16;
}
