/*
 * XREFs of PerfpGetOrCreateQuery @ 0x18009824C
 * Callers:
 *     PerfpNotifyAndCollect @ 0x180097E84 (PerfpNotifyAndCollect.c)
 * Callees:
 *     PerfpCreateQueryItem @ 0x180097638 (PerfpCreateQueryItem.c)
 *     PerfpFreeQuery @ 0x180097960 (PerfpFreeQuery.c)
 *     PerfpReadNotificationData @ 0x18009A168 (PerfpReadNotificationData.c)
 *     PerfpValidateMachineName @ 0x18009B1B0 (PerfpValidateMachineName.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall PerfpGetOrCreateQuery(__int64 *a1, __int64 a2, _QWORD *a3, int a4)
{
  __int64 v4; // r15
  __int64 v5; // rbx
  __int64 i; // rdx
  __int64 result; // rax
  __int64 v10; // rcx
  __int64 *v11; // rax
  __int64 v12; // r14
  __int64 v13; // rsi
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rdi
  void *v19; // rax
  __int64 v20; // r12
  unsigned int v21; // r14d
  unsigned int v22; // ecx
  unsigned int QueryItem; // r14d
  __int64 *v24; // rax
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27[9]; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v28; // [rsp+88h] [rbp+10h] BYREF
  _QWORD *v29; // [rsp+90h] [rbp+18h]
  int v30; // [rsp+98h] [rbp+20h]

  v30 = a4;
  v29 = a3;
  v27[0] = 0LL;
  v4 = a2 + 136;
  v5 = *(_QWORD *)(a2 + 176);
  v28 = 0;
  for ( i = *(_QWORD *)(a2 + 136); ; i = *(_QWORD *)i )
  {
    if ( i == v4 )
      goto LABEL_13;
    if ( *(_QWORD *)(i + 32) == *a3 )
      break;
  }
  if ( i )
  {
    if ( *(_DWORD *)(i + 28) == a4 )
    {
      *a1 = i;
      return 0LL;
    }
    --*(_DWORD *)(a2 + 152);
    v10 = *(_QWORD *)i;
    if ( *(_QWORD *)(*(_QWORD *)i + 8LL) != i || (v11 = *(__int64 **)(i + 8), *v11 != i) )
LABEL_28:
      __fastfail(3u);
    *v11 = v10;
    *(_QWORD *)(v10 + 8) = v11;
    PerfpFreeQuery(v5, i);
  }
LABEL_13:
  result = PerfpReadNotificationData(a2, 0LL, v27, &v28);
  if ( !(_DWORD)result )
  {
    v12 = v28;
    v13 = v27[0];
    v14 = PerfpValidateMachineName(v27[0], v28, 0LL);
    v15 = *(_QWORD *)(v5 + 48);
    if ( !v14 )
    {
      (*(void (__fastcall **)(__int64, __int64))(v5 + 40))(v13, v15);
      return 13LL;
    }
    v16 = (*(__int64 (__fastcall **)(__int64, __int64))(v5 + 32))(56LL, v15);
    v17 = *(_QWORD *)(v5 + 48);
    v18 = v16;
    if ( v16 )
    {
      v19 = (void *)(*(__int64 (__fastcall **)(_QWORD, __int64))(v5 + 32))(*(unsigned int *)(v12 + v13 - 4), v17);
      *(_QWORD *)(v18 + 16) = v19;
      if ( v19 )
      {
        memcpy_0(v19, (const void *)(v13 + *(unsigned int *)(v12 + v13 - 8)), *(unsigned int *)(v12 + v13 - 4));
        v20 = v13;
        *(_DWORD *)(v18 + 24) = *(_DWORD *)(v12 + v13 - 4);
        *(_QWORD *)(v18 + 32) = *v29;
        *(_DWORD *)(v18 + 28) = v30;
        *(_QWORD *)(v18 + 48) = v18 + 40;
        *(_QWORD *)(v18 + 40) = v18 + 40;
        v21 = v12 - *(_DWORD *)(v12 + v13 - 16);
        v22 = v21;
        v28 = v21;
        while ( v22 )
        {
          QueryItem = PerfpCreateQueryItem(v5, a2, v18, v20, v21);
          if ( QueryItem )
          {
            (*(void (__fastcall **)(__int64, _QWORD))(v5 + 40))(v13, *(_QWORD *)(v5 + 48));
            PerfpFreeQuery(v5, v18);
            return QueryItem;
          }
          v25 = *(unsigned int *)(v20 + 20);
          v21 = v28 - v25;
          v22 = v28 - v25;
          v20 += v25;
          v28 -= v25;
        }
        (*(void (__fastcall **)(__int64, _QWORD))(v5 + 40))(v13, *(_QWORD *)(v5 + 48));
        ++*(_DWORD *)(a2 + 152);
        v24 = *(__int64 **)(v4 + 8);
        if ( *v24 == v4 )
        {
          *(_QWORD *)v18 = v4;
          *(_QWORD *)(v18 + 8) = v24;
          *v24 = v18;
          *(_QWORD *)(v4 + 8) = v18;
          *a1 = v18;
          return 0LL;
        }
        goto LABEL_28;
      }
      (*(void (__fastcall **)(__int64, _QWORD))(v5 + 40))(v13, *(_QWORD *)(v5 + 48));
      v17 = *(_QWORD *)(v5 + 48);
      v26 = v18;
    }
    else
    {
      v26 = v13;
    }
    (*(void (__fastcall **)(__int64, __int64))(v5 + 40))(v26, v17);
    return 14LL;
  }
  return result;
}
