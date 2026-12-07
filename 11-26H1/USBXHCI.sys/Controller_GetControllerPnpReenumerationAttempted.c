/*
 * XREFs of Controller_GetControllerPnpReenumerationAttempted
 * Callers:
 *     Controller_AttemptControllerPnpReenumeration
 *     Controller_SetControllerGone
 *     Controller_UpdateControllerPnpReenumerationAttemptedOnD0Entry
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_Zd
 */

bool __fastcall Controller_GetControllerPnpReenumerationAttempted(__int64 *a1, char a2, __int64 *a3, __int64 *a4)
{
  __int64 *v4; // rdi
  __int64 *v5; // rbx
  char v7; // bp
  __int64 v8; // rdx
  int v9; // eax
  unsigned __int16 *v10; // r15
  __int64 v11; // rdx
  __int64 v12; // r8
  USHORT v13; // r9
  int v14; // eax
  int MessageGuid; // [rsp+20h] [rbp-58h]
  char v17[8]; // [rsp+28h] [rbp-50h]
  __int64 v18; // [rsp+50h] [rbp-28h] BYREF
  __int64 v19; // [rsp+58h] [rbp-20h] BYREF
  int v20; // [rsp+88h] [rbp+10h] BYREF

  v18 = 0LL;
  v4 = a4;
  v19 = 0LL;
  v5 = a3;
  if ( !a2 && a3 && a4 )
  {
    v7 = 0;
  }
  else
  {
    v5 = &v18;
    v7 = 1;
    v4 = &v19;
  }
  v8 = *a1;
  v20 = 0;
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64, _QWORD, __int64 *))(WdfFunctions_01033 + 384))(
         WdfDriverGlobals,
         v8,
         1LL,
         131078LL,
         0LL,
         v5);
  if ( v9 >= 0 )
  {
    v10 = L"LN";
    if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const char *, __int64, int, _QWORD, _QWORD, __int64 *))(WdfFunctions_01033 + 1840))(
           WdfDriverGlobals,
           *v5,
           L"LN",
           131103LL,
           1,
           0LL,
           0LL,
           v4) >= 0 )
    {
      v10 = L"FH";
      v14 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const wchar_t *, int *))(WdfFunctions_01033 + 1920))(
              WdfDriverGlobals,
              *v4,
              L"FH",
              &v20);
      v11 = 0x80000000LL;
      if ( (int)(v14 + 0x80000000) < 0
        || v14 == -1073741772
        || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_17;
      }
      v13 = 374;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_17;
      }
      v13 = 373;
    }
    WPP_RECORDER_SF_Zd((PVOID)a1[9], v11, v12, v13, MessageGuid, v10);
    goto LABEL_17;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v17 = v9;
    WPP_RECORDER_SF_d(
      (PVOID)a1[9],
      3u,
      4u,
      0x174u,
      (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
      *(_QWORD *)v17);
  }
LABEL_17:
  if ( v7 )
  {
    if ( *v4 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01033 + 1848))(WdfDriverGlobals);
      *v4 = 0LL;
    }
    if ( *v5 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01033 + 1848))(WdfDriverGlobals);
      *v5 = 0LL;
    }
  }
  return v20 != 0;
}
