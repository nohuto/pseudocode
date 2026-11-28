/*
 * XREFs of TxfFsctlGetTransactedVersion @ 0x140107BDC
 * Callers:
 *     TxfFsctl @ 0x140260B48 (TxfFsctl.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     TxfDereferenceForDefaultReader @ 0x140037EA8 (TxfDereferenceForDefaultReader.c)
 *     TxfSetupTransactionContextFromCcb @ 0x14016DBE0 (TxfSetupTransactionContextFromCcb.c)
 */

__int64 __fastcall TxfFsctlGetTransactedVersion(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, _DWORD *a5)
{
  int v6; // esi
  __int64 v8; // r15
  __int64 v9; // rdi
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rsi
  __int64 v13; // rax
  __int64 v14; // r8
  int v15; // edx
  __int64 i; // rcx
  __int64 v17; // rdx
  __int16 v18; // ax
  unsigned __int16 v19; // cx
  unsigned __int16 v20; // r8
  int v21; // r9d
  char v23; // [rsp+30h] [rbp-58h]
  int v24; // [rsp+3Ch] [rbp-4Ch]
  __int64 v25; // [rsp+48h] [rbp-40h]
  char v26; // [rsp+A8h] [rbp+20h]

  v6 = a2;
  v25 = 0LL;
  v24 = 0;
  v23 = 0;
  v26 = 0;
  if ( a4 && a3 >= 0x10 )
  {
    *(_OWORD *)a4 = 0LL;
    v8 = *(_QWORD *)(a2 + 24);
    v9 = *(_QWORD *)(a2 + 32);
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v8 + 184), 0LL, 0);
    v10 = *(_QWORD *)(v9 + 80);
    if ( v10 && *(int *)(v9 + 4) >= 0 && *(_QWORD *)(v10 + 56) )
    {
      if ( _InterlockedCompareExchange(
             (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v8 + 184) + 320LL) + 132LL),
             4,
             4) != 2 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x2911D9u);
        v24 = -1072103419;
        goto LABEL_43;
      }
      v24 = TxfSetupTransactionContextFromCcb(a1, v6, 0, 0, 0LL);
      if ( v24 < 0 )
      {
LABEL_43:
        if ( v23 )
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v25 + 64) + 136LL));
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v8 + 184), 0);
        if ( v24 >= 0 )
          *a5 = 16;
        return (unsigned int)v24;
      }
      v11 = *(_QWORD *)(v9 + 80);
      if ( v11 && (*(_DWORD *)(v11 + 4) & 2) != 0 && *(_DWORD *)(v11 + 36) )
      {
        TxfDereferenceForDefaultReader(v9);
        goto LABEL_43;
      }
    }
    else
    {
      v26 = 1;
    }
    if ( _InterlockedCompareExchange(
           (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v8 + 184) + 320LL) + 132LL),
           4,
           4) == 2
      && (v12 = *(_QWORD *)(v8 + 528)) != 0 )
    {
      v25 = *(_QWORD *)(v8 + 528);
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 64) + 136LL), 1u);
      v23 = 1;
      if ( v26 )
      {
        *(_DWORD *)a4 = -2;
        *(_DWORD *)(a4 + 4) = *(_DWORD *)(v12 + 40);
      }
      else
      {
        v13 = *(_QWORD *)(v9 + 80);
        if ( *(_DWORD *)(v13 + 36) )
        {
          v14 = *(_QWORD *)(v13 + 8);
          v15 = 0;
          for ( i = *(_QWORD *)(v25 + 56); ; i = *(_QWORD *)(i + 32) )
          {
            if ( !*(_WORD *)(i + 304) && (*(_DWORD *)(i + 8) & 0x20041) == 1 )
              ++v15;
            if ( i == v14 )
              break;
          }
          *(_DWORD *)a4 = *(_DWORD *)(v25 + 40) - v15;
          *(_WORD *)(a4 + 8) = *(_WORD *)(v14 + 304);
          *(_DWORD *)(a4 + 4) = *(_DWORD *)(v25 + 40);
        }
        else
        {
          *(_DWORD *)a4 = -1;
          *(_DWORD *)(a4 + 4) = *(_DWORD *)(v25 + 40);
        }
        if ( *(_QWORD *)(*(_QWORD *)(v12 + 64) + 24LL) == *(_QWORD *)(a1 + 392) )
        {
          v17 = *(_QWORD *)(*(_QWORD *)(v8 + 528) + 56LL);
          v18 = 0;
          v19 = 0;
          while ( v17 )
          {
            v20 = *(_WORD *)(v17 + 304);
            if ( !v20 )
              break;
            v21 = *(_DWORD *)(v17 + 8);
            if ( (v21 & 0x2000) == 0 )
            {
              if ( (v21 & 1) != 0 )
                break;
              if ( !v18 )
                v18 = *(_WORD *)(v17 + 304);
              if ( v19 > v20 || !v19 )
                v19 = *(_WORD *)(v17 + 304);
            }
            v17 = *(_QWORD *)(v17 + 32);
          }
          *(_WORD *)(a4 + 12) = v18;
          *(_WORD *)(a4 + 10) = v19;
        }
      }
    }
    else
    {
      *(_DWORD *)a4 = -2;
    }
    goto LABEL_43;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x2911B7u);
  return 3221225485LL;
}
