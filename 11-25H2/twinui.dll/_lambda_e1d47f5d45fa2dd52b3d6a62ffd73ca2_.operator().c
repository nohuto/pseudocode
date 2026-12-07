/*
 * XREFs of _lambda_e1d47f5d45fa2dd52b3d6a62ffd73ca2_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1d47f5d45fa2dd52b3d6a62ffd73ca2__const_&_::Run
 * Callees:
 *     ?GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 */

LSTATUS __fastcall lambda_e1d47f5d45fa2dd52b3d6a62ffd73ca2_::operator()(__int64 a1)
{
  __int64 v1; // rax
  LSTATUS result; // eax
  HKEY v4; // rcx
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  hKey = 0LL;
  result = DataPersistence::CDataPersistence::GetRegKey(
             (DataPersistence::CDataPersistence *)&hKey,
             *(char **)(v1 + 8),
             0LL,
             0,
             &hKey);
  if ( result >= 0 )
  {
    result = SHRegSetDWORD(hKey, L"PreferredLaunchWindowingMode", 0LL, *(_DWORD *)(a1 + 16));
  }
  v4 = hKey;
  hKey = 0LL;
  if ( v4 )
  {
    return RegCloseKey(v4);
  }
  return result;
}
