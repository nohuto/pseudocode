/*
 * XREFs of TR_CreateSecureObject
 * Callers:
 *     TR_Create
 * Callees:
 *     __security_check_cookie
 *     CommonBuffer_AcquireShadowBuffer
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
  __int64 v3; // r14
  _QWORD *v4; // rdi
  int v5; // esi
  __int64 v6; // rcx
  __int64 RemoteHandle; // rax
  __int64 v8; // rcx
  _QWORD *v10; // rax
  char v11[16]; // [rsp+30h] [rbp-29h] BYREF
  __int64 v12; // [rsp+40h] [rbp-19h]
  GUID v13[4]; // [rsp+50h] [rbp-9h] BYREF

  memset(v13, 0, sizeof(v13));
  LODWORD(v12) = 0;
  v2 = *(_QWORD *)(a1 + 40);
  *(_OWORD *)v11 = 0LL;
  if ( *(_BYTE *)(v2 + 1161) && KeGetCurrentIrql() )
  {
    Debug_FreAssertMsg(
      "Code Path Requires Passive Level",
      0LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\tr.c",
      2010LL);
  }
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 120LL);
  v4 = CommonBuffer_AcquireShadowBuffer(*(_DWORD *)(a1 + 20), a1, 828862034);
  if ( !v4 )
  {
    return (unsigned int)-1073741670;
  }
  memset(v13, 0, sizeof(v13));
  v6 = *(_QWORD *)(a1 + 56);
  v13[2].Data1 = 39;
  RemoteHandle = XilEndpoint_GetRemoteHandle(v6);
  v8 = *(_QWORD *)(a1 + 40);
  *(_QWORD *)v13[2].Data4 = RemoteHandle;
  v13[3].Data1 = *(_DWORD *)(a1 + 64);
  *(_DWORD *)&v13[3].Data2 = *(_DWORD *)(a1 + 20);
  v13[3].Data4[0] = (*(_QWORD *)(v8 + 736) & 0x4000000000000LL) != 0;
  v5 = SecureChannel_SendRequestSynchronously(*(_QWORD *)(v8 + 112), v13, 64, (__int64)v11, 24);
  if ( v5 < 0 )
  {
LABEL_11:
    CommonBuffer_ReleaseBuffer(v3, (__int64)v4);
    return (unsigned int)v5;
  }
  if ( *(int *)v11 < 0 )
  {
    v5 = *(_DWORD *)v11;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(a1 + 40) + 72LL),
        2u,
        0xEu,
        0x18u,
        (LPGUID)&WPP_44e7c8049c43387d0045df9f3aec0f0c_Traceguids,
        *(_DWORD *)v11);
    }
    Debug_FreAssertMsg("TransferRingCreate Failed", 0LL, "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\tr.c", 2067LL);
    goto LABEL_11;
  }
  *(_QWORD *)(a1 + 296) = *(_QWORD *)&v11[8];
  v4[3] = v12;
  *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
  v10 = *(_QWORD **)(a1 + 216);
  if ( *v10 != a1 + 208 )
  {
    __fastfail(3u);
  }
  *v4 = a1 + 208;
  v4[1] = v10;
  *v10 = v4;
  *(_QWORD *)(a1 + 216) = v4;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
  return (unsigned int)v5;
}
