/*
 * XREFs of Controller_UcxEvtGetFrameNumberAndQpcForTimeSync
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_IsHandlePresentInCollection
 *     Controller_TranslateFrameNumberToQpcValue
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_II
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_qqqd
 */

__int64 __fastcall Controller_UcxEvtGetFrameNumberAndQpcForTimeSync(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  __int64 v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  char v11; // r12
  int v12; // ebx
  __int64 v13; // rax
  __int64 v14; // rbp
  __int64 v15; // rax
  __int64 v16; // rsi
  LARGE_INTEGER *v17; // rcx
  int MessageGuid; // [rsp+20h] [rbp-68h]
  __int64 *v20; // [rsp+50h] [rbp-38h] BYREF
  LARGE_INTEGER *v21; // [rsp+A8h] [rbp+20h] BYREF

  v20 = 0LL;
  v21 = 0LL;
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140071310);
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 2240))(WdfDriverGlobals, a2);
  if ( a4 < 0x3C )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_II(*(PVOID *)(v7 + 72), v8, v9, 0x162u, MessageGuid);
    }
    v12 = -1073741811;
    goto LABEL_33;
  }
  v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, unsigned __int64, __int64 **, _QWORD))(WdfFunctions_01033 + 2152))(
          WdfDriverGlobals,
          a2,
          a4,
          &v20,
          0LL);
  if ( v12 >= 0 )
  {
    if ( !*v20 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(*(PVOID *)(v7 + 72), 2u, 4u, 0x163u, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
      }
LABEL_9:
      v12 = -1073741811;
      goto LABEL_33;
    }
    if ( v11 == 1 )
    {
      v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 2216))(WdfDriverGlobals, a2);
      v14 = v13;
      if ( !v13 )
      {
        v12 = -1073741811;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, unsigned __int64))(WdfFunctions_01033 + 2120))(
                   WdfDriverGlobals,
                   a2,
                   (unsigned int)v12,
                   a3);
        }
        WPP_RECORDER_SF_D(
          *(PVOID *)(v7 + 72),
          2u,
          4u,
          0x164u,
          (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
          2229368);
        goto LABEL_33;
      }
      v15 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                          WdfDriverGlobals,
                          v13,
                          off_140071298)
                      + 24);
      v8 = *v20;
      if ( v15 != *v20 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_qq(
            *(PVOID *)(v7 + 72),
            2u,
            4u,
            0x165u,
            (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
            v8,
            v15);
        }
        goto LABEL_9;
      }
    }
    else
    {
      v14 = *v20;
      if ( !Controller_IsHandlePresentInCollection(v7, *v20) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_q(
            *(PVOID *)(v7 + 72),
            2u,
            4u,
            0x166u,
            (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
            v14);
        }
        goto LABEL_9;
      }
    }
    v16 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
            WdfDriverGlobals,
            v14,
            off_140071298);
    if ( !*(_BYTE *)(v16 + 48) )
    {
      v12 = -1073741811;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, unsigned __int64))(WdfFunctions_01033
                                                                                                 + 2120))(
                 WdfDriverGlobals,
                 a2,
                 (unsigned int)v12,
                 a3);
      }
      WPP_RECORDER_SF_q(
        *(PVOID *)(v7 + 72),
        2u,
        4u,
        0x167u,
        (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
        v14);
      goto LABEL_33;
    }
    if ( a3 >= 0x3C )
    {
      v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, unsigned __int64, LARGE_INTEGER **, _QWORD))(WdfFunctions_01033 + 2160))(
              WdfDriverGlobals,
              a2,
              a3,
              &v21,
              0LL);
      if ( v12 >= 0 )
      {
        if ( *(_DWORD *)(v7 + 792) == 1 )
        {
          ++*(_DWORD *)(v16 + 52);
          v17 = v21;
          if ( v21[1].LowPart || v21[1].HighPart )
          {
            ++*(_DWORD *)(v16 + 56);
            v17 = v21;
          }
          v17[4].HighPart = *(_DWORD *)(v7 + 1248);
          v21[3] = *(LARGE_INTEGER *)(v7 + 1352);
          v12 = Controller_TranslateFrameNumberToQpcValue(v7, v21);
        }
        else
        {
          v12 = -1073741436;
        }
      }
      goto LABEL_33;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_II(*(PVOID *)(v7 + 72), v8, v9, 0x168u, MessageGuid);
    }
    goto LABEL_9;
  }
LABEL_33:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    WPP_RECORDER_SF_qqqd(*(PVOID *)(v7 + 72), v8, v9, v10, MessageGuid);
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, unsigned __int64))(WdfFunctions_01033 + 2120))(
           WdfDriverGlobals,
           a2,
           (unsigned int)v12,
           a3);
}
