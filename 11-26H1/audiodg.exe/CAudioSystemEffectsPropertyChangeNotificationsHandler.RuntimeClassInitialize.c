/*
 * XREFs of ?RuntimeClassInitialize@CAudioSystemEffectsPropertyChangeNotificationsHandler@@QEAAJPEBGU_GUID@@PEAUIMMDevice@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCAudioSystemEffectsPropertyChangeNotificationsHandler@@V1@PEAGAEAU_GUID@@AEAPEAUIMMDevice@@@Details@WRL@Microsoft@@YAJPEAPEAVCAudioSystemEffectsPropertyChangeNotificationsHandler@@$$QEAPEAGAEAU_GUID@@AEAPEAUIMMDevice@@@Z
 * Callees:
 *     ??$_Assign@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@QEBG_K@Z
 *     ??4?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUIMMDevice@@@Z
 *     ?length@?$_WChar_traits@G@std@@SA_KPEBG@Z
 */

__int64 __fastcall CAudioSystemEffectsPropertyChangeNotificationsHandler::RuntimeClassInitialize(
        CAudioSystemEffectsPropertyChangeNotificationsHandler *this,
        const unsigned __int16 *a2,
        struct _GUID *a3,
        struct IMMDevice *a4)
{
  unsigned __int64 v7; // rax
  const void *v8; // rdx
  const char *v9; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v7 = std::_WChar_traits<unsigned short>::length((__int64)a2);
  try
  {
    std::wstring::_Assign<unsigned short>((char *)this + 56, v8, v7);
    *(struct _GUID *)((char *)this + 40) = *a3;
    wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::operator=((__int64 *)this + 11, (__int64)a4);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1F,
                           (unsigned int)"avcore\\audiocore\\server\\audiodg\\exe\\audiosystemeffectspropertychangenotifi"
                                         "cationshandler.cpp",
                           v9);
  }
  return result;
}
