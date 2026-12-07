/*
 * XREFs of HalpInitGenericErrorSourceEntry
 * Callers:
 *     HalpInitializeGenericErrorSource
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     MmMapIoSpaceEx
 *     MmUnmapIoSpace
 *     RtlStringCchCopyA
 *     WheaLogInternalEvent
 */

__int64 __fastcall HalpInitGenericErrorSourceEntry(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // esi
  _DWORD *Pool2; // rdi
  __int64 v6; // rax
  unsigned int v7; // r14d
  _DWORD *v8; // rax
  void *v9; // rcx
  void *v10; // rcx
  char *v11; // rdx
  __int64 v12; // r8
  __int128 v13; // xmm1
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+20h] [rbp-60h] BYREF
  char pszDest[16]; // [rsp+40h] [rbp-40h] BYREF
  __int128 v17; // [rsp+50h] [rbp-30h]
  __int64 v18; // [rsp+60h] [rbp-20h]
  __int64 v19; // [rsp+68h] [rbp-18h]

  v4 = 0;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x428uLL, 'WlaH');
  if ( Pool2 )
  {
    Pool2[12] = *(_DWORD *)(a1 + 44);
    *((_QWORD *)Pool2 + 5) = MmMapIoSpaceEx(*(PHYSICAL_ADDRESS *)(a1 + 56), 8uLL, 0x204u);
    v6 = *(_QWORD *)(a1 + 56);
    Entry.Header.Type = WheaEventLogEntryTypeInformational;
    v18 = v6;
    v19 = *(unsigned int *)(a1 + 44);
    *(_OWORD *)pszDest = 0LL;
    v17 = 0LL;
    Entry.Header.Signature = 1733060695;
    Entry.Header.Version = 1;
    Entry.Header.Length = 80;
    Entry.Header.Id = WheaEventLogEntryIdGenericErrMemMap;
    Entry.Header.OwnerTag = 1280201291;
    Entry.Header.Flags.AsULONG = 2;
    Entry.Header.PayloadLength = 48;
    RtlStringCchCopyA(pszDest, 0x20uLL, "Error_Status_block_register");
    WheaLogInternalEvent(&Entry);
    if ( *((_QWORD *)Pool2 + 5)
      && (v7 = *(_DWORD *)(a1 + 16) + 80 + Pool2[12],
          v8 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v7, 'WlaH'),
          (*((_QWORD *)Pool2 + 3) = v8) != 0LL) )
    {
      *v8 = 1095059543;
      v11 = (char *)(Pool2 + 22);
      v12 = 7LL;
      *(_DWORD *)(*((_QWORD *)Pool2 + 3) + 4LL) = 3;
      *(_DWORD *)(*((_QWORD *)Pool2 + 3) + 8LL) = v7;
      *(_DWORD *)(*((_QWORD *)Pool2 + 3) + 16LL) = 6;
      *(_DWORD *)(*((_QWORD *)Pool2 + 3) + 24LL) = *(_DWORD *)(a1 + 28);
      *(_DWORD *)(*((_QWORD *)Pool2 + 3) + 28LL) = 5;
      *(GUID *)(*((_QWORD *)Pool2 + 3) + 32LL) = GENERIC_NOTIFY_TYPE_GUID;
      *(_DWORD *)(*((_QWORD *)Pool2 + 3) + 56LL) = 7;
      *(_DWORD *)(*((_QWORD *)Pool2 + 3) + 64LL) = 80;
      *(_DWORD *)(*((_QWORD *)Pool2 + 3) + 68LL) = Pool2[12];
      do
      {
        *(_OWORD *)v11 = *(_OWORD *)a1;
        *((_OWORD *)v11 + 1) = *(_OWORD *)(a1 + 16);
        *((_OWORD *)v11 + 2) = *(_OWORD *)(a1 + 32);
        *((_OWORD *)v11 + 3) = *(_OWORD *)(a1 + 48);
        *((_OWORD *)v11 + 4) = *(_OWORD *)(a1 + 64);
        *((_OWORD *)v11 + 5) = *(_OWORD *)(a1 + 80);
        *((_OWORD *)v11 + 6) = *(_OWORD *)(a1 + 96);
        v11 += 128;
        v13 = *(_OWORD *)(a1 + 112);
        a1 += 128LL;
        *((_OWORD *)v11 - 1) = v13;
        --v12;
      }
      while ( v12 );
      *(_OWORD *)v11 = *(_OWORD *)a1;
      *((_OWORD *)v11 + 1) = *(_OWORD *)(a1 + 16);
      *((_OWORD *)v11 + 2) = *(_OWORD *)(a1 + 32);
      *((_OWORD *)v11 + 3) = *(_OWORD *)(a1 + 48);
      *((_QWORD *)v11 + 8) = *(_QWORD *)(a1 + 64);
      *((_DWORD *)v11 + 18) = *(_DWORD *)(a1 + 72);
    }
    else
    {
      v9 = (void *)*((_QWORD *)Pool2 + 5);
      v4 = -1073741670;
      if ( v9 )
      {
        MmUnmapIoSpace(v9, 8uLL);
      }
      v10 = (void *)*((_QWORD *)Pool2 + 3);
      if ( v10 )
      {
        ExFreePoolWithTag(v10, 'WlaH');
      }
      ExFreePoolWithTag(Pool2, 'WlaH');
      Pool2 = 0LL;
    }
  }
  else
  {
    v4 = -1073741670;
  }
  *a2 = Pool2;
  return v4;
}
