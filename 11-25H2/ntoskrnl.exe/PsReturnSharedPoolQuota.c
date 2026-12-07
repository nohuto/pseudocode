/*
 * XREFs of PsReturnSharedPoolQuota
 * Callers:
 *     AlpcMessageDestroyProcedure
 *     NtSetInformationJobObject
 *     ObpChargeQuotaForObject
 *     ObpIncrementHandleCountEx
 *     ObSetSecurityDescriptorInfo
 *     PspFreeRateControl
 *     PspJobDelete
 *     RtlpFreeAtom
 *     SeDefaultObjectMethod
 * Callees:
 *     ExFreePoolWithTag
 *     PspRemoveQuotaBlock
 *     PspReturnQuota
 *     PspReturnResourceQuota
 */

void __fastcall PsReturnSharedPoolQuota(PVOID P, ULONG_PTR a2, ULONG_PTR a3)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r8
  __int64 v13; // r8
  __int64 v14; // r8
  __int64 v15; // r8
  __int64 v16; // r8

  if ( P != (PVOID)1 )
  {
    if ( a2 )
    {
      PspReturnQuota((__int64 *)P, 0LL, 1, a2);
    }
    if ( a3 )
    {
      PspReturnQuota((__int64 *)P, 0LL, 0, a3);
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)P + 128, 0xFFFFFFFF) == 1 )
    {
      if ( (PspResourceFlags[0] & 3) != 1 )
      {
        goto LABEL_12;
      }
      v5 = *((_QWORD *)P + 10);
      v6 = *((_QWORD *)P + 8);
      if ( v6 + *((_QWORD *)P + 9) )
      {
        if ( v5 )
        {
          v13 = _InterlockedExchange64((volatile __int64 *)P + 9, 0LL);
          v6 = _InterlockedExchange64((volatile __int64 *)P + 8, 0LL) + v13;
        }
        if ( v6 )
        {
LABEL_28:
          PspReturnResourceQuota(0, (__int64)P, v6, v5 != 0);
LABEL_12:
          if ( (byte_140FC8390 & 3) != 1 )
          {
            goto LABEL_16;
          }
          v7 = *((_QWORD *)P + 26);
          v8 = *((_QWORD *)P + 24);
          if ( v8 + *((_QWORD *)P + 25) )
          {
            if ( v7 )
            {
              v14 = _InterlockedExchange64((volatile __int64 *)P + 25, 0LL);
              v8 = _InterlockedExchange64((volatile __int64 *)P + 24, 0LL) + v14;
            }
            if ( v8 )
            {
LABEL_32:
              PspReturnResourceQuota(1u, (__int64)P + 128, v8, v7 != 0);
LABEL_16:
              if ( (byte_140FC8398 & 3) != 1 )
              {
                goto LABEL_20;
              }
              v9 = *((_QWORD *)P + 42);
              v10 = *((_QWORD *)P + 40);
              if ( v10 + *((_QWORD *)P + 41) )
              {
                if ( v9 )
                {
                  v15 = _InterlockedExchange64((volatile __int64 *)P + 41, 0LL);
                  v10 = _InterlockedExchange64((volatile __int64 *)P + 40, 0LL) + v15;
                }
                if ( v10 )
                {
LABEL_36:
                  PspReturnResourceQuota(2u, (__int64)P + 256, v10, v9 != 0);
LABEL_20:
                  if ( (byte_140FC83A0 & 3) != 1 )
                  {
LABEL_24:
                    PspRemoveQuotaBlock((__int64)P);
                    ExFreePoolWithTag(P, 0);
                    return;
                  }
                  v11 = *((_QWORD *)P + 58);
                  v12 = *((_QWORD *)P + 56);
                  if ( v12 + *((_QWORD *)P + 57) )
                  {
                    if ( v11 )
                    {
                      v16 = _InterlockedExchange64((volatile __int64 *)P + 57, 0LL);
                      v12 = _InterlockedExchange64((volatile __int64 *)P + 56, 0LL) + v16;
                    }
                    if ( v12 )
                    {
                      goto LABEL_40;
                    }
                  }
                  else
                  {
                    v12 = 0LL;
                  }
                  if ( !v11 )
                  {
                    goto LABEL_24;
                  }
LABEL_40:
                  PspReturnResourceQuota(3u, (__int64)P + 384, v12, v11 != 0);
                  goto LABEL_24;
                }
              }
              else
              {
                v10 = 0LL;
              }
              if ( !v9 )
              {
                goto LABEL_20;
              }
              goto LABEL_36;
            }
          }
          else
          {
            v8 = 0LL;
          }
          if ( !v7 )
          {
            goto LABEL_16;
          }
          goto LABEL_32;
        }
      }
      else
      {
        v6 = 0LL;
      }
      if ( !v5 )
      {
        goto LABEL_12;
      }
      goto LABEL_28;
    }
  }
}
