/*
 * XREFs of DmaEnabler_AllocateCommonBufferPage
 * Callers:
 *     XilCoreCommonBuffer_AllocateBuffer
 *     XilCoreCommonBuffer_AllocateBuffers
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall DmaEnabler_AllocateCommonBufferPage(__int64 *a1, __int64 a2, __int64 a3, _QWORD *a4, _QWORD *a5)
{
  __int64 v7; // rdx
  int v8; // edi
  _QWORD *v9; // rbx
  _QWORD *v10; // rax
  char v12[8]; // [rsp+28h] [rbp-58h]
  __int128 v13; // [rsp+40h] [rbp-40h] BYREF
  __int128 v14; // [rsp+50h] [rbp-30h]
  __int128 v15; // [rsp+60h] [rbp-20h]
  void *v16; // [rsp+70h] [rbp-10h]
  __int64 v17; // [rsp+A0h] [rbp+20h] BYREF
  __int64 v18; // [rsp+A8h] [rbp+28h] BYREF

  v17 = 0LL;
  v18 = 0LL;
  v16 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x26 )
    {
      LODWORD(v13) = -1;
    }
    else
    {
      LODWORD(v13) = *(_DWORD *)(WdfStructures + 304);
    }
  }
  else
  {
    LODWORD(v13) = 56;
  }
  *((_QWORD *)&v14 + 1) = 0x100000001LL;
  v16 = off_14006FEB0;
  *((_QWORD *)&v15 + 1) = a2 + 24;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0xA )
    {
      LODWORD(v17) = -1;
    }
    else
    {
      LODWORD(v17) = *(_DWORD *)(WdfStructures + 80);
    }
  }
  else
  {
    LODWORD(v17) = 8;
  }
  v7 = *a1;
  HIDWORD(v17) = 0;
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64 *, __int128 *, __int64 *))(WdfFunctions_01033 + 3064))(
         WdfDriverGlobals,
         v7,
         a3,
         &v17,
         &v13,
         &v18);
  if ( v8 >= 0 )
  {
    v9 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                     WdfDriverGlobals,
                     v18,
                     off_14006FEB0);
    v9[2] = v18;
    *v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 176))(WdfDriverGlobals, v18);
    v9[1] = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 184))(WdfDriverGlobals, v18);
    v10 = a5;
    *a4 = v9;
    *v10 = v9 + 3;
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v12 = v8;
    WPP_RECORDER_SF_d(
      *(PVOID *)(a1[1] + 72),
      3u,
      0x12u,
      0xCu,
      (LPGUID)&WPP_4656eba9686234bf83124d5041977f77_Traceguids,
      *(_QWORD *)v12);
  }
  return (unsigned int)v8;
}
