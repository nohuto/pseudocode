/*
 * XREFs of VslApplyHotPatch
 * Callers:
 *     MiApplyDriverHotPatch
 *     MiLoadHotPatch
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslApplyHotPatch(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        __int64 a8)
{
  __int64 v12; // rcx
  __int64 result; // rax
  __int64 v14; // xmm1_8
  int v15; // ecx
  _BYTE v16[8]; // [rsp+20h] [rbp-81h] BYREF
  __int64 v17; // [rsp+28h] [rbp-79h]
  __int128 v18; // [rsp+30h] [rbp-71h]
  __int64 v19; // [rsp+40h] [rbp-61h]
  __int64 v20; // [rsp+48h] [rbp-59h]
  __int64 v21; // [rsp+50h] [rbp-51h]
  int v22; // [rsp+58h] [rbp-49h]

  memset_0(v16, 0, 0x68uLL);
  _InterlockedIncrement(&VslpHotpatchStats);
  v22 = a7;
  v17 = a1;
  LOBYTE(v12) = 2;
  *(_QWORD *)&v18 = a2;
  *((_QWORD *)&v18 + 1) = a3;
  v19 = a4;
  v20 = a5;
  v21 = a6;
  result = VslpEnterIumSecureMode(v12, 77LL, 0LL, v16);
  if ( (int)result < 0 )
  {
    _InterlockedIncrement(dword_140F8EF48);
  }
  else
  {
    _InterlockedIncrement(&dword_140F8EF44);
    if ( a8 )
    {
      v14 = v19;
      v15 = v20;
      *(_OWORD *)a8 = v18;
      *(_QWORD *)(a8 + 16) = v14;
      *(_DWORD *)(a8 + 24) = v15;
    }
  }
  return result;
}
