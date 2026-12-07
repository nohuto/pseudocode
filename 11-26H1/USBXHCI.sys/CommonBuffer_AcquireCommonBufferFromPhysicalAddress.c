/*
 * XREFs of CommonBuffer_AcquireCommonBufferFromPhysicalAddress
 * Callers:
 *     TR_SetClientAddressesForOffload
 *     XilCommonBuffer_AcquireBufferFromPhysicalAddress
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_iid
 *     WPP_RECORDER_SF_iiid
 */

_QWORD *__fastcall CommonBuffer_AcquireCommonBufferFromPhysicalAddress(
        __int64 a1,
        PHYSICAL_ADDRESS a2,
        ULONG a3,
        __int64 a4,
        int a5)
{
  NTSTATUS v8; // eax
  __int64 v9; // r8
  __int64 v10; // r9
  _MDL *v11; // rcx
  int v12; // r14d
  PVOID v13; // rdi
  _QWORD *v14; // rbx
  USHORT v15; // r9
  UCHAR v16; // dl
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  _QWORD *Pool2; // rax
  int BugCheckOnFailure; // [rsp+20h] [rbp-60h]
  int BugCheckOnFailurea; // [rsp+20h] [rbp-60h]
  ULONG Priority[2]; // [rsp+28h] [rbp-58h]
  PMDL NewMdl; // [rsp+50h] [rbp-30h] BYREF
  char v26[8]; // [rsp+58h] [rbp-28h] BYREF
  _MM_PHYSICAL_ADDRESS_LIST PhysicalAddressList; // [rsp+60h] [rbp-20h] BYREF

  PhysicalAddressList.NumberOfBytes = a3;
  *(_QWORD *)v26 = 0LL;
  NewMdl = 0LL;
  PhysicalAddressList.PhysicalAddress = a2;
  v8 = MmAllocateMdlForIoSpace(&PhysicalAddressList, (unsigned __int64)a3 >> 12, &NewMdl);
  v11 = NewMdl;
  v12 = v8;
  if ( v8 < 0 || !NewMdl )
  {
    v13 = 0LL;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_17:
      v14 = 0LL;
      if ( v12 < 0 && v11 )
      {
        if ( v13 )
        {
          MmUnmapLockedPages(v13, v11);
          v11 = NewMdl;
        }
        IoFreeMdl(v11);
      }
      return v14;
    }
    WPP_RECORDER_SF_iid(
      *(PVOID *)(*(_QWORD *)a1 + 72LL),
      (__int64)&WPP_RECORDER_INITIALIZED,
      v9,
      v10,
      BugCheckOnFailure);
LABEL_16:
    v11 = NewMdl;
    goto LABEL_17;
  }
  v13 = MmMapLockedPagesSpecifyCache(NewMdl, 0, MmCached, 0LL, 0, ExDefaultMdlProtection | 0x40000010u);
  if ( !v13 )
  {
    v14 = 0LL;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v15 = 18;
      v16 = 2;
LABEL_11:
      Priority[0] = a3;
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)a1 + 72LL),
        v16,
        8u,
        v15,
        (LPGUID)&WPP_6a5376b16cbf3dbdeb6b8133660a6549_Traceguids,
        *(_QWORD *)Priority);
      return v14;
    }
    return v14;
  }
  v17 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 96LL) + 24LL);
  v12 = (*(__int64 (__fastcall **)(__int64, PMDL, _QWORD, _QWORD, char *))(*(_QWORD *)(v17 + 8) + 312LL))(
          v17,
          NewMdl,
          0LL,
          0LL,
          v26);
  if ( v12 < 0 || !*(_QWORD *)v26 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_iiid(
        *(PVOID *)(*(_QWORD *)a1 + 72LL),
        (__int64)&WPP_RECORDER_INITIALIZED,
        v18,
        v19,
        BugCheckOnFailurea);
    }
    goto LABEL_16;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x68uLL, 'ICHX');
  v14 = Pool2;
  if ( Pool2 )
  {
    memset(Pool2, 0, 0x68uLL);
    v14[2] = v13;
    v14[3] = *(_QWORD *)v26;
    *((_DWORD *)v14 + 16) = a5;
    *((_DWORD *)v14 + 10) = a3;
    *((_DWORD *)v14 + 11) = a3;
    v14[9] = a4;
    v14[11] = NewMdl;
    *((_DWORD *)v14 + 20) = 4;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v15 = 20;
      v16 = 4;
      goto LABEL_11;
    }
  }
  return v14;
}
