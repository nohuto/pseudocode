/*
 * XREFs of ??0COpenCmdPromptAsAdmin@@QEAA@XZ
 * Callers:
 *     CreateInstance_COpenCmdPromptAsAdmin_
 *     CreateInstance_COpenPowershellAsAdmin_
 * Callees:
 *     ??0CExplorerCommandBase@@QEAA@AEBU_GUID@@IIQEBGIKKI@Z
 */

COpenCmdPromptAsAdmin *__fastcall COpenCmdPromptAsAdmin::COpenCmdPromptAsAdmin(COpenCmdPromptAsAdmin *this)
{
  COpenCmdPromptAsAdmin *v1; // rcx
  COpenCmdPromptAsAdmin *result; // rax
  __int64 v3; // r11

  CExplorerCommandBase::CExplorerCommandBase(this, &GUID_NULL, 0LL, 0LL, 0LL, 0, 0, 0);
  *((_QWORD *)v1 + 2) = &COpenCmdPromptAsAdmin::`vftable'{for `IExplorerCommand2'};
  *(_QWORD *)v1 = &COpenPowershellAsAdmin::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)v1 + 10) = &COpenCmdPromptAsAdmin::`vftable';
  result = v1;
  *((_QWORD *)v1 + 11) = v3;
  *((_QWORD *)v1 + 12) = v3;
  *((_QWORD *)v1 + 13) = v3;
  return result;
}
