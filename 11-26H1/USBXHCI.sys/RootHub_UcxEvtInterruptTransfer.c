/*
 * XREFs of RootHub_UcxEvtInterruptTransfer
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Controller_IsControllerAccessible
 *     Controller_SetControllerGone
 *     Controller_UpdateIdleTimeoutOnRootHubPDOD0Entry
 *     memset
 *     RootHub_HideInvalidDebugPortStatusAndChange
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dD
 *     WPP_RECORDER_SF_sds
 *     XilRegister_ReadUlong
 */

__int64 __fastcall RootHub_UcxEvtInterruptTransfer(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  __int64 v4; // r14
  __int16 v5; // ax
  __int64 v6; // r15
  void *v7; // r13
  size_t v8; // rbx
  unsigned int v9; // ebx
  unsigned int v10; // ebp
  unsigned int i; // ebx
  __int64 v12; // rdx
  __int64 v13; // rdi
  char v14; // cl
  unsigned int v15; // eax
  unsigned int v16; // r8d
  int Ulong; // eax
  int v18; // edx
  __int64 v19; // r8
  int v20; // eax
  __int64 v21; // r8
  unsigned int v23; // r8d
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  int MessageGuid; // [rsp+20h] [rbp-88h]
  char v28[8]; // [rsp+28h] [rbp-80h]
  __int64 v29; // [rsp+30h] [rbp-78h]
  __int128 v30; // [rsp+40h] [rbp-68h] BYREF
  __int128 v31; // [rsp+50h] [rbp-58h]
  __int64 v32; // [rsp+60h] [rbp-48h]

  v32 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140070130);
  v4 = *(_QWORD *)(*(_QWORD *)(v3 + 8) + 88LL);
  v30 = 0LL;
  v32 = 0LL;
  v31 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount > 0x33 )
    {
      LOWORD(v30) = *(_WORD *)(WdfStructures + 408);
      goto LABEL_4;
    }
    v5 = -1;
  }
  else
  {
    v5 = 40;
  }
  LOWORD(v30) = v5;
LABEL_4:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01033 + 2128))(
    WdfDriverGlobals,
    a2,
    &v30);
  v6 = *((_QWORD *)&v30 + 1);
  v7 = *(void **)(*((_QWORD *)&v30 + 1) + 40LL);
  v8 = *(unsigned int *)(*((_QWORD *)&v30 + 1) + 36LL);
  if ( *(_BYTE *)(*(_QWORD *)(v3 + 8) + 1161LL) && KeGetCurrentIrql() )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_sds(
        WPP_GLOBAL_Control->AutoLogContext,
        v24,
        v25,
        v26,
        MessageGuid,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\roothub.c",
        205,
        "Code Path Requires Passive Level");
    }
    if ( !KdRefreshDebuggerNotPresent() )
    {
      __debugbreak();
    }
  }
  if ( Controller_IsControllerAccessible(*(_QWORD *)(v3 + 8)) )
  {
    if ( *(_BYTE *)(v3 + 57) )
    {
      Controller_UpdateIdleTimeoutOnRootHubPDOD0Entry(*(_QWORD *)(v3 + 8));
      *(_BYTE *)(v3 + 57) = 0;
    }
    if ( (_DWORD)v8 )
    {
      memset(v7, 0, v8);
      if ( (unsigned int)v8 > 0x20 )
      {
        v9 = 255;
      }
      else
      {
        v9 = 8 * v8 - 1;
      }
      v10 = *(_DWORD *)(v3 + 16);
      if ( v9 <= v10 )
      {
        v10 = v9;
      }
      for ( i = 1; ; ++i )
      {
        while ( 1 )
        {
          if ( i > v10 )
          {
            goto LABEL_28;
          }
          v12 = i - 1;
          v13 = 120 * v12;
          v14 = *(_BYTE *)(*(_QWORD *)(v3 + 48) + 120 * v12 + 13);
          if ( v14 == 2 )
          {
            break;
          }
          if ( v14 == 3 )
          {
            Ulong = XilRegister_ReadUlong(v4, (unsigned int *)(*(_QWORD *)(v3 + 40) + 16 * v12));
            v18 = Ulong;
            if ( Ulong == -1 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_(
                  *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                  2u,
                  0xBu,
                  0xC1u,
                  (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids);
              }
              v23 = 11;
              goto LABEL_33;
            }
            if ( (Ulong & 0xFA0000) != 0
              || ((v19 = *(_QWORD *)(v3 + 48), v20 = Ulong & 0x1E0, v20 == 320)
               || v20 == 192 && *(_DWORD *)(v19 + v13 + 108))
              && _InterlockedCompareExchange((volatile signed __int32 *)(v13 + v19 + 100), 0, 1) == 1 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LODWORD(v29) = v18;
                *(_DWORD *)v28 = i;
                WPP_RECORDER_SF_dD(
                  *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                  4u,
                  0xBu,
                  0xC2u,
                  (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
                  *(_QWORD *)v28,
                  v29);
              }
              if ( RootHub_HideInvalidDebugPortStatusAndChange(v3, i) )
              {
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  *(_DWORD *)v28 = i;
                  WPP_RECORDER_SF_d(
                    *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                    4u,
                    0xBu,
                    0xC3u,
                    (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
                    *(_QWORD *)v28);
                }
              }
              else
              {
                *((_BYTE *)v7 + ((unsigned __int64)i >> 3)) |= 1 << (i & 7);
              }
            }
          }
LABEL_27:
          ++i;
        }
        v15 = XilRegister_ReadUlong(v4, (unsigned int *)(*(_QWORD *)(v3 + 40) + 16 * v12));
        if ( v15 == -1 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
              2u,
              0xBu,
              0xBFu,
              (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids);
          }
          v23 = 10;
LABEL_33:
          Controller_SetControllerGone(*(__int64 **)(v3 + 8), 1, v23);
          v21 = 3221225486LL;
          *(_DWORD *)(v6 + 4) = -1073713152;
          return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 2104))(
                   WdfDriverGlobals,
                   a2,
                   v21);
        }
        v16 = v15 & 0xFFBFFFFF;
        if ( (v15 & 0x1E0) != 0x1E0 )
        {
          v16 = v15;
        }
        if ( (v16 & 0x760000) == 0 )
        {
          goto LABEL_27;
        }
        *((_BYTE *)v7 + ((unsigned __int64)i >> 3)) |= 1 << (i & 7);
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_27;
        }
        LODWORD(v29) = v16;
        *(_DWORD *)v28 = i;
        WPP_RECORDER_SF_dD(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          4u,
          0xBu,
          0xC0u,
          (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
          *(_QWORD *)v28,
          v29);
      }
    }
LABEL_28:
    *(_DWORD *)(v6 + 4) = 0;
    v21 = 0LL;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
        2u,
        0xBu,
        0xBEu,
        (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids);
    }
    *(_DWORD *)(v6 + 4) = -1073713152;
    v21 = 3221225486LL;
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 2104))(
           WdfDriverGlobals,
           a2,
           v21);
}
