/*
 * XREFs of RaidUnitHandleReportLunsDataChanged
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pqquuuqpp_EtwWriteTransfer
 *     RaidAllocatePool
 */

void __fastcall RaidUnitHandleReportLunsDataChanged(__int64 a1, __int64 a2)
{
  _DWORD *v4; // rax
  __int64 v5; // rax
  __int64 v6; // rdx
  _WORD *Pool; // rdi
  __int64 v8; // rax
  char v9; // al
  __int64 v10; // rcx
  int v11; // eax
  signed __int32 v12[8]; // [rsp+0h] [rbp-78h] BYREF
  __int64 v13; // [rsp+20h] [rbp-58h]
  __int64 v14; // [rsp+28h] [rbp-50h]
  __int64 v15; // [rsp+30h] [rbp-48h]
  __int64 v16; // [rsp+38h] [rbp-40h]
  __int64 v17; // [rsp+40h] [rbp-38h]
  __int64 v18; // [rsp+48h] [rbp-30h]
  void (__fastcall *v19)(__int64, __int64, __int64, void *); // [rsp+50h] [rbp-28h]
  _WORD *v20; // [rsp+58h] [rbp-20h]

  if ( *(_QWORD *)(a2 + 216) )
  {
    v4 = *(_DWORD **)(a1 + 24);
    if ( *v4 == 1094997074 )
    {
      v5 = (__int64)v4 + 483;
    }
    else if ( *v4 == 1314275652 )
    {
      v5 = (__int64)v4 + 275;
    }
    else
    {
      v5 = 107LL;
    }
    if ( !*(_BYTE *)v5 )
    {
      Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x10uLL, 0x53546152u, *(void **)(a1 + 8));
      if ( Pool )
      {
        v8 = *(_QWORD *)(a2 + 168);
        if ( *(_BYTE *)(v8 + 2) == 40 )
        {
          *(_OWORD *)Pool = *(_OWORD *)(*(unsigned int *)(v8 + 52) + v8);
        }
        else
        {
          *Pool = 1;
          Pool[1] = *(unsigned __int8 *)(*(_QWORD *)(a1 + 24) + 56LL);
          *((_DWORD *)Pool + 1) = 4;
          *((_BYTE *)Pool + 8) = *(_BYTE *)(a1 + 104);
          *((_BYTE *)Pool + 9) = *(_BYTE *)(a1 + 105);
          *((_BYTE *)Pool + 10) = *(_BYTE *)(a1 + 106);
          *((_BYTE *)Pool + 11) = 0;
        }
        if ( (Microsoft_Windows_StorPortEnableBits & 2) != 0 )
        {
          v9 = *(_BYTE *)(a1 + 106);
          v10 = *(_QWORD *)(a1 + 24);
          v20 = Pool;
          v19 = RaidUnitHandleReportLunsDataChangedCompletion;
          LODWORD(v18) = 0;
          LOBYTE(v17) = v9;
          LOBYTE(v16) = *(_BYTE *)(a1 + 105);
          LOBYTE(v15) = *(_BYTE *)(a1 + 104);
          v11 = *(_DWORD *)(v10 + 56);
          LODWORD(v14) = 1;
          LODWORD(v13) = v11;
          McTemplateK0pqquuuqpp_EtwWriteTransfer(
            v10,
            v6,
            (const GUID *)(a2 + 728),
            a1,
            v13,
            v14,
            v15,
            v16,
            v17,
            v18,
            RaidUnitHandleReportLunsDataChangedCompletion,
            Pool);
        }
        if ( !_InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a1 + 24) + 4824LL), 1, 0) )
        {
          _InterlockedOr(v12, 0);
          *(_DWORD *)(*(_QWORD *)(a2 + 216) + 4828LL) = 2;
          *(_QWORD *)(*(_QWORD *)(a2 + 216) + 4840LL) = Pool;
          *(_DWORD *)(*(_QWORD *)(a2 + 216) + 4832LL) = 0;
          *(_QWORD *)(*(_QWORD *)(a2 + 216) + 4848LL) = RaidUnitHandleReportLunsDataChangedCompletion;
          *(_QWORD *)(*(_QWORD *)(a2 + 216) + 4856LL) = 0LL;
          _InterlockedOr(v12, 0);
          *(_BYTE *)(*(_QWORD *)(a2 + 216) + 104LL) |= 0x40u;
LABEL_18:
          *(_BYTE *)(*(_QWORD *)(a2 + 216) + 105LL) = 1;
          KeInsertQueueDpc((PRKDPC)(*(_QWORD *)(a2 + 216) + 1912LL), 0LL, 0LL);
          return;
        }
        ExFreePoolWithTag(Pool, 'STaR');
      }
    }
    *(_BYTE *)(*(_QWORD *)(a2 + 216) + 106LL) = 1;
    goto LABEL_18;
  }
}
