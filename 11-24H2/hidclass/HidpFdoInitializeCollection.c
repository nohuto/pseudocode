/*
 * XREFs of HidpFdoInitializeCollection @ 0x1800426E0
 * Callers:
 *     HidpFdoInitializeDevice @ 0x180018D0C (HidpFdoInitializeDevice.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qL @ 0x18001023C (WPP_RECORDER_AND_TRACE_SF_qL.c)
 *     HidpGetCollectionInformation @ 0x180012530 (HidpGetCollectionInformation.c)
 */

__int64 __fastcall HidpFdoInitializeCollection(_QWORD *a1, unsigned int a2)
{
  __int64 v2; // r8
  __int64 v4; // rbx
  char v5; // di
  __int16 v6; // ax
  __int16 v7; // dx
  unsigned int v8; // edx
  int v9; // edx
  int CollectionInformation; // ebx
  int v11; // r8d
  unsigned int v13; // [rsp+68h] [rbp+10h] BYREF

  v2 = a1[20];
  v4 = a1[19] + 424LL * a2;
  v5 = 1;
  *(_DWORD *)v4 = *(unsigned __int8 *)(v2 + 40LL * a2 + 4);
  *(_DWORD *)(v4 + 4) = a2;
  v6 = *(_WORD *)(v2 + 40LL * a2);
  *(_WORD *)(v4 + 8) = v6;
  v7 = *(_WORD *)(v2 + 40LL * a2 + 2);
  *(_DWORD *)(v4 + 12) = 0;
  *(_WORD *)(v4 + 10) = v7;
  if ( v6 == 1 )
  {
    if ( v7 == 1 || v7 == 2 )
    {
      *(_DWORD *)(v4 + 12) = 1;
    }
    else if ( (unsigned __int16)(v7 - 6) <= 1u )
    {
      *(_DWORD *)(v4 + 12) = 2;
    }
  }
  *(_QWORD *)(v4 + 32) = v4 + 24;
  *(_QWORD *)(v4 + 24) = v4 + 24;
  *(_QWORD *)(v4 + 56) = v4 + 48;
  *(_QWORD *)(v4 + 48) = v4 + 48;
  *(_DWORD *)(v4 + 64) = 0;
  KeInitializeSpinLock((PKSPIN_LOCK)(v4 + 40));
  KeInitializeSpinLock((PKSPIN_LOCK)(v4 + 328));
  KeInitializeSpinLock((PKSPIN_LOCK)(v4 + 344));
  v8 = *(_DWORD *)v4;
  *(_DWORD *)(v4 + 336) = 0;
  v13 = 12;
  *(_QWORD *)(v4 + 360) = 864000000000LL;
  *(_QWORD *)(v4 + 368) = 864000000000LL;
  *(_QWORD *)(v4 + 72) = 864000000000LL;
  CollectionInformation = HidpGetCollectionInformation((__int64)a1, v8, (void *)(v4 + 288), &v13);
  if ( CollectionInformation < 0 )
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      v5 = 0;
    }
    if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v9) = v5;
      LOBYTE(v11) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qL(
        WPP_GLOBAL_Control->AttachedDevice,
        v9,
        v11,
        a1[84],
        2,
        2,
        18,
        (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
        *a1,
        CollectionInformation);
    }
  }
  return (unsigned int)CollectionInformation;
}
