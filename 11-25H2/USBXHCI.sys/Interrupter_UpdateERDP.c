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
  __int64 v8; // rax
  _DWORD *v9; // rdx
  bool v10; // zf
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  signed __int32 v16[8]; // [rsp+0h] [rbp-98h] BYREF
  LPGUID MessageGuid; // [rsp+20h] [rbp-78h]
  char v18[8]; // [rsp+28h] [rbp-70h]
  int v19[4]; // [rsp+30h] [rbp-68h] BYREF
  GUID v20; // [rsp+40h] [rbp-58h] BYREF
  __int64 v21; // [rsp+50h] [rbp-48h]
  __int64 v22; // [rsp+58h] [rbp-40h]
  __int64 v23; // [rsp+60h] [rbp-38h]
  _DWORD *v24; // [rsp+68h] [rbp-30h]
  int v25; // [rsp+70h] [rbp-28h]
  _DWORD v26[3]; // [rsp+74h] [rbp-24h]

  v3 = *(_QWORD *)(a1 + 8);
  v4 = *(unsigned int *)(a1 + 144);
  v5 = *(_QWORD *)(v3 + 88);
  v6 = v4 ^ (v4 ^ (*(_QWORD *)(*(_QWORD *)(a1 + 160) + 24LL) + 16LL * *(unsigned int *)(a1 + 140))) & 0xFFFFFFFFFFFFFFF8uLL | 8;
  if ( !a2 )
  {
    v6 = (v4 ^ (v4 ^ (*(_QWORD *)(*(_QWORD *)(a1 + 160) + 24LL) + 16LL * *(unsigned int *)(a1 + 140))) & 0xFFFFFFFFFFFFFFF8uLL) & 0xFFFFFFFFFFFFFFF7uLL;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    WPP_RECORDER_SF_i(*(PVOID *)(v3 + 72), 5u, 9u, 0x24u, (LPGUID)&WPP_cc7b94e78a9f3c9567f1ea1aec4d2fa2_Traceguids, v6);
  }
  v7 = *(_QWORD *)(a1 + 24);
  v8 = *(_QWORD *)(v5 + 8);
  v9 = (_DWORD *)(v7 + 24);
  if ( *(_BYTE *)(v5 + 137) || (v10 = *(_BYTE *)(v8 + 1161) == 0, *(_QWORD *)v19 = v6, v10) )
  {
    v11 = *(_QWORD *)(v8 + 736);
    if ( (v11 & 1) != 0 )
    {
      *v9 = v6;
      _InterlockedOr(v16, 0);
      *(_DWORD *)(v7 + 28) = HIDWORD(v6);
    }
    else
    {
      *(_QWORD *)v9 = v6;
    }
    _InterlockedOr(v16, 0);
  }
  else
  {
    LODWORD(MessageGuid) = 4;
    v19[0] = 0;
    v12 = *(_QWORD *)(v8 + 112);
    v13 = *(_QWORD *)(v5 + 128);
    v26[0] = 0;
    *(_QWORD *)&v20.Data1 = 0LL;
    *(_QWORD *)v20.Data4 = 0LL;
    v21 = 0LL;
    v24 = v9;
    v22 = v13;
    v23 = 11LL;
    v25 = 3;
    *(_QWORD *)&v26[1] = v6;
    LODWORD(v11) = SecureChannel_SendRequestSynchronously(v12, &v20, 64, (__int64)v19, 4);
    if ( (int)v11 >= 0 )
    {
      LODWORD(v11) = v19[0];
      if ( v19[0] < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v14 = *(_QWORD *)(v5 + 8);
        *(_DWORD *)v18 = v19[0];
        LODWORD(v11) = WPP_RECORDER_SF_d(
                         *(PVOID *)(v14 + 72),
                         2u,
                         6u,
                         0x5Du,
                         (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
                         *(_QWORD *)v18);
      }
    }
  }
  return v11;
}
