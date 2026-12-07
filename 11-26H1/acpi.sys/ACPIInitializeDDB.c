/*
 * XREFs of ACPIInitializeDDB
 * Callers:
 *     ACPIInitializeDDBs
 * Callees:
 *     ACPILoadTableCheckSum
 *     AMLILoadDDB
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall ACPIInitializeDDB(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  ULONG_PTR v4; // rbx
  int v6; // eax
  char v8[4]; // [rsp+28h] [rbp-10h]
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 24);
  v9 = 0LL;
  if ( !ACPILoadTableCheckSum((_BYTE *)v4, *(_DWORD *)(v4 + 4), a3, a4) )
  {
    KeBugCheckEx(0xA5u, 0x11uLL, 7uLL, v4, *(unsigned int *)(v4 + 32));
  }
  v6 = AMLILoadDDB((int *)v4, &v9);
  if ( v6 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v8 = v6;
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x16u,
        0x25u,
        (LPGUID)&WPP_a984ea3e217b3fb5c4c90658d89fa1c5_Traceguids,
        *(_DWORD *)v8);
    }
    KeBugCheckEx(0xA5u, 0x11uLL, 8uLL, v4, *(unsigned int *)(v4 + 32));
  }
  *(_QWORD *)(a1 + 16) = v9;
  return 0LL;
}
