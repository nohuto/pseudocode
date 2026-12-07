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

bool __fastcall Controller_GetControllerPnpReenumerationAttempted(__int64 a1, char a2, __int64 *a3, __int64 *a4)
{
  char v4; // bp
  __int64 *v5; // rdi
  __int64 *v6; // rbx
  int v8; // eax
  unsigned __int16 *v9; // r15
  __int64 v10; // rdx
  __int64 v11; // r8
  USHORT v12; // r9
  int v13; // eax
  int MessageGuid; // [rsp+20h] [rbp-58h]
  char v16[8]; // [rsp+28h] [rbp-50h]
  __int64 v17; // [rsp+50h] [rbp-28h] BYREF
  __int64 v18; // [rsp+80h] [rbp+8h] BYREF
  int v19; // [rsp+88h] [rbp+10h] BYREF

  v18 = 0LL;
  v4 = 0;
  v17 = 0LL;
  v5 = a4;
  v6 = a3;
  if ( a2 || !a3 || !a4 )
  {
    v6 = &v18;
    v4 = 1;
    v5 = &v17;
  }
  v19 = 0;
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64, _QWORD, __int64 *))(WdfFunctions_01033 + 384))(
         WdfDriverGlobals,
         *(_QWORD *)a1,
         1LL,
         131078LL,
         0LL,
         v6);
  if ( v8 >= 0 )
  {
    v9 = L"LN";
    if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const char *, __int64, int, _QWORD, _QWORD, __int64 *))(WdfFunctions_01033 + 1840))(
           WdfDriverGlobals,
           *v6,
           L"LN",
           131103LL,
           1,
           0LL,
           0LL,
           v5) >= 0 )
    {
      v9 = L"FH";
      v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const wchar_t *, int *))(WdfFunctions_01033 + 1920))(
              WdfDriverGlobals,
              *v5,
              L"FH",
              &v19);
      v10 = 0x80000000LL;
      if ( (int)(v13 + 0x80000000) < 0
        || v13 == -1073741772
        || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_16;
      }
      v12 = 374;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_16;
      }
      v12 = 373;
    }
    WPP_RECORDER_SF_Zd(*(PVOID *)(a1 + 72), v10, v11, v12, MessageGuid, v9);
    goto LABEL_16;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v16 = v8;
    WPP_RECORDER_SF_d(
      *(PVOID *)(a1 + 72),
      3u,
      4u,
      0x174u,
      (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
      *(_QWORD *)v16);
  }
LABEL_16:
  if ( v4 )
  {
    if ( *v5 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01033 + 1848))(WdfDriverGlobals);
      *v5 = 0LL;
    }
    if ( *v6 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01033 + 1848))(WdfDriverGlobals);
      *v6 = 0LL;
    }
  }
  return v19 != 0;
}
