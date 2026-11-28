/*
 * XREFs of ?GetValueString@GetPCNameHandler@ContinuumSetting@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801EFC10
 * Callers:
 *     <none>
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18005A53C (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x1800A6798 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?GetComputerShortName@GetPCNameHandler@ContinuumSetting@SystemSettings@@IEAAJPEAGK_N@Z @ 0x1801EF024 (-GetComputerShortName@GetPCNameHandler@ContinuumSetting@SystemSettings@@IEAAJPEAGK_N@Z.c)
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
