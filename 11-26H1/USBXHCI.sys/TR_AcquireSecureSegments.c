/*
 * XREFs of TR_AcquireSecureSegments
 * Callers:
 *     Bulk_PrepareStage
 *     Isoch_PrepareStage
 *     TR_EnsureSegments
 * Callees:
 *     __security_check_cookie
 *     CommonBuffer_AcquireShadowBuffer
 *     CommonBuffer_ReleaseBuffer
 *     Debug_FreAssertMsg
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall TR_AcquireSecureSegments(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v6; // rax
  unsigned int v7; // ebx
  __int64 v8; // r12
  __int64 *v9; // rax
  __int64 *v10; // rcx
  int *Pool2; // rdi
  int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rax
  unsigned int v15; // edx
  unsigned int v16; // ecx
  unsigned int v17; // eax
  int v18; // ebx
  __int64 v19; // rcx
  __int64 v20; // rax
  _QWORD *v21; // rdx
  const char *v22; // rcx
  __int64 v23; // r9
  __int64 v24; // r8
  __int64 v25; // rcx
  _QWORD *v27; // [rsp+30h] [rbp-50h] BYREF
  __int64 *v28; // [rsp+38h] [rbp-48h]
  GUID v29; // [rsp+40h] [rbp-40h] BYREF
  __int128 v30; // [rsp+50h] [rbp-30h]
  __int128 v31; // [rsp+60h] [rbp-20h]

  v28 = (__int64 *)&v27;
  v27 = &v27;
  v6 = *(_QWORD *)(a1 + 40);
  v7 = 0;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v8 = *(_QWORD *)(v6 + 120);
  while ( v7 < a2 )
  {
    v9 = (__int64 *)CommonBuffer_AcquireShadowBuffer(*(_DWORD *)(a1 + 20), a1, 828862034);
    if ( !v9 )
    {
      Pool2 = 0LL;
LABEL_7:
      v12 = -1073741670;
      goto LABEL_8;
    }
    v10 = v28;
    if ( (_QWORD **)*v28 != &v27 )
    {
LABEL_33:
      __fastfail(3u);
    }
    v9[1] = (__int64)v28;
    *v9 = (__int64)&v27;
    ++v7;
    *v10 = (__int64)v9;
    v28 = v9;
  }
  v15 = -1;
  v16 = 8 * a2 + 8;
  if ( v16 >= 8 * a2 )
  {
    v15 = 8 * a2 + 8;
  }
  v17 = 0;
  if ( v16 >= 8 * a2 )
  {
    v17 = v15;
  }
  v18 = v17;
  Pool2 = (int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v17, 'ICHX');
  if ( !Pool2 )
  {
    goto LABEL_7;
  }
  v19 = *(_QWORD *)(a1 + 40);
  v20 = *(_QWORD *)(a1 + 296);
  v31 = 0LL;
  LODWORD(v31) = 40;
  *(_QWORD *)&v30 = 0LL;
  *((_QWORD *)&v30 + 1) = v20;
  v29 = 0LL;
  DWORD2(v31) = a2;
  v12 = SecureChannel_SendRequestSynchronously(*(_QWORD *)(v19 + 112), &v29, 48, (__int64)Pool2, v18);
  if ( v12 < 0 )
  {
    goto LABEL_8;
  }
  v12 = *Pool2;
  if ( *Pool2 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(a1 + 40) + 72LL),
        2u,
        0xEu,
        0x16u,
        (LPGUID)&WPP_44e7c8049c43387d0045df9f3aec0f0c_Traceguids,
        *Pool2);
    }
    v22 = "TransferRingAllocateSegments Failed";
    LOBYTE(v21) = 0;
    v23 = 1933LL;
    goto LABEL_30;
  }
  if ( Pool2[1] == a2 )
  {
    v21 = v27;
    v24 = 0LL;
    while ( &v27 != v21 )
    {
      v25 = *(_QWORD *)&Pool2[2 * v24 + 2];
      v24 = (unsigned int)(v24 + 1);
      v21[3] = v25;
      v21 = (_QWORD *)*v21;
    }
    v12 = 0;
    v22 = "Segment mismatch";
    v23 = 1961LL;
    LOBYTE(v21) = (_DWORD)v24 == a2;
LABEL_30:
    Debug_FreAssertMsg(v22, (__int64)v21, "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\tr.c", v23);
    if ( v12 < 0 )
    {
      goto LABEL_8;
    }
    if ( v27 != &v27 )
    {
      **(_QWORD **)(a3 + 8) = v27;
      v27[1] = *(_QWORD *)(a3 + 8);
      *v28 = a3;
      *(_QWORD *)(a3 + 8) = v28;
      v28 = (__int64 *)&v27;
      v27 = &v27;
    }
LABEL_35:
    ExFreePoolWithTag(Pool2, 'ICHX');
    return (unsigned int)v12;
  }
  v12 = -1073741823;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      *(PVOID *)(*(_QWORD *)(a1 + 40) + 72LL),
      2u,
      0xEu,
      0x17u,
      (LPGUID)&WPP_44e7c8049c43387d0045df9f3aec0f0c_Traceguids);
  }
  Debug_FreAssertMsg(
    "allocateSegmentsOut->NumberOfSegments != SegmentsRequired",
    0LL,
    "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\tr.c",
    1942LL);
LABEL_8:
  while ( 1 )
  {
    v13 = (__int64)v27;
    if ( v27 == &v27 )
    {
      break;
    }
    if ( (_QWORD **)v27[1] != &v27 )
    {
      goto LABEL_33;
    }
    v14 = *v27;
    if ( *(_QWORD **)(*v27 + 8LL) != v27 )
    {
      goto LABEL_33;
    }
    v27 = (_QWORD *)*v27;
    *(_QWORD *)(v14 + 8) = &v27;
    CommonBuffer_ReleaseBuffer(v8, v13);
  }
  if ( Pool2 )
  {
    goto LABEL_35;
  }
  return (unsigned int)v12;
}
