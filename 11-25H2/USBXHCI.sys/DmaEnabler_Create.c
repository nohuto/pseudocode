/*
 * XREFs of DmaEnabler_Create
 * Callers:
 *     Controller_WdfEvtDevicePrepareHardware
 * Callees:
 *     _guard_dispatch_icall
 *     memset
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_q
 *     XilRegister_ReadUlong
 */

__int64 __fastcall DmaEnabler_Create(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v6; // rcx
  int v7; // eax
  int v8; // ebx
  int v9; // edi
  unsigned __int64 v10; // rax
  unsigned int v11; // r15d
  __int64 v12; // rbx
  __int128 v14; // [rsp+30h] [rbp-59h] BYREF
  __int128 v15; // [rsp+40h] [rbp-49h]
  __int128 v16; // [rsp+50h] [rbp-39h]
  void *v17; // [rsp+60h] [rbp-29h]
  _QWORD v18[10]; // [rsp+70h] [rbp-19h] BYREF
  __int64 v19; // [rsp+F8h] [rbp+6Fh] BYREF

  v19 = 0LL;
  v17 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x26 )
    {
      LODWORD(v14) = -1;
    }
    else
    {
      LODWORD(v14) = *(_DWORD *)(WdfStructures + 304);
    }
  }
  else
  {
    LODWORD(v14) = 56;
  }
  v6 = *(_QWORD *)(a2 + 88);
  *((_QWORD *)&v15 + 1) = 0x100000001LL;
  v17 = off_140070E88;
  if ( (*(_QWORD *)(*(_QWORD *)(v6 + 8) + 744LL) & 0x80000LL) != 0 )
  {
    v7 = 0;
  }
  else
  {
    v7 = XilRegister_ReadUlong(v6, (unsigned int *)(*(_QWORD *)(v6 + 24) + 16LL)) & 1;
  }
  v8 = v7 + 5;
  memset(v18, 0, sizeof(v18));
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x15 )
    {
      LODWORD(v18[0]) = -1;
    }
    else
    {
      LODWORD(v18[0]) = *(_DWORD *)(WdfStructures + 168);
    }
  }
  else
  {
    LODWORD(v18[0]) = 80;
  }
  HIDWORD(v18[0]) = v8;
  LODWORD(v18[9]) = 1;
  HIDWORD(v18[8]) = 3;
  v18[1] = 16776704LL;
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, __int128 *, __int64 *))(WdfFunctions_01033
                                                                                                + 752))(
         WdfDriverGlobals,
         a1,
         v18,
         &v14,
         &v19);
  if ( v9 >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 3072))(
            WdfDriverGlobals,
            v19,
            0LL);
    v11 = v10;
    if ( v10 > 0xFFFE00 )
    {
      v11 = 16776704;
    }
    v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
            WdfDriverGlobals,
            v19,
            off_140070E88);
    *(_QWORD *)v12 = v19;
    *(_QWORD *)(v12 + 8) = a2;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        *(PVOID *)(a2 + 72),
        4u,
        0x12u,
        0xBu,
        (LPGUID)&WPP_4656eba9686234bf83124d5041977f77_Traceguids,
        v19,
        v14,
        v15,
        v16,
        v17);
    }
    *(_QWORD *)(v12 + 24) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 3080))(
                              WdfDriverGlobals,
                              v19,
                              0LL);
    *(_DWORD *)(v12 + 16) = v11;
    *(_DWORD *)(v12 + 20) = (v11 >> 12) + ((v11 & 0xFFF) != 0) + 1;
    *a3 = v12;
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(
      *(PVOID *)(a2 + 72),
      2u,
      0x12u,
      0xAu,
      (LPGUID)&WPP_4656eba9686234bf83124d5041977f77_Traceguids,
      v9,
      v14,
      v15,
      v16,
      v17);
  }
  return (unsigned int)v9;
}
