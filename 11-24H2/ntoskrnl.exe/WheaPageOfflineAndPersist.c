/*
 * XREFs of WheaPageOfflineAndPersist
 * Callers:
 *     WheapWmiExecuteMethod
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     WheapAttemptPhysicalPageOffline
 *     WheapOfflinePage
 *     WheapOfflineRow
 */

__int64 __fastcall WheaPageOfflineAndPersist(__int64 a1)
{
  unsigned __int8 v2; // cl
  unsigned int v3; // ebx
  _WHEA_RECOVERY_CONTEXT *Pool2; // rdi
  char v5; // al
  int v6; // ecx
  __int128 v7; // xmm1
  unsigned int v8; // eax
  __int128 v10; // [rsp+40h] [rbp-38h] BYREF
  __int128 v11; // [rsp+50h] [rbp-28h]
  int v12; // [rsp+60h] [rbp-18h]

  v12 = 0;
  v2 = *(_BYTE *)(a1 + 52);
  v3 = 0;
  v10 = 0LL;
  v11 = 0LL;
  if ( (v2 & 3) == 0 || (v2 & 3) == 3 || v2 >= 4u )
  {
    return (unsigned int)-1073741811;
  }
  Pool2 = (_WHEA_RECOVERY_CONTEXT *)ExAllocatePool2(POOL_FLAG_PAGED, 0x1828uLL, 'aehW');
  if ( Pool2 )
  {
    v5 = *(_BYTE *)(a1 + 52) & 3;
    if ( v5 == 2 )
    {
      v6 = *(_DWORD *)(a1 + 48);
      v12 = v6;
      v7 = *(_OWORD *)(a1 + 32);
      v10 = *(_OWORD *)(a1 + 16);
      v11 = v7;
      if ( !v6 )
      {
        goto LABEL_10;
      }
      if ( v6 == 1 )
      {
        goto LABEL_13;
      }
      if ( (unsigned int)(v6 - 2) <= 1 )
      {
LABEL_10:
        if ( ((v6 - 1) & 0xFFFFFFFD) != 0 )
        {
          if ( (v6 & 0xFFFFFFFD) != 0 )
          {
LABEL_18:
            ExFreePoolWithTag(Pool2, 'aehW');
            return v3;
          }
          v8 = WheapOfflinePage((__int64)&v10, (__int64)Pool2);
LABEL_14:
          v3 = v8;
          goto LABEL_18;
        }
LABEL_13:
        v8 = WheapOfflineRow(&v10, Pool2);
        goto LABEL_14;
      }
    }
    else if ( v5 == 1 )
    {
      WheapAttemptPhysicalPageOffline(
        *(LARGE_INTEGER *)(a1 + 8),
        *(__int64 *)(a1 + 8) >> 12,
        0LL,
        1,
        0,
        0,
        0,
        (__int64)Pool2);
      goto LABEL_18;
    }
    v3 = -1073741811;
    goto LABEL_18;
  }
  return (unsigned int)-1073741670;
}
