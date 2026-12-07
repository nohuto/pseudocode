/*
 * XREFs of HalpInitGenericErrorSourceEntryV2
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

__int64 __fastcall HalpInitGenericErrorSourceEntryV2(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // esi
  _DWORD *Pool2; // rdi
  __int64 v6; // rax
  char v7; // al
  _QWORD *v8; // rax
  unsigned int v9; // r14d
  _DWORD *v10; // rax
  void *v11; // rcx
  void *v12; // rcx
  void *v13; // rcx
  char *v14; // rdx
  __int64 v15; // r8
  __int128 v16; // xmm1
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+20h] [rbp-60h] BYREF
  char pszDest[16]; // [rsp+40h] [rbp-40h] BYREF
  __int128 v20; // [rsp+50h] [rbp-30h]
  __int64 v21; // [rsp+60h] [rbp-20h]
  __int64 v22; // [rsp+68h] [rbp-18h]

  v4 = 0;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x428uLL, 'WlaH');
  if ( Pool2 )
  {
    Pool2[12] = *(_DWORD *)(a1 + 44);
    *((_QWORD *)Pool2 + 5) = MmMapIoSpaceEx(*(PHYSICAL_ADDRESS *)(a1 + 56), 8uLL, 0x204u);
    v6 = *(_QWORD *)(a1 + 56);
    Entry.Header.Type = WheaEventLogEntryTypeInformational;
    v21 = v6;
    v22 = *(unsigned int *)(a1 + 44);
    *(_OWORD *)pszDest = 0LL;
    v20 = 0LL;
    Entry.Header.Signature = 1733060695;
    Entry.Header.Version = 1;
    Entry.Header.Length = 80;
    Entry.Header.Id = WheaEventLogEntryIdGenericErrMemMap;
    Entry.Header.OwnerTag = 1280201291;
    Entry.Header.Flags.AsULONG = 2;
    Entry.Header.PayloadLength = 48;
    RtlStringCchCopyA(pszDest, 0x20uLL, "Error_Status_block_register");
    WheaLogInternalEvent(&Entry);
    if ( !*((_QWORD *)Pool2 + 5) )
    {
      goto LABEL_12;
    }
    v7 = *(_BYTE *)(a1 + 95);
    if ( v7 == 3 )
    {
      if ( *(_BYTE *)(a1 + 93) == 32 )
      {
        Pool2[18] = 4;
      }
    }
    else if ( v7 == 4 && *(_BYTE *)(a1 + 93) == 64 )
    {
      Pool2[18] = 8;
    }
    v8 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8uLL, 'WlaH');
    *((_QWORD *)Pool2 + 8) = v8;
    if ( v8
      && (*v8 = *(_QWORD *)(a1 + 96),
          v9 = *(_DWORD *)(a1 + 16) + 80 + Pool2[12],
          v10 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v9, 'WlaH'),
          (*((_QWORD *)Pool2 + 3) = v10) != 0LL) )
    {
      *v10 = 1095059543;
      v14 = (char *)(Pool2 + 22);
      v15 = 7LL;
      *(_DWORD *)(*((_QWORD *)Pool2 + 3) + 4LL) = 3;
      *(_DWORD *)(*((_QWORD *)Pool2 + 3) + 8LL) = v9;
      *(_DWORD *)(*((_QWORD *)Pool2 + 3) + 16LL) = 6;
      *(_DWORD *)(*((_QWORD *)Pool2 + 3) + 24LL) = *(_DWORD *)(a1 + 28);
      *(_DWORD *)(*((_QWORD *)Pool2 + 3) + 28LL) = 5;
      *(GUID *)(*((_QWORD *)Pool2 + 3) + 32LL) = GENERIC_NOTIFY_TYPE_GUID;
      *(_DWORD *)(*((_QWORD *)Pool2 + 3) + 56LL) = 7;
      *(_DWORD *)(*((_QWORD *)Pool2 + 3) + 64LL) = 80;
      *(_DWORD *)(*((_QWORD *)Pool2 + 3) + 68LL) = Pool2[12];
      do
      {
        *(_OWORD *)v14 = *(_OWORD *)a1;
        *((_OWORD *)v14 + 1) = *(_OWORD *)(a1 + 16);
        *((_OWORD *)v14 + 2) = *(_OWORD *)(a1 + 32);
        *((_OWORD *)v14 + 3) = *(_OWORD *)(a1 + 48);
        *((_OWORD *)v14 + 4) = *(_OWORD *)(a1 + 64);
        *((_OWORD *)v14 + 5) = *(_OWORD *)(a1 + 80);
        *((_OWORD *)v14 + 6) = *(_OWORD *)(a1 + 96);
        v14 += 128;
        v16 = *(_OWORD *)(a1 + 112);
        a1 += 128LL;
        *((_OWORD *)v14 - 1) = v16;
        --v15;
      }
      while ( v15 );
      *(_OWORD *)v14 = *(_OWORD *)a1;
      *((_OWORD *)v14 + 1) = *(_OWORD *)(a1 + 16);
      *((_OWORD *)v14 + 2) = *(_OWORD *)(a1 + 32);
      *((_OWORD *)v14 + 3) = *(_OWORD *)(a1 + 48);
      *((_QWORD *)v14 + 8) = *(_QWORD *)(a1 + 64);
      *((_DWORD *)v14 + 18) = *(_DWORD *)(a1 + 72);
    }
    else
    {
LABEL_12:
      v11 = (void *)*((_QWORD *)Pool2 + 5);
      v4 = -1073741670;
      if ( v11 )
      {
        MmUnmapIoSpace(v11, 8uLL);
      }
      v12 = (void *)*((_QWORD *)Pool2 + 8);
      if ( v12 )
      {
        ExFreePoolWithTag(v12, 'WlaH');
      }
      v13 = (void *)*((_QWORD *)Pool2 + 3);
      if ( v13 )
      {
        ExFreePoolWithTag(v13, 'WlaH');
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
