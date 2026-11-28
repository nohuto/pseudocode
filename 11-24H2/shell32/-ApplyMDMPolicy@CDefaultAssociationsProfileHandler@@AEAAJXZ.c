/*
 * XREFs of ?ApplyMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x1805CB5D0
 * Callers:
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x1805CC6C0 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 * Callees:
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ @ 0x18001A91C (-Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x1800B1B68 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x1805CADE8 (-ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AEAAJXZ.c)
 *     McTemplateU0d_EventWriteTransfer @ 0x1805CE2B0 (McTemplateU0d_EventWriteTransfer.c)
 */

__int64 __fastcall CDefaultAssociationsProfileHandler::ApplyMDMPolicy(
        CDefaultAssociationsProfileHandler *this,
        __int64 a2,
        __int64 a3)
{
  const char *v3; // rbx
  __int64 v4; // rcx
  int v6; // [rsp+28h] [rbp-30h]
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (__int64)this,
      &Shell32_DefaultAssociationsProfileHandler_OnLoad_GroupPolicy_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  v6 = -2147024769;
  v3 = (const char *)(unsigned int)CDefaultAssociationsProfileHandler::ApplyDefaultsFromPolicyManager(this);
  wil::details::in1diag3::Log_IfFailedWithExpected(
    retaddr,
    (void *)0x202,
    (unsigned int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
    v3,
    1u,
    v6);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0d_EventWriteTransfer(
      v4,
      &Shell32_DefaultAssociationsProfileHandler_OnLoad_GroupPolicy_Stop,
      (unsigned int)v3);
  return 0LL;
}
