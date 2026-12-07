/*
 * XREFs of ?IsCurrentProcessStronglyNamed@CallerIdentity@@YAJPEA_N@Z
 * Callers:
 *     ??$MakeAndInitialize@VPenWorkspaceScreenCaptureBroker@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ?IsProcessStronglyNamed@SysAppId@ProcessToken@ARI@@YAJPEAXPEA_N@Z
 */

__int64 __fastcall CallerIdentity::IsCurrentProcessStronglyNamed(CallerIdentity *this, bool *a2)
{
  ARI::ProcessToken::SysAppId *CurrentProcess; // rax
  void **v4; // r8
  __int64 result; // rax

  CurrentProcess = (ARI::ProcessToken::SysAppId *)GetCurrentProcess();
  result = ARI::ProcessToken::SysAppId::IsProcessStronglyNamed(CurrentProcess, this, v4);
  if ( (int)result > 0 )
  {
    return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
