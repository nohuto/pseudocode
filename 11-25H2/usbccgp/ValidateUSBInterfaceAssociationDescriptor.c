/*
 * XREFs of ValidateUSBInterfaceAssociationDescriptor @ 0x14000EAB0
 * Callers:
 *     ParseUSBInterfaceAssociationDescriptors @ 0x1400112CC (ParseUSBInterfaceAssociationDescriptors.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x140001838 (WPP_RECORDER_SF_d.c)
 */

bool __fastcall ValidateUSBInterfaceAssociationDescriptor(unsigned __int8 *a1, _QWORD *a2)
{
  int v3; // edi
  unsigned __int16 v4; // r10
  unsigned __int16 v5; // bx
  unsigned __int16 i; // ax
  __int64 v7; // rsi
  unsigned __int16 v8; // r9
  unsigned __int16 j; // r8
  int v10; // [rsp+28h] [rbp-10h]

  if ( *a1 == 8 )
  {
    v3 = a1[2];
    v4 = a1[3];
    v5 = *(unsigned __int8 *)(a2[7] + 4LL);
    for ( i = 0; i < v5; ++i )
    {
      v7 = a2[11];
      v8 = i + 1;
      if ( *(_BYTE *)(*(_QWORD *)(v7 + 16LL * i) + 2LL) == (_BYTE)v3 )
      {
        for ( j = 1; j < v4; ++v8 )
        {
          if ( v8 >= v5 )
            break;
          if ( *(unsigned __int8 *)(*(_QWORD *)(v7 + 16LL * v8) + 2LL) != v3 + j )
            break;
          ++j;
        }
        return j == v4;
      }
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v10 = *a1;
    WPP_RECORDER_SF_d(a2[172], 2u, 8u, 0x30u, (__int64)&WPP_b07cefba63253f7dd7537266e06643da_Traceguids, v10);
  }
  return 0;
}
