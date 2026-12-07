/*
 * XREFs of ?GetValueString@GetPCNameHandler@ContinuumSetting@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z
 *     ?GetComputerShortName@GetPCNameHandler@ContinuumSetting@SystemSettings@@IEAAJPEAGK_N@Z
 */

__int64 __fastcall SystemSettings::ContinuumSetting::GetPCNameHandler::GetValueString(
        SystemSettings::ContinuumSetting::GetPCNameHandler *this,
        HSTRING *a2)
{
  const WCHAR *v2; // rbx
  unsigned int ComputerShortName; // edi
  HSTRING v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (const WCHAR *)((char *)this + 208);
  v6 = 0LL;
  ComputerShortName = SystemSettings::ContinuumSetting::GetPCNameHandler::GetComputerShortName(
                        this,
                        (unsigned __int16 *)this + 104);
  Windows::Internal::String::_InitializeHelper(&v6, v2);
  *a2 = v6;
  v6 = 0LL;
  Windows::Internal::String::~String(&v6);
  return ComputerShortName;
}
