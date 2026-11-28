/*
 * XREFs of ?MoveToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AUAggregatorEvent@23@XZ @ 0x18005FFA8
 * Callers:
 *     ?InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180060EDC (-InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV-$shared_ptr@VETWTriggerI.c)
 * Callees:
 *     ?AddMiscAggregatorFields@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@@Z @ 0x180044E98 (-AddMiscAggregatorFields@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@@Z.c)
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800B7704 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?AddSomeTopLevelPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z @ 0x1800B9864 (-AddSomeTopLevelPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::MoveToAggregatorEvent(__int64 a1, __int64 a2)
{
  __int64 *v4; // rbx
  unsigned int v5; // ebp
  __int64 v6; // rcx
  __int64 v7; // rax
  unsigned int i; // edx
  unsigned int *v9; // r8
  __int64 v10; // r10
  const char *v11; // r9
  __int64 result; // rax
  __int64 v13; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v14; // [rsp+38h] [rbp-10h]

  Microsoft::Diagnostics::IAsimovEvent::AddProcessKeyBasedPartAFields((Microsoft::Diagnostics::IAsimovEvent *)a1);
  v4 = (__int64 *)(a1 + 16);
  v5 = 0;
  if ( *(_DWORD *)(a1 + 24) )
  {
    v6 = *v4;
    if ( *(_BYTE *)(*v4 + 7) >= 0xFEu )
    {
      v7 = (2 * (*(_DWORD *)(v6 + 4) & 0xFFFFFFu) + 15) >> 2;
      if ( (_DWORD)v7 != *(_DWORD *)(v6 + 8) )
      {
        for ( i = *(_DWORD *)(v6 + 4 * v7); ; i = *v9 )
        {
          v9 = (unsigned int *)(v6 + 4LL * i);
          if ( *((_BYTE *)v9 + 7) != 0xFD && (v9[1] & 0xFFFFFF) == 1 )
            break;
LABEL_11:
          if ( i == *(_DWORD *)(v6 + 8) )
            goto LABEL_14;
        }
        v10 = 1LL;
        v11 = L"a";
        while ( v10 )
        {
          if ( *(_WORD *)&v11[(char *)v9 - L"a" + 12] != *(_WORD *)v11 )
            goto LABEL_11;
          --v10;
          v11 += 2;
        }
        v5 = i;
      }
    }
  }
LABEL_14:
  v13 = a1 + 16;
  v14 = v5;
  Microsoft::Diagnostics::IAsimovEvent::AddSomeTopLevelPartAFields(a1, &v13, 0LL);
  Microsoft::Diagnostics::IAsimovEvent::AddMiscAggregatorFields(
    (Microsoft::Diagnostics::IAsimovEvent *)a1,
    (struct JsonBuilder *)(a1 + 16));
  *(_QWORD *)a2 = *v4;
  *(_DWORD *)(a2 + 8) = *(_DWORD *)(a1 + 24);
  *(_DWORD *)(a2 + 12) = *(_DWORD *)(a1 + 28);
  *(_BYTE *)(a2 + 16) = *(_BYTE *)(a1 + 32);
  result = a2;
  *v4 = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_BYTE *)(a1 + 32) = 0;
  return result;
}
