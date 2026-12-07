/*
 * XREFs of ?GetValueString@GetPCNameHandler@ContinuumSetting@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z
 *     ?GetComputerShortName@GetPCNameHandler@ContinuumSetting@SystemSettings@@IEAAJPEAGK_N@Z
 */

__int64 __fastcall SystemSettings::ContinuumSetting::GetPCNameHandler::GetValueString(
        SystemSettings::ContinuumSetting::GetPCNameHandler *this,
        HSTRING *a2)
{
  const WCHAR *v2; // rbx
  unsigned int ComputerShortName; // edi
  HSTRING v5; // rcx
  HSTRING v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0LL;
  v2 = (const WCHAR *)((char *)this + 208);
  ComputerShortName = SystemSettings::ContinuumSetting::GetPCNameHandler::GetComputerShortName(
                        this,
                        (unsigned __int16 *)this + 104);
  Windows::Internal::String::_InitializeHelper(&v7, v2);
  v5 = v7;
  v7 = 0LL;
  *a2 = v5;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v7);
  return ComputerShortName;
}
