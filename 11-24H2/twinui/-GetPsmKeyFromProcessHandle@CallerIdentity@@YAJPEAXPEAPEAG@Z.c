/*
 * XREFs of ?GetPsmKeyFromProcessHandle@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x18038C2E0
 * Callers:
 *     ?GetPsmKeyFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z @ 0x18038C338 (-GetPsmKeyFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z.c)
 * Callees:
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x1800B7AE0 (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ?OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z @ 0x1800C1894 (-OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z.c)
 *     ?GetPsmKeyFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x18038C3AC (-GetPsmKeyFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 */

__int64 __fastcall CallerIdentity::GetPsmKeyFromProcessHandle(CallerIdentity *this, _QWORD *a2, unsigned __int16 **a3)
{
  signed int PsmKeyFromProcessToken; // eax
  unsigned __int16 **v5; // r8
  bool v6; // sf
  unsigned int v7; // ebx
  HANDLE TokenHandle; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  TokenHandle = 0LL;
  PsmKeyFromProcessToken = ARI::ProcessToken::SysAppId::OpenTokenForProcess(this, &TokenHandle, (void **)a3);
  v6 = PsmKeyFromProcessToken < 0;
  if ( PsmKeyFromProcessToken > 0 )
  {
    PsmKeyFromProcessToken = (unsigned __int16)PsmKeyFromProcessToken | 0x80070000;
    v6 = PsmKeyFromProcessToken < 0;
  }
  if ( !v6 )
    PsmKeyFromProcessToken = CallerIdentity::GetPsmKeyFromProcessToken((CallerIdentity *)TokenHandle, a2, v5);
  v7 = PsmKeyFromProcessToken;
  CAutoHandle<void *>::~CAutoHandle<void *>(&TokenHandle);
  return v7;
}
