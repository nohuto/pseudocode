/*
 * XREFs of IoControl_WdfEvtIoDeviceControl
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_ReportFatalError
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dD
 *     WPP_RECORDER_SF_Dddd
 *     WPP_RECORDER_SF_Pd
 *     WPP_RECORDER_SF_PP
 *     WPP_RECORDER_SF_qD
 */

NTSTATUS __fastcall IoControl_WdfEvtIoDeviceControl(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdi
  __int64 v13; // rax
  NTSTATUS result; // eax
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rax
  __int64 v20; // r8
  _DWORD *v21; // rdx
  signed __int32 v22; // eax
  __int32 v23; // ecx
  __int64 v24; // rax
  char v25; // al
  int MessageGuid; // [rsp+20h] [rbp-68h]
  int MessageGuida; // [rsp+20h] [rbp-68h]
  char v28[8]; // [rsp+28h] [rbp-60h]
  char v29[8]; // [rsp+28h] [rbp-60h]
  char v30[8]; // [rsp+30h] [rbp-58h]
  _DWORD *v31; // [rsp+50h] [rbp-38h] BYREF

  v31 = 0LL;
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140070FF0);
  v12 = v8;
  if ( a5 == 2229304 )
  {
    if ( a4 == a3 )
    {
      if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, _DWORD **, _QWORD))(WdfFunctions_01033 + 2152))(
             WdfDriverGlobals,
             a2,
             16LL,
             &v31,
             0LL) >= 0 )
      {
        v19 = (unsigned int)v31[2];
        if ( v19 == a4 )
        {
          if ( *v31 != -2147483647 )
          {
            if ( *v31 != -2147483646 )
            {
              goto LABEL_2;
            }
            if ( !*(_BYTE *)(g_WdfDriverUsbXhciContext + 28) )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_d(
                  *(PVOID *)(*(_QWORD *)(v12 + 8) + 72LL),
                  2u,
                  5u,
                  0xFu,
                  (LPGUID)&WPP_6dfa2b22930732b2f624b0a76850e12a_Traceguids,
                  -1073741790);
              }
              v20 = 3221225506LL;
              return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 2104))(
                       WdfDriverGlobals,
                       a2,
                       v20);
            }
          }
          v31[3] = 20;
          v21 = v31;
          if ( v31[3] <= v31[2] )
          {
            if ( *v31 == -2147483647 )
            {
              v22 = _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v12 + 8) + 1424LL), 0, 0);
              v21[4] = v22;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_D(
                  *(PVOID *)(*(_QWORD *)(v12 + 8) + 72LL),
                  4u,
                  5u,
                  0x11u,
                  (LPGUID)&WPP_6dfa2b22930732b2f624b0a76850e12a_Traceguids,
                  v22);
              }
              (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 2200))(
                WdfDriverGlobals,
                a2,
                20LL);
            }
            else
            {
              v23 = v31[4];
              v24 = *(_QWORD *)(v12 + 8);
              if ( v23 == -1 )
              {
                _InterlockedExchange((volatile __int32 *)(v24 + 1428), 1);
                Controller_ReportFatalError(*(_QWORD *)(v12 + 8), 2u, 4159, 0LL, 0LL, 0LL, 0LL);
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  WPP_RECORDER_SF_(
                    *(PVOID *)(*(_QWORD *)(v12 + 8) + 72LL),
                    4u,
                    5u,
                    0x12u,
                    (LPGUID)&WPP_6dfa2b22930732b2f624b0a76850e12a_Traceguids);
                }
              }
              else
              {
                _InterlockedExchange((volatile __int32 *)(v24 + 1424), v23);
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  WPP_RECORDER_SF_D(
                    *(PVOID *)(*(_QWORD *)(v12 + 8) + 72LL),
                    4u,
                    5u,
                    0x13u,
                    (LPGUID)&WPP_6dfa2b22930732b2f624b0a76850e12a_Traceguids,
                    v21[4]);
                }
              }
            }
            v20 = 0LL;
            v31[1] = 0;
          }
          else
          {
            v31[1] = 7;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_Dddd(
                *(PVOID *)(*(_QWORD *)(v12 + 8) + 72LL),
                (__int64)v31,
                2147483649LL,
                v18,
                MessageGuida);
            }
            v20 = 3221225507LL;
          }
          return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 2104))(
                   WdfDriverGlobals,
                   a2,
                   v20);
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_dD(
            *(PVOID *)(*(_QWORD *)(v12 + 8) + 72LL),
            3u,
            5u,
            0xEu,
            (LPGUID)&WPP_6dfa2b22930732b2f624b0a76850e12a_Traceguids,
            v19,
            a4);
        }
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Pd(*(PVOID *)(*(_QWORD *)(v12 + 8) + 72LL), v16, v17, v18, MessageGuida, *(int *)v28);
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)&v30[4] = HIDWORD(a3);
      *(_DWORD *)&v28[4] = HIDWORD(a4);
      WPP_RECORDER_SF_PP(*(PVOID *)(*(_QWORD *)(v8 + 8) + 72LL), v9, v10, v11, MessageGuid);
    }
  }
LABEL_2:
  v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 1256))(WdfDriverGlobals, a1);
  *(_DWORD *)v28 = a5;
  result = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, __int64, _QWORD))UcxFunctions)(
             UcxDriverGlobals,
             v13,
             a2,
             a3,
             a4,
             *(_QWORD *)v28);
  if ( !(_BYTE)result )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v30 = a5;
      WPP_RECORDER_SF_qD(
        *(PVOID *)(*(_QWORD *)(v12 + 8) + 72LL),
        v15,
        5u,
        0x15u,
        (LPGUID)&WPP_6dfa2b22930732b2f624b0a76850e12a_Traceguids,
        a2,
        *(_QWORD *)v30);
    }
    v25 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 2240))(WdfDriverGlobals, a2);
    if ( v25 == 1 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v29 = a5;
        WPP_RECORDER_SF_D(
          *(PVOID *)(*(_QWORD *)(v12 + 8) + 72LL),
          2u,
          5u,
          0x17u,
          (LPGUID)&WPP_6dfa2b22930732b2f624b0a76850e12a_Traceguids,
          *(_QWORD *)v29);
      }
      v20 = 3221225488LL;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v29 = v25;
        WPP_RECORDER_SF_d(
          *(PVOID *)(*(_QWORD *)(v12 + 8) + 72LL),
          3u,
          5u,
          0x16u,
          (LPGUID)&WPP_6dfa2b22930732b2f624b0a76850e12a_Traceguids,
          *(_QWORD *)v29);
      }
      v20 = 3221225485LL;
    }
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 2104))(
             WdfDriverGlobals,
             a2,
             v20);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    result = (int)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      *(_DWORD *)v29 = a5;
      return WPP_RECORDER_SF_D(
               *(PVOID *)(*(_QWORD *)(v12 + 8) + 72LL),
               5u,
               5u,
               0x14u,
               (LPGUID)&WPP_6dfa2b22930732b2f624b0a76850e12a_Traceguids,
               *(_QWORD *)v29);
    }
  }
  return result;
}
