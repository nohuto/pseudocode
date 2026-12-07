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
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rbp
  __int64 v16; // rsi
  __int64 v17; // rsi
  LARGE_INTEGER *v18; // rcx
  int MessageGuid; // [rsp+20h] [rbp-88h]
  __int64 *v21; // [rsp+50h] [rbp-58h] BYREF
  LARGE_INTEGER *v22; // [rsp+C8h] [rbp+20h] BYREF

  v21 = 0LL;
  v22 = 0LL;
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140070310);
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
          &v21,
          0LL);
  if ( v12 >= 0 )
  {
    v13 = *v21;
    if ( !*v21 )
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
      v14 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 2216))(WdfDriverGlobals, a2);
      v15 = v14;
      if ( !v14 )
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
      v16 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
              WdfDriverGlobals,
              v14,
              off_140070298);
      if ( *(_QWORD *)(v16 + 24) != *v21 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_qq(
            *(PVOID *)(v7 + 72),
            2u,
            4u,
            0x165u,
            (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
            *v21,
            *(_QWORD *)(v16 + 24));
        }
        goto LABEL_9;
      }
    }
    else
    {
      v15 = *v21;
      if ( !Controller_IsHandlePresentInCollection(v7, *v21) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_q(
            *(PVOID *)(v7 + 72),
            2u,
            4u,
            0x166u,
            (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
            v13);
        }
        goto LABEL_9;
      }
    }
    v17 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
            WdfDriverGlobals,
            v15,
            off_140070298);
    if ( !*(_BYTE *)(v17 + 48) )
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
        v15);
      goto LABEL_33;
    }
    if ( a3 >= 0x3C )
    {
      v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, unsigned __int64, LARGE_INTEGER **, _QWORD))(WdfFunctions_01033 + 2160))(
              WdfDriverGlobals,
              a2,
              a3,
              &v22,
              0LL);
      if ( v12 >= 0 )
      {
        if ( *(_DWORD *)(v7 + 792) == 1 )
        {
          ++*(_DWORD *)(v17 + 52);
          v18 = v22;
          if ( v22[1].LowPart || v22[1].HighPart )
          {
            ++*(_DWORD *)(v17 + 56);
            v18 = v22;
          }
          v18[4].HighPart = *(_DWORD *)(v7 + 1248);
          v22[3] = *(LARGE_INTEGER *)(v7 + 1352);
          v12 = Controller_TranslateFrameNumberToQpcValue(v7, v22);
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
