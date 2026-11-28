/*
 * XREFs of HidpWppDumpFdo @ 0x18001031C
 * Callers:
 *     HidpFdoQueryDeviceRelations @ 0x180022900 (HidpFdoQueryDeviceRelations.c)
 *     HidpWppRundown @ 0x180023020 (HidpWppRundown.c)
 *     HidpFdoCreateCollectionPdos @ 0x18003F038 (HidpFdoCreateCollectionPdos.c)
 * Callees:
 *     HidpWppDumpFdoPowerTracker @ 0x18000F510 (HidpWppDumpFdoPowerTracker.c)
 *     HidpWppDumpFdoPowerData @ 0x18000F5AC (HidpWppDumpFdoPowerData.c)
 *     HidpWppDumpCollection @ 0x1800106EC (HidpWppDumpCollection.c)
 *     WPP_RECORDER_AND_TRACE_SF_qqLS @ 0x1800110B0 (WPP_RECORDER_AND_TRACE_SF_qqLS.c)
 *     WPP_RECORDER_AND_TRACE_SF_qLidIIIII @ 0x18001902C (WPP_RECORDER_AND_TRACE_SF_qLidIIIII.c)
 *     WPP_RECORDER_AND_TRACE_SF_qLLLLL @ 0x18001951C (WPP_RECORDER_AND_TRACE_SF_qLLLLL.c)
 *     WPP_RECORDER_AND_TRACE_SF_qSSS @ 0x180019990 (WPP_RECORDER_AND_TRACE_SF_qSSS.c)
 *     WPP_RECORDER_AND_TRACE_SF_qSS @ 0x180019E08 (WPP_RECORDER_AND_TRACE_SF_qSS.c)
 *     WPP_RECORDER_AND_TRACE_SF_ @ 0x1800236D0 (WPP_RECORDER_AND_TRACE_SF_.c)
 */

__int64 __fastcall HidpWppDumpFdo(__int64 a1)
{
  char v1; // si
  unsigned int v3; // ebx
  char v4; // r10
  const wchar_t *v5; // rdx
  char v6; // r11
  const wchar_t *v7; // rdx
  char v8; // r10
  __int64 v9; // rdx
  char v10; // r10
  int v11; // edx
  char v12; // dl
  __int64 result; // rax
  int v14; // edx
  int v15; // r8d
  PVOID v16; // rcx

  v1 = 1;
  _InterlockedExchange((volatile __int32 *)(a1 + 2284), 1);
  v3 = 0;
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
    || (v4 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 4u) )
  {
    v4 = 0;
  }
  if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v5 = L" ";
    if ( *(_QWORD *)(a1 + 16) )
      v5 = *(const wchar_t **)(a1 + 16);
    LOBYTE(v5) = v4;
    WPP_RECORDER_AND_TRACE_SF_qSS(
      WPP_GLOBAL_Control->AttachedDevice,
      (_DWORD)v5,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      *(_QWORD *)(a1 + 680));
  }
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
    || (v6 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 4u) )
  {
    v6 = 0;
  }
  if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v7 = L" ";
    if ( *(_QWORD *)(a1 + 48) )
      v7 = *(const wchar_t **)(a1 + 48);
    LOBYTE(v7) = v6;
    WPP_RECORDER_AND_TRACE_SF_qSSS(
      WPP_GLOBAL_Control->AttachedDevice,
      (_DWORD)v7,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      *(_QWORD *)(a1 + 680));
  }
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
    || (v8 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 4u) )
  {
    v8 = 0;
  }
  if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v9 = *(_QWORD *)(a1 + 8);
    LOBYTE(v9) = v8;
    WPP_RECORDER_AND_TRACE_SF_qqLS(
      WPP_GLOBAL_Control->AttachedDevice,
      v9,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      *(_QWORD *)(a1 + 680));
  }
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
    || (v10 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 4u) )
  {
    v10 = 0;
  }
  if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v11 = *(_DWORD *)(a1 + 1584);
    LOBYTE(v11) = v10;
    WPP_RECORDER_AND_TRACE_SF_qLLLLL(
      WPP_GLOBAL_Control->AttachedDevice,
      v11,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      *(_QWORD *)(a1 + 680));
  }
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
    || (v12 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 4u) )
  {
    v12 = 0;
  }
  if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_AND_TRACE_SF_qLidIIIII(
      WPP_GLOBAL_Control->AttachedDevice,
      v12,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      *(_QWORD *)(a1 + 680));
  HidpWppDumpFdoPowerData(a1, *(_QWORD *)(a1 + 680), a1 + 1728);
  result = (__int64)HidpWppDumpFdoPowerTracker(a1, *(_QWORD *)(a1 + 680));
  v16 = *(PVOID *)(a1 + 152);
  if ( !v16 || (result = (__int64)MmBadPointer, v16 == MmBadPointer) )
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (result = HIDWORD(WPP_GLOBAL_Control->Timer), (result & 2) == 0)
      || BYTE1(WPP_GLOBAL_Control->Timer) < 4u )
    {
      v1 = 0;
    }
    if ( v1 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v14) = v1;
      LOBYTE(v15) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      return WPP_RECORDER_AND_TRACE_SF_(WPP_GLOBAL_Control->AttachedDevice, v14, v15, *(_QWORD *)(a1 + 680));
    }
  }
  else if ( *(_DWORD *)(a1 + 168) )
  {
    do
      result = HidpWppDumpCollection(a1, *(_QWORD *)(a1 + 152) + 424LL * v3++);
    while ( v3 < *(_DWORD *)(a1 + 168) );
  }
  return result;
}
