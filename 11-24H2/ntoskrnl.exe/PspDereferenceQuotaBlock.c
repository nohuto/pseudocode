/*
 * XREFs of PspDereferenceQuotaBlock
 * Callers:
 *     PspDereferenceQuota
 * Callees:
 *     ExFreePoolWithTag
 *     PspRemoveQuotaBlock
 *     PspReturnResourceQuota
 */

void __fastcall PspDereferenceQuotaBlock(__int64 P)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // r8
  __int64 v10; // r8
  __int64 v11; // r8
  __int64 v12; // r8
  __int64 v13; // r8

  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(P + 512), 0xFFFFFFFF) == 1 )
  {
    if ( (PspResourceFlags[0] & 3) != 1 )
    {
      goto LABEL_6;
    }
    v2 = *(_QWORD *)(P + 80);
    v3 = *(_QWORD *)(P + 64);
    if ( v3 + *(_QWORD *)(P + 72) )
    {
      if ( v2 )
      {
        v10 = _InterlockedExchange64((volatile __int64 *)(P + 72), 0LL);
        v3 = _InterlockedExchange64((volatile __int64 *)(P + 64), 0LL) + v10;
      }
      if ( v3 )
      {
LABEL_22:
        PspReturnResourceQuota(0, P, v3, v2 != 0);
LABEL_6:
        if ( (byte_140FC8358 & 3) != 1 )
        {
          goto LABEL_10;
        }
        v4 = *(_QWORD *)(P + 208);
        v5 = *(_QWORD *)(P + 192);
        if ( v5 + *(_QWORD *)(P + 200) )
        {
          if ( v4 )
          {
            v11 = _InterlockedExchange64((volatile __int64 *)(P + 200), 0LL);
            v5 = _InterlockedExchange64((volatile __int64 *)(P + 192), 0LL) + v11;
          }
          if ( v5 )
          {
LABEL_26:
            PspReturnResourceQuota(1u, P + 128, v5, v4 != 0);
LABEL_10:
            if ( (byte_140FC8360 & 3) != 1 )
            {
              goto LABEL_14;
            }
            v6 = *(_QWORD *)(P + 336);
            v7 = *(_QWORD *)(P + 320);
            if ( v7 + *(_QWORD *)(P + 328) )
            {
              if ( v6 )
              {
                v12 = _InterlockedExchange64((volatile __int64 *)(P + 328), 0LL);
                v7 = _InterlockedExchange64((volatile __int64 *)(P + 320), 0LL) + v12;
              }
              if ( v7 )
              {
LABEL_30:
                PspReturnResourceQuota(2u, P + 256, v7, v6 != 0);
LABEL_14:
                if ( (byte_140FC8368 & 3) != 1 )
                {
LABEL_18:
                  PspRemoveQuotaBlock(P);
                  ExFreePoolWithTag((PVOID)P, 0);
                  return;
                }
                v8 = *(_QWORD *)(P + 464);
                v9 = *(_QWORD *)(P + 448);
                if ( v9 + *(_QWORD *)(P + 456) )
                {
                  if ( v8 )
                  {
                    v13 = _InterlockedExchange64((volatile __int64 *)(P + 456), 0LL);
                    v9 = _InterlockedExchange64((volatile __int64 *)(P + 448), 0LL) + v13;
                  }
                  if ( v9 )
                  {
                    goto LABEL_34;
                  }
                }
                else
                {
                  v9 = 0LL;
                }
                if ( !v8 )
                {
                  goto LABEL_18;
                }
LABEL_34:
                PspReturnResourceQuota(3u, P + 384, v9, v8 != 0);
                goto LABEL_18;
              }
            }
            else
            {
              v7 = 0LL;
            }
            if ( !v6 )
            {
              goto LABEL_14;
            }
            goto LABEL_30;
          }
        }
        else
        {
          v5 = 0LL;
        }
        if ( !v4 )
        {
          goto LABEL_10;
        }
        goto LABEL_26;
      }
    }
    else
    {
      v3 = 0LL;
    }
    if ( !v2 )
    {
      goto LABEL_6;
    }
    goto LABEL_22;
  }
}
