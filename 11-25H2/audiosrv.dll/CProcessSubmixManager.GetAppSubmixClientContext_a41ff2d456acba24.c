/*
 * XREFs of ?GetAppSubmixClientContext@CProcessSubmixManager@@UEAAJPEBGKPEAUIAudioProcess@@PEAPEAVCAppSubmixClient@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAppSubmixClientContextHelper@CProcessSubmixManager@@AEAAJKW4ProcessSubmixCapture@@PEBGKPEAUIAudioProcess@@PEAPEAVCAppSubmixClient@@@Z
 */

__int64 __fastcall CProcessSubmixManager::GetAppSubmixClientContext(
        CProcessSubmixManager *this,
        const unsigned __int16 *a2,
        int a3,
        struct IAudioProcess *a4,
        struct CAppSubmixClient **a5)
{
  __int64 result; // rax
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  try
  {
    result = CProcessSubmixManager::GetAppSubmixClientContextHelper(
               (__int64)this,
               0,
               4,
               a2,
               a3,
               (__int64)a4,
               (__int64 **)a5);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x185,
                           (unsigned int)"avcore\\audiocore\\server\\audiosrv\\dll\\applicationsubmix.cpp",
                           v6);
  }
  return result;
}
