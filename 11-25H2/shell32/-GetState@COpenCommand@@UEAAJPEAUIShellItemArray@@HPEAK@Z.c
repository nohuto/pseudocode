/*
 * XREFs of ?GetState@COpenCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1802A67E0
 * Callers:
 *     <none>
 * Callees:
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1800A6B38 (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall COpenCommand::GetState(COpenCommand *this, struct IShellItemArray *a2, __int64 a3, unsigned int *a4)
{
  __int64 result; // rax
  unsigned int v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0;
  result = 0LL;
  *a4 = 1;
  if ( a2 )
  {
    result = IShellItemArray_GetEstimatedCount(a2, &v6);
    if ( (int)result >= 0 )
    {
      if ( v6 )
        *a4 = 0;
    }
  }
  return result;
}
