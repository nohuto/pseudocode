/*
 * XREFs of ?_GetCurrentSelection@CTextSizeSetting@DataModel@SystemSettings@@AEAAXXZ
 * Callers:
 *     ?GetValue@CTextSizeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 */

void __fastcall SystemSettings::DataModel::CTextSizeSetting::_GetCurrentSelection(
        SystemSettings::DataModel::CTextSizeSetting *this)
{
  int v2; // esi
  __int64 v3; // rdi
  unsigned int v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  v2 = 0;
  v3 = 0LL;
  if ( SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\Accessibility", L"TextScale", &v4) >= 0 )
  {
    while ( (unsigned __int64)(unsigned int)v3 < *((_QWORD *)this + 28) )
    {
      if ( *(_DWORD *)(*((_QWORD *)this + 27) + 4 * v3) == v4 )
      {
        goto LABEL_6;
      }
      v3 = (unsigned int)(v3 + 1);
      v2 = v3;
    }
  }
  v2 = 0;
LABEL_6:
  *((_DWORD *)this + 52) = v2;
}
