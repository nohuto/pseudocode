/*
 * XREFs of _lambda_0bd220eff63bf509c2291a4dcec1bf8d_::operator() @ 0x1800B38A0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0bd220eff63bf509c2291a4dcec1bf8d__const_&_::Run @ 0x1800D97A0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0bd220eff63bf509c2291a4dcec1bf_ea_1800D97A0.c)
 * Callees:
 *     ?GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z @ 0x180022108 (-GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

LSTATUS __fastcall lambda_0bd220eff63bf509c2291a4dcec1bf8d_::operator()(_QWORD *a1)
{
  __int64 v2; // rcx
  LSTATUS result; // eax
  __int64 v4; // rax
  HKEY v5; // rcx
  HKEY hKey; // [rsp+30h] [rbp-49h] BYREF
  _BYTE v7[44]; // [rsp+38h] [rbp-41h]
  _BYTE v8[40]; // [rsp+68h] [rbp-11h] BYREF
  BYTE Data[16]; // [rsp+90h] [rbp+17h] BYREF
  __int128 v10; // [rsp+A0h] [rbp+27h]
  __int64 v11; // [rsp+B0h] [rbp+37h]
  int v12; // [rsp+B8h] [rbp+3Fh]

  v2 = a1[3];
  memset(v8, 0, sizeof(v8));
  result = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v2 + 72LL))(v2, v8);
  if ( result >= 0 )
  {
    hKey = 0LL;
    *(_OWORD *)&v7[4] = *(_OWORD *)v8;
    *(_QWORD *)&v7[20] = *(_QWORD *)&v8[16];
    v4 = a1[2];
    *(_OWORD *)&v7[28] = *(_OWORD *)&v8[24];
    *(_DWORD *)v7 = 44;
    *(_OWORD *)Data = *(_OWORD *)v7;
    v10 = *(_OWORD *)&v7[16];
    v11 = *(_OWORD *)&v8[24] >> 32;
    v12 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&v8[24], 12));
    result = DataPersistence::CDataPersistence::GetRegKey(
               (DataPersistence::CDataPersistence *)&hKey,
               *(char **)(a1[1] + 8LL),
               *(const WCHAR **)(v4 + 8),
               0,
               &hKey);
    if ( result >= 0 )
    {
      result = RegSetValueExW(hKey, L"Positions", 0, 3u, Data, 0x2Cu);
      if ( (int)(result + 0x80000000) >= 0 && result != -2147023728 )
        result = RegDeleteKeyW(hKey, L"Positions");
    }
    v5 = hKey;
    hKey = 0LL;
    if ( v5 )
      return RegCloseKey(v5);
  }
  return result;
}
