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
  __int64 v6; // r8
  int v7; // eax
  int v8; // ebx
  unsigned int v9; // ebx
  int v10; // eax
  unsigned int v11; // esi
  unsigned __int64 v12; // rax
  __int64 v13; // rdi
  __int128 v15; // [rsp+30h] [rbp-59h] BYREF
  __int128 v16; // [rsp+40h] [rbp-49h]
  __int128 v17; // [rsp+50h] [rbp-39h]
  void *v18; // [rsp+60h] [rbp-29h]
  _QWORD v19[10]; // [rsp+70h] [rbp-19h] BYREF
  __int64 v20; // [rsp+F8h] [rbp+6Fh] BYREF

  v20 = 0LL;
  memset(v19, 0, sizeof(v19));
  v15 = 0LL;
  v18 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x26 )
    {
      LODWORD(v15) = -1;
    }
    else
    {
      LODWORD(v15) = *(_DWORD *)(WdfStructures + 304);
    }
  }
  else
  {
    LODWORD(v15) = 56;
  }
  v6 = *(_QWORD *)(a2 + 88);
  *((_QWORD *)&v16 + 1) = 0x100000001LL;
  v18 = off_14006FE88;
  if ( (*(_DWORD *)(*(_QWORD *)(v6 + 8) + 744LL) & 0x80000) != 0 )
  {
    v7 = 0;
  }
  else
  {
    v7 = XilRegister_ReadUlong(v6, (unsigned int *)(*(_QWORD *)(v6 + 24) + 16LL)) & 1;
  }
  v8 = v7 + 5;
  memset(v19, 0, sizeof(v19));
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x15 )
    {
      LODWORD(v19[0]) = -1;
    }
    else
    {
      LODWORD(v19[0]) = *(_DWORD *)(WdfStructures + 168);
    }
  }
  else
  {
    LODWORD(v19[0]) = 80;
  }
  HIDWORD(v19[0]) = v8;
  LODWORD(v19[9]) = 1;
  HIDWORD(v19[8]) = 3;
  v9 = 16776704;
  v19[1] = 16776704LL;
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, __int128 *, __int64 *))(WdfFunctions_01033
                                                                                                 + 752))(
          WdfDriverGlobals,
          a1,
          v19,
          &v15,
          &v20);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 3072))(
            WdfDriverGlobals,
            v20,
            0LL);
    if ( v12 <= 0xFFFE00 )
    {
      v9 = v12;
    }
    v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
            WdfDriverGlobals,
            v20,
            off_14006FE88);
    *(_QWORD *)v13 = v20;
    *(_QWORD *)(v13 + 8) = a2;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        *(PVOID *)(a2 + 72),
        4u,
        0x12u,
        0xBu,
        (LPGUID)&WPP_4656eba9686234bf83124d5041977f77_Traceguids,
        v20,
        v15,
        v16,
        v17,
        v18);
    }
    *(_QWORD *)(v13 + 24) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 3080))(
                              WdfDriverGlobals,
                              v20,
                              0LL);
    *(_DWORD *)(v13 + 16) = v9;
    *(_DWORD *)(v13 + 20) = ((v9 & 0xFFF) != 0) + 1 + (v9 >> 12);
    *a3 = v13;
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(
      *(PVOID *)(a2 + 72),
      2u,
      0x12u,
      0xAu,
      (LPGUID)&WPP_4656eba9686234bf83124d5041977f77_Traceguids,
      v10,
      v15,
      v16,
      v17,
      v18);
  }
  return v11;
}
