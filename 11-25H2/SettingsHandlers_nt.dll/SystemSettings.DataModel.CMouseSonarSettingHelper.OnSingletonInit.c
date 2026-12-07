/*
 * XREFs of ?OnSingletonInit@CMouseSonarSettingHelper@DataModel@SystemSettings@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CMouseSonarSettingHelper::OnSingletonInit(
        SystemSettings::DataModel::CMouseSonarSettingHelper *this)
{
  unsigned int v2; // ebx
  signed int LastError; // eax
  int pvParam; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  pvParam = 0;
  if ( SystemParametersInfoW(0x101Cu, 0, &pvParam, 0) )
  {
    *((_BYTE *)this + 232) = pvParam != 0;
  }
  else
  {
    LastError = GetLastError();
    if ( LastError > 0 )
    {
      return (unsigned __int16)LastError | 0x80070000;
    }
    else
    {
      return (unsigned int)LastError;
    }
  }
  return v2;
}
