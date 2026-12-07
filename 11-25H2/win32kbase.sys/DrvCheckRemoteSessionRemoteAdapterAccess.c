/*
 * XREFs of ?DrvCheckRemoteSessionRemoteAdapterAccess@@YAJU_LUID@@@Z
 * Callers:
 *     ?DxgkEngCheckRemoteSessionRemoteAdapterAccess@@YAJU_LUID@@@Z
 * Callees:
 *     UserIsCurrentProcessDwm
 *     UserIsRemoteAndNotDisconnectConnection
 */

__int64 __fastcall DrvCheckRemoteSessionRemoteAdapterAccess(struct _LUID a1, __int64 a2, __int64 a3, __int64 a4)
{
  ULONG LowPart; // ebx
  __int64 v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rdi
  __int16 SuiteMask; // ax
  LONG HighPart; // [rsp+34h] [rbp+Ch]
  _NT_PRODUCT_TYPE ProductType; // [rsp+38h] [rbp+10h] BYREF

  HighPart = a1.HighPart;
  LowPart = a1.LowPart;
  v5 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  if ( !(unsigned int)UserIsRemoteAndNotDisconnectConnection(v7, v6, v8) )
  {
    return 0LL;
  }
  if ( !*(_QWORD *)(v5 + 2936) )
  {
    return 0LL;
  }
  v11 = *(_QWORD *)(W32GetUserGdiSessionState(v9) + 40);
  if ( PsGetCurrentProcess(v13, v12, v14, v15) == v11 )
  {
    return 0LL;
  }
  if ( UserIsCurrentProcessDwm(v17, v16, v18) )
  {
    return 0LL;
  }
  ProductType = 0;
  v23 = *(_QWORD *)(W32GetSessionState(v20, v19, v21, v22) + 88);
  RtlGetNtProductType(&ProductType);
  SuiteMask = RtlGetSuiteMask();
  if ( ProductType != NtProductServer || (SuiteMask & 0x110) != 0x10 )
  {
    return 0LL;
  }
  if ( LowPart == *(_DWORD *)(v23 + 2924) )
  {
    return *(_DWORD *)(v23 + 2928) != HighPart ? 0xC000000D : 0;
  }
  return 3221225485LL;
}
