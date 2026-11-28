/*
 * XREFs of TxfSetupTransactionContextFromFcb @ 0x140278540
 * Callers:
 *     NtfsCommonWrite @ 0x140020060 (NtfsCommonWrite.c)
 *     NtfsCommonSetInformation @ 0x1401A2370 (NtfsCommonSetInformation.c)
 * Callees:
 *     TxfCurrentWritableVersion @ 0x140034980 (TxfCurrentWritableVersion.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x14019029C (TxfPostTransactionRelatedWorkItem.c)
 */

__int64 __fastcall TxfSetupTransactionContextFromFcb(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v8; // di
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  int v12; // r8d
  __int64 *v13; // rdx
  __int64 v14; // rdx
  unsigned int v16; // [rsp+88h] [rbp+20h]

  v8 = 0;
  v16 = 0;
  *(_QWORD *)a4 = 0LL;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 328) + 136LL), 1u);
  v9 = *(_QWORD *)(a2 + 328);
  v10 = *(_QWORD *)(v9 + 24);
  if ( v10 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v10 + 24) + 80LL), 1u);
    v8 = 1;
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 328) + 24LL) + 16LL) & 0x100) != 0
      || !TxfCurrentWritableVersion(*(_QWORD *)(a3 + 528), 1, 0) )
    {
      LOBYTE(v16) = 2;
    }
    else
    {
      v11 = *(_QWORD *)(a2 + 328);
      v12 = *(_DWORD *)(v11 + 4);
      v13 = (__int64 *)(v11 + 24);
      if ( (v12 & 0x4000) != 0 && (*(_DWORD *)(*v13 + 16) & 2) != 0 || (v14 = *v13, (*(_DWORD *)(v14 + 16) & 0x20) != 0) )
      {
        LOBYTE(v16) = 4;
        if ( (v12 & 0x80u) != 0 )
          LOBYTE(v16) = 12;
      }
      else if ( (*(_DWORD *)(v14 + 16) & 0x202) == 512 && (*(_DWORD *)(v11 + 4) & 0x4000) != 0 )
      {
        if ( (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
        {
          TxfPostTransactionRelatedWorkItem(a1, 256, v14, 1, 0);
          ExRaiseStatus(-1073741608);
        }
        LOBYTE(v16) = 4;
      }
      else
      {
        *(_QWORD *)a4 = v14;
        ++*(_WORD *)(v14 + 8);
        ++*(_DWORD *)(*(_QWORD *)a4 + 4LL);
      }
    }
  }
  else
  {
    LOBYTE(v16) = 2 - ((*(_DWORD *)(v9 + 4) & 0x200000) != 0);
  }
  if ( v8 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 328) + 24LL) + 24LL) + 80LL));
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 328) + 136LL));
  return v16;
}
