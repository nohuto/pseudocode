/*
 * XREFs of ?SetValue@CShareRegBoolWithFlushSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800BCFA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::DataModel::CShareRegBoolWithFlushSetting::SetValue(
        SystemSettings::DataModel::CShareRegBoolWithFlushSetting *this,
        unsigned __int8 a2)
{
  __int64 v2; // rcx
  unsigned int v3; // esi
  LSTATUS v4; // edi
  signed int v5; // ecx
  unsigned int v6; // ebx
  int v8; // [rsp+30h] [rbp-28h] BYREF
  __int16 dwItem1; // [rsp+38h] [rbp-20h] BYREF
  int v10; // [rsp+3Ah] [rbp-1Eh]
  int v11; // [rsp+3Eh] [rbp-1Ah]
  __int16 v12; // [rsp+42h] [rbp-16h]

  v2 = *((_QWORD *)this + 11);
  v3 = a2;
  v8 = a2;
  v4 = SHSetValueW(*(HKEY *)(v2 + 32), *(LPCWSTR *)(v2 + 40), *(LPCWSTR *)(v2 + 48), 4u, &v8, 4u);
  if ( v4 > 0 )
    v5 = (unsigned __int16)v4 | 0x80070000;
  else
    v5 = v4;
  v6 = (unsigned __int16)v4 | 0x80070000;
  if ( v5 >= 0 )
  {
    v12 = 0;
    dwItem1 = 10;
    v10 = 17;
    v11 = 4;
    SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
    WinSqmSetDWORD(0LL, 9181LL, v3);
  }
  if ( v4 <= 0 )
    return (unsigned int)v4;
  return v6;
}
