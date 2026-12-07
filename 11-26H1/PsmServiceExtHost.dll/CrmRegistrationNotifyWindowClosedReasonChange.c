/*
 * XREFs of CrmRegistrationNotifyWindowClosedReasonChange
 * Callers:
 *     CrmActivityStart
 *     CrmActivityUpdate
 *     CrmSrvActivityWindowClosedReasonSubscribe
 * Callees:
 *     CrmLogRegistrationNotifyWindowClosedReasonChange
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
  if ( v4 )
  {
    v7 = 255;
    Buffer = 255;
    if ( !a2[13].Data[1] )
    {
LABEL_24:
      v6 = RtlPublishWnfStateData(a2[19], 0LL, &Buffer, 4u, 0LL);
      p_Buffer = (unsigned int *)&Buffer;
      goto LABEL_25;
    }
    Value = a2[14].Value;
    v9 = a2[13].Data[1];
    v10 = (_DWORD *)(Value + 32);
    while ( 1 )
    {
      if ( v10[4] )
      {
        switch ( *v10 )
        {
          case 7:
            v7 &= ~1u;
LABEL_22:
            Buffer = v7;
            break;
          case 9:
            v7 &= ~2u;
            goto LABEL_22;
          case 0x10:
            v7 &= ~4u;
            goto LABEL_22;
          case 0x13:
            v7 &= ~8u;
            goto LABEL_22;
          case 0x14:
            v7 &= ~0x10u;
            goto LABEL_22;
          case 0x15:
            v7 &= ~0x20u;
            goto LABEL_22;
          case 0x16:
            v7 &= ~0x40u;
            goto LABEL_22;
          case 0x1A:
            v7 &= ~0x80u;
            goto LABEL_22;
        }
      }
      v10 += 14;
      if ( !--v9 )
      {
        goto LABEL_24;
      }
    }
  }
  v6 = RtlPublishWnfStateData(a2[19], 0LL, 0LL, 0, 0LL);
LABEL_25:
  CrmLogRegistrationNotifyWindowClosedReasonChange(a1, (__int64)a2, p_Buffer, v6);
}
