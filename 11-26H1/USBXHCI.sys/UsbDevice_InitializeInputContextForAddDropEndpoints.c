/*
 * XREFs of UsbDevice_InitializeInputContextForAddDropEndpoints
 * Callers:
 *     UsbDevice_HandleAddAndDropEndpointsState
 *     UsbDevice_QueueConfigureEndpointEvent
 * Callees:
 *     UsbDevice_InitializeInputContextCommon
 *     UsbDevice_InitializeInputContextForAddEndpoints
 *     UsbDevice_InitializeInputContextForDropEndpoints
 *     WPP_RECORDER_SF_DD
 */

__int64 __fastcall UsbDevice_InitializeInputContextForAddDropEndpoints(__int64 a1, __int64 a2, unsigned int a3)
{
  int v6; // edi
  __int64 v7; // r8
  int v8; // eax
  __int64 v9; // r9
  int v10; // eax
  unsigned int i; // edx

  UsbDevice_InitializeInputContextCommon(a1);
  if ( a3 )
  {
    if ( a3 == 2 )
    {
LABEL_15:
      v6 = UsbDevice_InitializeInputContextForAddEndpoints(a1, a2);
      if ( v6 < 0 )
      {
        return (unsigned int)v6;
      }
      goto LABEL_3;
    }
    if ( a3 != 1 )
    {
      return (unsigned int)-1073741595;
    }
  }
  v6 = -1073741823;
  if ( !a3 )
  {
    goto LABEL_15;
  }
LABEL_3:
  if ( a3 > 1 || (v6 = UsbDevice_InitializeInputContextForDropEndpoints(a1, a2), v6 >= 0) )
  {
    v7 = *(_QWORD *)((*(_BYTE *)(a1 + 665) != 0 ? 8 : 0) + a1 + 648);
    if ( v7 )
    {
      v7 = *(_QWORD *)(v7 + 16);
    }
    v8 = *(_DWORD *)(a1 + 160) & ~*(_DWORD *)v7;
    v9 = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 88LL) + 104LL) & 4) != 0 ? 0x20 : 0;
    *(_DWORD *)(a1 + 160) = v8;
    v10 = *(_DWORD *)(v7 + 4) | v8;
    *(_DWORD *)(a1 + 160) = v10;
    for ( i = 0; i < 0x20; ++i )
    {
      if ( _bittest(&v10, i) )
      {
        *(_DWORD *)(v9 + v7 + 32) = (i << 27) | *(_DWORD *)(v9 + v7 + 32) & 0x7FFFFFF;
        v10 = *(_DWORD *)(a1 + 160);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DD(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        4u,
        0xCu,
        0x3Bu,
        (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
        *(unsigned __int8 *)(a1 + 143),
        *(_DWORD *)(v9 + v7 + 32) >> 27);
    }
  }
  return (unsigned int)v6;
}
