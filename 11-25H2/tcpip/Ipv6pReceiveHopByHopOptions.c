/*
 * XREFs of Ipv6pReceiveHopByHopOptions @ 0x14013BC50
 * Callers:
 *     <none>
 * Callees:
 *     IppSendError @ 0x1400ED934 (IppSendError.c)
 *     Feature_3488336184__private_IsEnabledDeviceUsageNoInline @ 0x140197F28 (Feature_3488336184__private_IsEnabledDeviceUsageNoInline.c)
 */

void __fastcall Ipv6pReceiveHopByHopOptions(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // r14
  __int64 v3; // rdi
  __int64 v4; // rcx
  unsigned __int8 *DataBuffer; // rbp
  unsigned int v6; // esi
  int IsEnabledDeviceUsageNoInline; // eax
  __int16 Storage; // [rsp+60h] [rbp+8h] BYREF

  v1 = a1;
  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 200) + 40LL);
  Storage = 0;
  do
  {
    v3 = *(_QWORD *)(v1 + 8);
    if ( v3 )
    {
      if ( *(int *)(v3 + 140) >= 0 )
      {
        v4 = *(unsigned int *)(v1 + 44);
        if ( *(_BYTE *)(v2 + 72 * v4 + 552) )
        {
          if ( (_DWORD)v4 )
            return;
          if ( *(_DWORD *)(v1 + 48) == 40 )
          {
            DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(*(PNET_BUFFER *)(v3 + 8), 2u, &Storage, 1u, 0);
            *(_WORD *)(v1 + 290) = *(_WORD *)(v1 + 48);
            v6 = 8 * DataBuffer[1] + 8;
            if ( (Feature_3488336184__private_featureState & 0x10) != 0 )
              IsEnabledDeviceUsageNoInline = Feature_3488336184__private_featureState & 1;
            else
              IsEnabledDeviceUsageNoInline = Feature_3488336184__private_IsEnabledDeviceUsageNoInline();
            if ( IsEnabledDeviceUsageNoInline && *(_DWORD *)(*(_QWORD *)(v3 + 8) + 24LL) < v6 )
            {
              *(_DWORD *)(v1 + 44) = 59;
              *(_DWORD *)(v3 + 140) = -1073741285;
            }
            else
            {
              NetioAdvanceNetBufferList(v3, v6);
              *(_DWORD *)(v1 + 48) += v6;
              *(_DWORD *)(v1 + 44) = *DataBuffer;
            }
          }
          else
          {
            *(_DWORD *)(v1 + 44) = 59;
            *(_DWORD *)(v3 + 140) = -1073741285;
            IppSendError(0, (__int64)&Ipv6Global, v1, 4u, 1u, 671088640, 0);
          }
        }
      }
    }
    v1 = *(_QWORD *)v1;
  }
  while ( v1 );
}
