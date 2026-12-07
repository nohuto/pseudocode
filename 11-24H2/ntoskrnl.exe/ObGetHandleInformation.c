/*
 * XREFs of ObGetHandleInformation
 * Callers:
 *     ExpGetHandleInformation
 * Callees:
 *     ExpSnapShotHandleTables
 */

__int64 __fastcall ObGetHandleInformation(unsigned int a1, _DWORD *a2, unsigned int a3, _DWORD *a4)
{
  __int64 result; // rax
  int v6; // [rsp+50h] [rbp+18h] BYREF

  v6 = 0;
  if ( a3 < 8 )
  {
    return 3221225476LL;
  }
  *a2 = 0;
  result = ExpSnapShotHandleTables(
             (__int64 (__fastcall *)(int, int, int, int, __int64, int, __int64))ObpCaptureHandleInformation,
             a1,
             a2,
             a3,
             &v6,
             0);
  if ( a4 )
  {
    *a4 = v6;
  }
  return result;
}
