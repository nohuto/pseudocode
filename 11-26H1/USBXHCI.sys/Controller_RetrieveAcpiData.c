/*
 * XREFs of Controller_RetrieveAcpiData
 * Callers:
 *     Controller_Create
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Controller_PopulateAcpiDeviceInformation
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall Controller_RetrieveAcpiData(__int64 a1, void *a2, char *a3)
{
  __int64 v5; // r15
  unsigned int v6; // eax
  unsigned int v7; // ebx
  unsigned int v8; // ebx
  unsigned __int16 *Pool2; // rax
  unsigned __int16 *v10; // rdi
  int v11; // eax
  char v13[8]; // [rsp+28h] [rbp-31h]
  char v14[8]; // [rsp+28h] [rbp-31h]
  __int128 v15; // [rsp+50h] [rbp-9h] BYREF
  __int64 v16; // [rsp+60h] [rbp+7h]
  _OWORD v17[2]; // [rsp+68h] [rbp+Fh] BYREF

  LODWORD(v16) = 0;
  v15 = 0LL;
  memset(v17, 0, sizeof(v17));
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 336))(WdfDriverGlobals, a1);
  *(_QWORD *)&v15 = 1LL;
  v16 = 32LL;
  *((_QWORD *)&v15 + 1) = v17;
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64, _QWORD, __int128 *, _QWORD, _QWORD))(WdfFunctions_01033 + 1488))(
         WdfDriverGlobals,
         v5,
         0LL,
         3325992LL,
         0LL,
         &v15,
         0LL,
         0LL);
  v7 = v6;
  if ( v6 == -2147483643 )
  {
    v8 = WORD2(v17[0]);
    Pool2 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, WORD2(v17[0]), 'ICHX');
    v10 = Pool2;
    if ( Pool2 )
    {
      *(_QWORD *)&v15 = 1LL;
      *((_QWORD *)&v15 + 1) = Pool2;
      v16 = v8;
      v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64, _QWORD, __int128 *, _QWORD, _QWORD))(WdfFunctions_01033 + 1488))(
              WdfDriverGlobals,
              v5,
              0LL,
              3325992LL,
              0LL,
              &v15,
              0LL,
              0LL);
      v7 = v11;
      if ( v11 >= 0 )
      {
        Controller_PopulateAcpiDeviceInformation(v10, a3);
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v14 = v11;
        WPP_RECORDER_SF_d(a2, 2u, 4u, 0xAFu, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids, *(_QWORD *)v14);
      }
      if ( v10 != (unsigned __int16 *)v17 )
      {
        ExFreePoolWithTag(v10, 'ICHX');
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v13 = v8;
        WPP_RECORDER_SF_D(a2, 2u, 4u, 0xAEu, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids, *(_QWORD *)v13);
      }
      return (unsigned int)-1073741670;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v13 = v6;
    WPP_RECORDER_SF_d(a2, 2u, 4u, 0xADu, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids, *(_QWORD *)v13);
  }
  return v7;
}
