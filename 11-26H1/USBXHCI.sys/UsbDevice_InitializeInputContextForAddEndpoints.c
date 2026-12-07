/*
 * XREFs of UsbDevice_InitializeInputContextForAddEndpoints
 * Callers:
 *     UsbDevice_InitializeInputContextForAddDropEndpoints
 * Callees:
 *     _guard_dispatch_icall
 *     Endpoint_Disable
 *     Endpoint_Enable
 *     UsbDevice_InitializeEndpointContext
 *     WPP_RECORDER_SF_ddd
 *     WPP_RECORDER_SF_ddddd
 *     WPP_RECORDER_SF_dqq
 */

__int64 __fastcall UsbDevice_InitializeInputContextForAddEndpoints(__int64 a1, __int64 a2)
{
  unsigned int v4; // r14d
  _BYTE *v5; // r13
  __int64 v6; // rcx
  __int64 v7; // r12
  __int64 i; // rdi
  unsigned int v9; // eax
  __int64 v10; // rdi
  __int64 v11; // rax
  __int64 v12; // r9
  __int64 v13; // r13
  __int64 v15; // r15
  int v16; // eax
  __int64 v17; // r8
  __int64 v18; // rax
  __int64 v19; // r8
  int MessageGuid; // [rsp+20h] [rbp-78h]
  char v21[8]; // [rsp+30h] [rbp-68h]
  char v22[8]; // [rsp+38h] [rbp-60h]
  __int64 v23; // [rsp+40h] [rbp-58h]
  __int64 v24; // [rsp+48h] [rbp-50h]
  int v25; // [rsp+A0h] [rbp+8h]

  v4 = 0;
  v5 = (_BYTE *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
                  WdfDriverGlobals,
                  *(_QWORD *)(a1 + 448),
                  off_14006FF00);
  v6 = *(_QWORD *)((*(_BYTE *)(a1 + 665) != 0 ? 8 : 0) + a1 + 648);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v6 + 16);
  }
  else
  {
    v7 = 0LL;
  }
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v9 = *(_DWORD *)(a2 + 24);
    if ( (unsigned int)i >= v9 )
    {
      v10 = 0LL;
      if ( v9 )
      {
        do
        {
          v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
                  WdfDriverGlobals,
                  *(_QWORD *)(*(_QWORD *)(a2 + 32) + 8 * v10),
                  off_140070068);
          v25 = *(_DWORD *)(v11 + 160);
          v12 = ((unsigned int)(v25 - 1) + 2LL) << 6;
          if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 88LL) + 104LL) & 4) == 0 )
          {
            v12 = 32 * ((unsigned int)(v25 - 1) + 2LL);
          }
          v13 = v12 + v7;
          UsbDevice_InitializeEndpointContext(a1, v11, (int *)(v12 + v7));
          *(_DWORD *)(v7 + 4) |= 1 << v25;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v24) = *(unsigned __int8 *)(v13 + 2);
            LODWORD(v23) = *(unsigned __int16 *)(v13 + 6);
            *(_DWORD *)v22 = (*(_DWORD *)(v13 + 4) >> 3) & 7;
            *(_DWORD *)v21 = v25;
            WPP_RECORDER_SF_ddddd(
              *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
              *(unsigned __int8 *)(v13 + 2),
              0xCu,
              0x38u,
              (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
              *(_BYTE *)(a1 + 143),
              *(_QWORD *)v21,
              *(_QWORD *)v22,
              v23,
              v24);
          }
          v10 = (unsigned int)(v10 + 1);
        }
        while ( (unsigned int)v10 < *(_DWORD *)(a2 + 24) );
      }
      return v4;
    }
    v15 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
            WdfDriverGlobals,
            *(_QWORD *)(*(_QWORD *)(a2 + 32) + 8 * i),
            off_140070068);
    v16 = Endpoint_Enable(v15);
    v4 = v16;
    if ( v16 < 0 )
    {
      break;
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_ddd(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      2u,
      0xCu,
      0x36u,
      (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
      *(unsigned __int8 *)(a1 + 143),
      *(_DWORD *)(v15 + 160),
      v16);
  }
  while ( (_DWORD)i )
  {
    LODWORD(i) = i - 1;
    v18 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
            WdfDriverGlobals,
            *(_QWORD *)(*(_QWORD *)(a2 + 32) + 8LL * (unsigned int)i),
            off_140070068);
    Endpoint_Disable(v18, 0LL, v19);
  }
  if ( *(_DWORD *)(a2 + 40) )
  {
    *v5 = 1;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dqq(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        *(unsigned __int8 *)(a1 + 143),
        v17,
        0x37u,
        MessageGuid);
    }
  }
  return v4;
}
