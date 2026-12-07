/*
 * XREFs of ?GetExpirationDate@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z
 * Callers:
 *     ?get_Description@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?ConvertDateToSystemTime@CProviderUtils@@SAJPEBGPEAU_SYSTEMTIME@@@Z
 *     __security_check_cookie
 *     memset_0
 */

signed int __fastcall SystemSettings::DataModel::CActivationStateSingleton::GetExpirationDate(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        char **a2)
{
  const unsigned __int16 *v4; // rcx
  signed int result; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  SYSTEMTIME Date; // [rsp+40h] [rbp-448h] BYREF
  WCHAR LCData[264]; // [rsp+50h] [rbp-438h] BYREF
  WCHAR DateStr[264]; // [rsp+260h] [rbp-228h] BYREF

  Date = 0LL;
  memset_0(LCData, 0, 0x208uLL);
  memset_0(DateStr, 0, 0x208uLL);
  v4 = (const unsigned __int16 *)*((_QWORD *)this + 249);
  result = -2147467259;
  if ( v4 )
  {
    result = CProviderUtils::ConvertDateToSystemTime(v4, &Date);
    if ( result >= 0 )
    {
      if ( GetLocaleInfoEx(0LL, 0x20u, LCData, 260) )
      {
        if ( GetDateFormatEx(0LL, 0x40u, &Date, LCData, DateStr, 260, 0LL) )
        {
          return _AllocString<CTCoAllocPolicy>(v7, v6, DateStr, a2);
        }
        else
        {
          result = GetLastError();
          if ( result > 0 )
          {
            return (unsigned __int16)result | 0x80070000;
          }
        }
      }
      else
      {
        return -2147467259;
      }
    }
  }
  return result;
}
