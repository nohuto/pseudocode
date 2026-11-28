/*
 * XREFs of ?DeleteRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0@Z @ 0x1801C1D6C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b250194da9e84a13c341162b6015d89d__const_&_::Run @ 0x1801C2290 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b250194da9e84a13c341162b6015d8_ea_1801C2290.c)
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180020554 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z @ 0x180022118 (-GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::DeleteRegKey(
        DataPersistence::CDataPersistence *this,
        char *a2,
        const WCHAR *a3)
{
  LSTATUS v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF

  hKey = 0LL;
  if ( (int)DataPersistence::CDataPersistence::GetRegKey(this, a2, 0LL, 1, &hKey) < 0 )
  {
    v5 = 0;
  }
  else if ( *a3 )
  {
    v4 = RegDeleteKeyExW(hKey, a3, 0xF003Fu, 0);
    v5 = v4;
    if ( v4 > 0 )
      v5 = (unsigned __int16)v4 | 0x80070000;
  }
  else
  {
    v6 = RegDeleteTreeW(hKey, 0LL);
    if ( v6 > 0 )
      v6 = (unsigned __int16)v6 | 0x80070000;
    v5 = v6;
  }
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
  return v5;
}
