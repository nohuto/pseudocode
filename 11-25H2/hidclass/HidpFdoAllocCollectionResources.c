/*
 * XREFs of HidpFdoAllocCollectionResources @ 0x18003B4C0
 * Callers:
 *     HidpFdoInitializeDevice @ 0x180018C5C (HidpFdoInitializeDevice.c)
 * Callees:
 *     HidpGetCollectionDescriptor @ 0x180002078 (HidpGetCollectionDescriptor.c)
 *     WPP_RECORDER_AND_TRACE_SF_q @ 0x18000B768 (WPP_RECORDER_AND_TRACE_SF_q.c)
 *     WPP_RECORDER_AND_TRACE_SF_qL @ 0x18001023C (WPP_RECORDER_AND_TRACE_SF_qL.c)
 *     WPP_RECORDER_AND_TRACE_SF_qLL @ 0x180016EDC (WPP_RECORDER_AND_TRACE_SF_qLL.c)
 *     TraceLoggingNoCollectionDescriptor @ 0x1800254D0 (TraceLoggingNoCollectionDescriptor.c)
 */

__int64 __fastcall HidpFdoAllocCollectionResources(_QWORD *a1, unsigned int a2)
{
  unsigned int *v2; // rdi
  char v4; // bp
  unsigned int v5; // r8d
  void *Pool2; // rax
  __int64 v7; // rdx
  int v8; // r8d
  int CollectionDescriptor; // ebx
  __int64 v10; // rax
  char v11; // dl
  unsigned int v13; // [rsp+98h] [rbp+10h] BYREF

  v2 = (unsigned int *)(a1[19] + 424LL * a2);
  v4 = 1;
  v5 = v2[72];
  v13 = v5;
  if ( !v5 )
  {
    CollectionDescriptor = -1073741438;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
      || (v11 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 2u) )
    {
      v11 = 0;
    }
    if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_AND_TRACE_SF_qLL(
        (__int64)WPP_GLOBAL_Control->AttachedDevice,
        v11,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        a1[84],
        2u,
        2u,
        0xFu,
        (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
        *a1,
        0,
        -1073741438);
    TraceLoggingNoCollectionDescriptor();
    goto LABEL_35;
  }
  Pool2 = (void *)ExAllocatePool2(64LL, v5, 1130654024LL);
  *((_QWORD *)v2 + 38) = Pool2;
  if ( !Pool2 )
  {
    CollectionDescriptor = -1073741670;
    *((_QWORD *)v2 + 38) = MmBadPointer;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
      || (LOBYTE(v7) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 2u) )
    {
      LOBYTE(v7) = 0;
    }
    if ( (_BYTE)v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v8) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qL(
        WPP_GLOBAL_Control->AttachedDevice,
        v7,
        v8,
        a1[84],
        2,
        2,
        13,
        (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
        *a1,
        154);
    }
    goto LABEL_35;
  }
  CollectionDescriptor = HidpGetCollectionDescriptor((__int64)a1, *v2, Pool2, &v13, 0);
  if ( CollectionDescriptor < 0 )
    goto LABEL_35;
  v7 = *(unsigned __int16 *)(a1[20] + 40LL * v2[1] + 20);
  if ( (_WORD)v7 )
  {
    if ( *((_BYTE *)v2 + 292) )
    {
      *((_QWORD *)v2 + 39) = MmBadPointer;
    }
    else
    {
      v10 = ExAllocatePool2(64LL, v7, 1130654024LL);
      *((_QWORD *)v2 + 39) = v10;
      if ( !v10 )
        CollectionDescriptor = -1073741670;
    }
    *((_BYTE *)a1 + 412) = 0;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
      || (LOBYTE(v7) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 4u) )
    {
      LOBYTE(v7) = 0;
    }
    if ( (_BYTE)v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v8) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->AttachedDevice,
        v7,
        v8,
        a1[84],
        4,
        2,
        14,
        (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
        *a1);
    }
    *((_QWORD *)v2 + 39) = MmBadPointer;
  }
  if ( CollectionDescriptor < 0 )
  {
LABEL_35:
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      v4 = 0;
    }
    if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v7) = v4;
      LOBYTE(v8) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qL(
        WPP_GLOBAL_Control->AttachedDevice,
        v7,
        v8,
        a1[84],
        2,
        2,
        16,
        (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
        *a1,
        CollectionDescriptor);
    }
  }
  return (unsigned int)CollectionDescriptor;
}
