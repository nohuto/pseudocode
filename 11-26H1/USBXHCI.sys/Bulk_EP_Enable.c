/*
 * XREFs of Bulk_EP_Enable
 * Callers:
 *     <none>
 * Callees:
 *     Feature_EUSB2__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_SF_DDDD
 */

__int64 __fastcall Bulk_EP_Enable(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  unsigned __int16 v5; // ax
  __int64 v6; // r10
  unsigned int v7; // edx
  unsigned int v8; // r8d
  char v9[4]; // [rsp+28h] [rbp-30h]
  char v10[4]; // [rsp+30h] [rbp-28h]
  char v11[4]; // [rsp+38h] [rbp-20h]
  char v12[4]; // [rsp+40h] [rbp-18h]

  if ( *(_DWORD *)(*(_QWORD *)(a1 + 48) + 20LL) == 3 )
  {
    v4 = *(_QWORD *)(a1 + 56);
    if ( !(unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline(a1, a2)
      || *(_WORD *)(v4 + 108)
      || !*(_BYTE *)(v4 + 43)
      || ((*(_DWORD *)(v4 + 136) - 1) & 0xFFFFFFFB) != 0 )
    {
      v5 = *(_WORD *)(v4 + 108) & 0x7FF;
    }
    else
    {
      v5 = *(_WORD *)(v4 + 113);
    }
    v6 = *(_QWORD *)(a1 + 56);
    v7 = *(_DWORD *)(a1 + 4) % (v5 * ((unsigned int)*(unsigned __int8 *)(v6 + 121) + 1));
    if ( v7 )
    {
      v8 = *(_DWORD *)(a1 + 4) - v7;
      *(_DWORD *)(a1 + 4) = v8;
      *(_DWORD *)(a1 + 8) = (v8 + 4095) >> 12;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v12 = v8;
        *(_DWORD *)v11 = *(_DWORD *)(a1 + 64);
        *(_DWORD *)v10 = *(_DWORD *)(v6 + 160);
        *(_DWORD *)v9 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
        WPP_RECORDER_SF_DDDD(
          *(PVOID *)(*(_QWORD *)(a1 + 40) + 72LL),
          4u,
          0xEu,
          0xBu,
          (LPGUID)&WPP_0bd5082071343ce5f74f657d45a33615_Traceguids,
          *(_DWORD *)v9,
          *(_DWORD *)v10,
          *(_DWORD *)v11,
          *(_DWORD *)v12);
      }
    }
  }
  return 0LL;
}
