/*
 * XREFs of IppLogStandbyTransitionAdjustment
 * Callers:
 *     IppRouteTimeout
 * Callees:
 *     __security_check_cookie
 *     IppGetAddressesFromRoute
 *     McTemplateK0qqbr1qqbr4xqq_EtwWriteTransfer
 *     memset
 */

void __fastcall IppLogStandbyTransitionAdjustment(__int64 a1, char a2, char a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // [rsp+60h] [rbp-A0h] BYREF
  int v10; // [rsp+64h] [rbp-9Ch] BYREF
  int v11; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v12[128]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v13[128]; // [rsp+F0h] [rbp-10h] BYREF

  v11 = 0;
  memset(v13, 0, sizeof(v13));
  v9 = 0;
  memset(v12, 0, sizeof(v12));
  v10 = 0;
  IppGetAddressesFromRoute(a1, 0LL, &v11, (__int64)v13, &v9, (PSOCKADDR_IN6)v12, &v10);
  if ( (unk_1402339C3 & 0x10) != 0 )
  {
    McTemplateK0qqbr1qqbr4xqq_EtwWriteTransfer(
      v7,
      v6,
      v8,
      *(_DWORD *)(*(_QWORD *)(a1 + 56) + 8LL),
      v11,
      (__int64)v13,
      v10,
      v9,
      (__int64)v12,
      a2,
      a3,
      *(_DWORD *)(a1 + 120));
  }
}
