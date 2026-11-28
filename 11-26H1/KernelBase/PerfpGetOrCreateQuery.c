/*
 * XREFs of PerfpGetOrCreateQuery @ 0x1800929D8
 * Callers:
 *     PerfpNotifyAndCollect @ 0x180092604 (PerfpNotifyAndCollect.c)
 * Callees:
 *     PerfpReadNotificationData @ 0x180093CA8 (PerfpReadNotificationData.c)
 *     PerfpValidateMachineName @ 0x180094304 (PerfpValidateMachineName.c)
 *     PerfpCreateQueryItem @ 0x180094648 (PerfpCreateQueryItem.c)
 *     PerfpFreeQuery @ 0x180094D2C (PerfpFreeQuery.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall PerfpGetOrCreateQuery(__int64 *a1, __int64 a2, _QWORD *a3, int a4)
{
  __int64 v4; // rbx
  __int64 *v5; // r15
  __int64 *v7; // rdx
  __int64 result; // rax
  __int64 *v10; // rcx
  __int64 **v11; // rax
  __int64 v12; // r14
  __int64 v13; // rbp
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rdi
  void *v19; // rax
  __int64 v20; // r12
  _QWORD *v21; // rax
  int v22; // r14d
  int v23; // r13d
  unsigned int QueryItem; // r14d
  __int64 *v25; // rax
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28[9]; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v30; // [rsp+88h] [rbp+10h] BYREF
  _QWORD *v31; // [rsp+90h] [rbp+18h]

  v31 = a3;
  v4 = *(_QWORD *)(a2 + 176);
  v5 = (__int64 *)(a2 + 136);
  v28[0] = 0LL;
  v7 = *(__int64 **)(a2 + 136);
  v30 = 0;
  while ( 1 )
  {
    if ( v7 == v5 )
      goto LABEL_13;
    if ( v7[4] == *a3 )
      break;
    v7 = (__int64 *)*v7;
  }
  if ( v7 )
  {
    if ( *((_DWORD *)v7 + 7) == a4 )
    {
      *a1 = (__int64)v7;
      return 0LL;
    }
    --*(_DWORD *)(a2 + 152);
    v10 = (__int64 *)*v7;
    if ( *(__int64 **)(*v7 + 8) != v7 || (v11 = (__int64 **)v7[1], *v11 != v7) )
LABEL_28:
      __fastfail(3u);
    *v11 = v10;
    v10[1] = (__int64)v11;
    PerfpFreeQuery(v4, v7);
  }
LABEL_13:
  result = PerfpReadNotificationData(a2, 0LL, v28, &v30);
  if ( !(_DWORD)result )
  {
    v12 = v30;
    v13 = v28[0];
    v14 = PerfpValidateMachineName(v28[0], v30, 0LL);
    v15 = *(_QWORD *)(v4 + 48);
    if ( !v14 )
    {
      (*(void (__fastcall **)(__int64, __int64))(v4 + 40))(v13, v15);
      return 13LL;
    }
    v16 = (*(__int64 (__fastcall **)(__int64, __int64))(v4 + 32))(56LL, v15);
    v17 = *(_QWORD *)(v4 + 48);
    v18 = v16;
    if ( v16 )
    {
      v19 = (void *)(*(__int64 (__fastcall **)(_QWORD, __int64))(v4 + 32))(*(unsigned int *)(v12 + v13 - 4), v17);
      *(_QWORD *)(v18 + 16) = v19;
      if ( v19 )
      {
        memcpy_0(v19, (const void *)(v13 + *(unsigned int *)(v12 + v13 - 8)), *(unsigned int *)(v12 + v13 - 4));
        v20 = v13;
        *(_DWORD *)(v18 + 24) = *(_DWORD *)(v12 + v13 - 4);
        v21 = v31;
        *(_DWORD *)(v18 + 28) = a4;
        *(_QWORD *)(v18 + 32) = *v21;
        *(_QWORD *)(v18 + 48) = v18 + 40;
        *(_QWORD *)(v18 + 40) = v18 + 40;
        v22 = v12 - *(_DWORD *)(v12 + v13 - 16);
        while ( 1 )
        {
          v23 = v22;
          if ( !v22 )
            break;
          QueryItem = PerfpCreateQueryItem(v4, a2, v18, v20, v22);
          if ( QueryItem )
          {
            (*(void (__fastcall **)(__int64, _QWORD))(v4 + 40))(v13, *(_QWORD *)(v4 + 48));
            PerfpFreeQuery(v4, v18);
            return QueryItem;
          }
          v26 = *(unsigned int *)(v20 + 20);
          v22 = v23 - v26;
          v20 += v26;
        }
        (*(void (__fastcall **)(__int64, _QWORD))(v4 + 40))(v13, *(_QWORD *)(v4 + 48));
        ++*(_DWORD *)(a2 + 152);
        v25 = *(__int64 **)(a2 + 144);
        if ( (__int64 *)*v25 == v5 )
        {
          *(_QWORD *)(v18 + 8) = v25;
          *(_QWORD *)v18 = v5;
          *v25 = v18;
          *(_QWORD *)(a2 + 144) = v18;
          *a1 = v18;
          return 0LL;
        }
        goto LABEL_28;
      }
      (*(void (__fastcall **)(__int64, _QWORD))(v4 + 40))(v13, *(_QWORD *)(v4 + 48));
      v17 = *(_QWORD *)(v4 + 48);
      v27 = v18;
    }
    else
    {
      v27 = v13;
    }
    (*(void (__fastcall **)(__int64, __int64))(v4 + 40))(v27, v17);
    return 14LL;
  }
  return result;
}
