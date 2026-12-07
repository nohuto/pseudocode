/*
 * XREFs of CrmRegistrationNotifyWindowClosedReasonChange
 * Callers:
 *     CrmActivityStart
 *     CrmActivityUpdate
 *     CrmSrvActivityWindowClosedReasonSubscribe
 * Callees:
 *     CrmLogRegistrationNotifyWindowClosedReasonChange
 *     Feature_CrmDeveloperQuietMode__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall CrmRegistrationNotifyWindowClosedReasonChange(__int64 a1, WNF_STATE_NAME *a2)
{
  unsigned int *p_Buffer; // rbx
  bool v4; // zf
  NTSTATUS v6; // eax
  int v7; // eax
  ULONGLONG Value; // rcx
  __int64 v9; // rdx
  _DWORD *v10; // rcx
  int Buffer; // [rsp+48h] [rbp+18h] BYREF

  p_Buffer = 0LL;
  v4 = a2[8].Data[0] == 17;
  Buffer = 0;
  if ( !v4 )
  {
    v6 = RtlPublishWnfStateData(a2[19], 0LL, 0LL, 0, 0LL);
    goto LABEL_3;
  }
  v7 = 511;
  Buffer = 511;
  if ( a2[13].Data[1] )
  {
    Value = a2[14].Value;
    v9 = a2[13].Data[1];
    v10 = (_DWORD *)(Value + 32);
    do
    {
      if ( v10[4] )
      {
        switch ( *v10 )
        {
          case 7:
            v7 &= ~1u;
            break;
          case 9:
            v7 &= ~2u;
            break;
          case 0x10:
            v7 &= ~4u;
            break;
          case 0x13:
            v7 &= ~8u;
            break;
          case 0x14:
            v7 &= ~0x10u;
            break;
          case 0x15:
            v7 &= ~0x20u;
            break;
          case 0x16:
            v7 &= ~0x40u;
            break;
          case 0x1A:
            v7 &= ~0x80u;
            break;
          case 0x2A:
            v7 &= ~0x100u;
            break;
          default:
            goto LABEL_18;
        }
        Buffer = v7;
      }
LABEL_18:
      v10 += 14;
      --v9;
    }
    while ( v9 );
  }
  if ( !(unsigned int)Feature_CrmDeveloperQuietMode__private_IsEnabledDeviceUsageNoInline() )
  {
    Buffer &= ~0x100u;
  }
  v6 = RtlPublishWnfStateData(a2[19], 0LL, &Buffer, 4u, 0LL);
  p_Buffer = (unsigned int *)&Buffer;
LABEL_3:
  CrmLogRegistrationNotifyWindowClosedReasonChange(a1, (__int64)a2, p_Buffer, v6);
}
