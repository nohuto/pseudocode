/*
 * XREFs of Interrupter_UpdateERDP
 * Callers:
 *     Interrupter_DeferredWorkProcessor
 *     Interrupter_InitializeForOffload
 *     Interrupter_InterrupterRegisterIntialize
 * Callees:
 *     __security_check_cookie
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_i
 */

int __fastcall Interrupter_UpdateERDP(__int64 a1, char a2)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rdi
  unsigned __int64 v6; // rbx
  __int64 v7; // rcx
  unsigned __int64 v8; // rax
  _DWORD *v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  signed __int32 v14[8]; // [rsp+0h] [rbp-B8h] BYREF
  LPGUID MessageGuid; // [rsp+20h] [rbp-98h]
  char v16[8]; // [rsp+28h] [rbp-90h]
  int v17[4]; // [rsp+30h] [rbp-88h] BYREF
  __int128 v18; // [rsp+40h] [rbp-78h] BYREF
  __int128 v19; // [rsp+50h] [rbp-68h]
  __int128 v20; // [rsp+60h] [rbp-58h]
  __int128 v21; // [rsp+70h] [rbp-48h]

  v3 = *(_QWORD *)(a1 + 8);
  v4 = *(unsigned int *)(a1 + 144);
  v5 = *(_QWORD *)(v3 + 88);
  v6 = v4 ^ (v4 ^ (*(_QWORD *)(*(_QWORD *)(a1 + 160) + 24LL) + 16LL * *(unsigned int *)(a1 + 140))) & 0xFFFFFFFFFFFFFFF8uLL | 8;
  if ( !a2 )
  {
    v6 = (v4 ^ (v4 ^ (*(_QWORD *)(*(_QWORD *)(a1 + 160) + 24LL) + 16LL * *(unsigned int *)(a1 + 140))) & 0xFFFFFFFFFFFFFFF8uLL) & 0xFFFFFFFFFFFFFFF7uLL;
  }
  *(_QWORD *)v17 = v6;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    WPP_RECORDER_SF_i(
      *(PVOID *)(v3 + 72),
      5u,
      9u,
      0x24u,
      (LPGUID)&WPP_cc7b94e78a9f3c9567f1ea1aec4d2fa2_Traceguids,
      v6,
      *(_QWORD *)v17);
  }
  v7 = *(_QWORD *)(a1 + 24);
  v8 = *(_QWORD *)(v5 + 8);
  v9 = (_DWORD *)(v7 + 24);
  if ( *(_BYTE *)(v5 + 137) )
  {
    if ( (*(_BYTE *)(v8 + 736) & 1) != 0 )
    {
      LODWORD(v8) = v17[1];
      *v9 = v6;
      _InterlockedOr(v14, 0);
      *(_DWORD *)(v7 + 28) = v8;
      goto LABEL_10;
    }
LABEL_9:
    *(_QWORD *)v9 = v6;
LABEL_10:
    _InterlockedOr(v14, 0);
    return v8;
  }
  if ( !*(_BYTE *)(v8 + 1161) )
  {
    if ( (*(_BYTE *)(v8 + 736) & 1) != 0 )
    {
      *v9 = v6;
      v8 = HIDWORD(v6);
      _InterlockedOr(v14, 0);
      *(_DWORD *)(v7 + 28) = HIDWORD(v6);
      goto LABEL_10;
    }
    goto LABEL_9;
  }
  v17[0] = 0;
  v20 = 0LL;
  v21 = 0LL;
  LODWORD(MessageGuid) = 4;
  v19 = 0LL;
  v18 = 0LL;
  v10 = *(_QWORD *)(v8 + 112);
  v11 = *(_QWORD *)(v5 + 128);
  *((_QWORD *)&v20 + 1) = v9;
  *((_QWORD *)&v19 + 1) = v11;
  LODWORD(v20) = 11;
  LODWORD(v21) = 3;
  *((_QWORD *)&v21 + 1) = v6;
  LODWORD(v8) = SecureChannel_SendRequestSynchronously(v10, &v18, 64LL, v17, 4);
  if ( (v8 & 0x80000000) == 0LL )
  {
    LODWORD(v8) = v17[0];
    if ( v17[0] < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = *(_QWORD *)(v5 + 8);
      *(_DWORD *)v16 = v17[0];
      LODWORD(v8) = WPP_RECORDER_SF_d(
                      *(PVOID *)(v12 + 72),
                      2u,
                      6u,
                      0x5Du,
                      (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
                      *(_QWORD *)v16);
    }
  }
  return v8;
}
