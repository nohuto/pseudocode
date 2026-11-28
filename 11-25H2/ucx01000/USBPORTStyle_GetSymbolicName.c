/*
 * XREFs of USBPORTStyle_GetSymbolicName @ 0x14000A300
 * Callers:
 *     USBPORTStyle_UserGetRootHubName @ 0x14000A1B4 (USBPORTStyle_UserGetRootHubName.c)
 * Callees:
 *     WPP_RECORDER_SF_ddqd @ 0x140021604 (WPP_RECORDER_SF_ddqd.c)
 *     _guard_dispatch_icall @ 0x140024520 (_guard_dispatch_icall.c)
 */

__int64 __fastcall USBPORTStyle_GetSymbolicName(__int64 a1, _QWORD *a2)
{
  KSPIN_LOCK *v2; // r14
  unsigned int v3; // ebx
  __int16 v6; // di
  __int64 v7; // rsi
  KIRQL v8; // r12
  _WORD *v9; // rcx
  int v10; // eax
  int v11; // eax
  int v12; // r8d
  int v13; // r9d
  __int64 result; // rax
  int v15; // eax
  __int64 v16; // rax
  const char *v17; // [rsp+28h] [rbp-59h]
  __int128 v18; // [rsp+58h] [rbp-29h] BYREF
  __int128 v19; // [rsp+68h] [rbp-19h] BYREF
  __int128 v20; // [rsp+78h] [rbp-9h] BYREF
  __int128 v21; // [rsp+88h] [rbp+7h]
  __int128 v22; // [rsp+98h] [rbp+17h]
  __int64 v23; // [rsp+A8h] [rbp+27h]
  __int64 v24; // [rsp+E8h] [rbp+67h] BYREF

  v2 = (KSPIN_LOCK *)(a1 + 344);
  v3 = 0;
  v24 = 0LL;
  *a2 = 0LL;
  LODWORD(v23) = 0;
  v6 = 0;
  v7 = 0LL;
  v19 = 0LL;
  v18 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 344));
  if ( *(_BYTE *)(a1 + 376) )
  {
    v16 = *(_QWORD *)(a1 + 384);
    if ( v16 )
    {
      v7 = *(_QWORD *)(a1 + 384);
      v17 = "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\userioctls.c";
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(_QWORD, _QWORD), __int64))(WdfFunctions_01015 + 1640))(
        WdfDriverGlobals,
        v16,
        USBPORTStyle_GetSymbolicName,
        931LL);
    }
  }
  KeReleaseSpinLock(v2, v8);
  if ( v7 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 2472))(
      WdfDriverGlobals,
      v7,
      &v19);
    v9 = (_WORD *)*((_QWORD *)&v19 + 1);
    v10 = (unsigned __int16)v19 >> 1;
    if ( *((_QWORD *)&v19 + 1) && v10 )
    {
      if ( **((_WORD **)&v19 + 1) == 92 )
      {
        v9 = (_WORD *)(*((_QWORD *)&v19 + 1) + 2LL);
        v15 = v10 - 1;
        if ( v15 )
        {
          while ( *v9 != 92 )
          {
            if ( *v9 )
            {
              ++v9;
              if ( --v15 )
                continue;
            }
            if ( !v15 )
              goto LABEL_16;
            break;
          }
          if ( *v9 == 92 )
            ++v9;
        }
LABEL_16:
        v6 = (_WORD)v9 - WORD4(v19);
      }
      *((_QWORD *)&v18 + 1) = v9;
      WORD1(v18) = WORD1(v19) - v6;
      v23 = 0LL;
      *(_QWORD *)&v21 = 0LL;
      *((_QWORD *)&v21 + 1) = 0x100000001LL;
      v22 = *(unsigned __int64 *)(a1 + 8);
      v20 = 0LL;
      LOWORD(v18) = v19 - v6;
      LODWORD(v20) = 56;
      v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int128 *, __int64 *))(WdfFunctions_01015 + 2464))(
              WdfDriverGlobals,
              &v18,
              &v20,
              &v24);
      if ( v11 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_ddqd(
            WPP_GLOBAL_Control->DeviceExtension,
            (unsigned __int16)v18,
            v12,
            v13,
            (_DWORD)v17,
            v18,
            SBYTE2(v18),
            SBYTE8(v18),
            v11);
        v3 = -1073741670;
      }
    }
    else
    {
      v3 = -1073741823;
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(_QWORD, _QWORD), __int64, const char *))(WdfFunctions_01015 + 1648))(
      WdfDriverGlobals,
      v7,
      USBPORTStyle_GetSymbolicName,
      1012LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\userioctls.c");
  }
  result = v3;
  *a2 = v24;
  return result;
}
