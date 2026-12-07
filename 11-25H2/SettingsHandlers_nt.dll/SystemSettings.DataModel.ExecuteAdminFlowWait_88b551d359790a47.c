/*
 * XREFs of ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGJJJJ@Z
 * Callers:
 *     SystemSettings::DataModel::SetLocationSyncProc
 * Callees:
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall SystemSettings::DataModel::ExecuteAdminFlowWait(
        SystemSettings::DataModel *this,
        HWND a2,
        const unsigned __int16 *a3,
        int a4,
        int a5,
        int a6)
{
  int v6; // ebx
  int v9; // ebx
  const unsigned __int16 *v10; // r8
  int v12; // [rsp+20h] [rbp-258h]
  int v13; // [rsp+28h] [rbp-250h]
  wchar_t Buffer[264]; // [rsp+40h] [rbp-238h] BYREF

  v6 = (int)a3;
  memset_0(Buffer, 0, 0x20AuLL);
  v13 = a4;
  v12 = v6;
  v9 = StringCchPrintfW(Buffer, 261LL, L"%s %u %u %u %u", L"SetFindMyDevice", v12, v13, a5, a6);
  if ( v9 >= 0 )
  {
    SystemSettings::DataModel::ExecuteAdminFlowWait(this, Buffer, v10);
  }
  return (unsigned int)v9;
}
