/*
 * XREFs of ?AddRef@COpenWithUICommandWithPackageFullName@@WBA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@COpenWithUICommand@@UEAAKXZ
 */

__int64 __fastcall COpenWithUICommandWithPackageFullName::AddRef(__int64 a1)
{
  return COpenWithUICommand::AddRef((COpenWithUICommand *)(a1 - 16));
}
