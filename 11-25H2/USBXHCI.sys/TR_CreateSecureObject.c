/*
 * XREFs of TR_CreateSecureObject
 * Callers:
 *     TR_Create
 * Callees:
 *     __security_check_cookie
 *     CommonBuffer_ReleaseBuffer
 *     Debug_FreAssertMsg
 *     memset
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_d
 *     XilEndpoint_GetRemoteHandle
 */

__int64 __fastcall TR_CreateSecureObject(__int64 a1)
{
  __int64 v2; // rax
  int v3; // esi
  __int64 v4; // r15
  _QWORD *Pool2; // rax
  _QWORD *v6; // rdi
  __int64 v7; // rcx
  __int64 RemoteHandle; // rax
  __int64 v9; // rcx
  int v10; // esi
  _QWORD *v11; // rcx
  char v13[16]; // [rsp+38h] [rbp-29h] BYREF
  __int64 v14; // [rsp+48h] [rbp-19h]
  GUID v15[4]; // [rsp+58h] [rbp-9h] BYREF

  LODWORD(v14) = 0;
  v2 = *(_QWORD *)(a1 + 40);
  *(_OWORD *)v13 = 0LL;
  if ( *(_BYTE *)(v2 + 1161) && KeGetCurrentIrql() )
  {
    Debug_FreAssertMsg(
      "Code Path Requires Passive Level",
      0LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\tr.c",
      2010LL);
  }
  v3 = *(_DWORD *)(a1 + 20);
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 120LL);
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(v3 + 104), 'ICHX');
  v6 = Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741670;
  }
  *((_DWORD *)Pool2 + 10) = v3 + 104;
  Pool2[2] = Pool2 + 13;
  *((_DWORD *)Pool2 + 11) = v3;
  *((_DWORD *)Pool2 + 16) = 828862034;
  Pool2[9] = a1;
  *((_DWORD *)Pool2 + 20) = 2;
  memset(v15, 0, sizeof(v15));
  v7 = *(_QWORD *)(a1 + 56);
  v15[2].Data1 = 39;
  RemoteHandle = XilEndpoint_GetRemoteHandle(v7);
  v9 = *(_QWORD *)(a1 + 40);
  *(_QWORD *)v15[2].Data4 = RemoteHandle;
  v15[3].Data1 = *(_DWORD *)(a1 + 64);
  *(_DWORD *)&v15[3].Data2 = *(_DWORD *)(a1 + 20);
  v15[3].Data4[0] = (*(_QWORD *)(v9 + 736) & 0x4000000000000LL) != 0;
  v10 = SecureChannel_SendRequestSynchronously(*(_QWORD *)(v9 + 112), v15, 64, (__int64)v13, 24);
  if ( v10 < 0 )
  {
    goto LABEL_10;
  }
  if ( *(int *)v13 < 0 )
  {
    v10 = *(_DWORD *)v13;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(a1 + 40) + 72LL),
        2u,
        0xEu,
        0x18u,
        (LPGUID)&WPP_44e7c8049c43387d0045df9f3aec0f0c_Traceguids,
        *(_DWORD *)v13);
    }
    Debug_FreAssertMsg("TransferRingCreate Failed", 0LL, "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\tr.c", 2067LL);
LABEL_10:
    CommonBuffer_ReleaseBuffer(v4, (__int64)v6);
    return (unsigned int)v10;
  }
  *(_QWORD *)(a1 + 296) = *(_QWORD *)&v13[8];
  v6[3] = v14;
  *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
  v11 = *(_QWORD **)(a1 + 216);
  if ( *v11 != a1 + 208 )
  {
    __fastfail(3u);
  }
  v6[1] = v11;
  *v6 = a1 + 208;
  *v11 = v6;
  *(_QWORD *)(a1 + 216) = v6;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
  return (unsigned int)v10;
}
