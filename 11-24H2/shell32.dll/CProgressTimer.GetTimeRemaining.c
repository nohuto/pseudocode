/*
 * XREFs of ?GetTimeRemaining@CProgressTimer@@UEAAJPEAGIPEA_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMillisecondsRemaining@CProgressTimer@@UEAAJPEA_K@Z
 *     ?GetTimeRemainingText@@YAJ_KPEAGI@Z
 */

int __fastcall CProgressTimer::GetTimeRemaining(
        CProgressTimer *this,
        unsigned __int16 *a2,
        DWORD a3,
        unsigned __int64 *a4)
{
  int result; // eax
  DWORD v8; // r8d
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // [rsp+48h] [rbp+20h] BYREF

  *a4 = 0LL;
  v10 = 0LL;
  result = CProgressTimer::GetMillisecondsRemaining(this, &v10);
  if ( result >= 0 )
  {
    v8 = a3;
    v9 = v10;
    result = GetTimeRemainingText(v10, a2, v8);
    if ( result >= 0 )
    {
      *a4 = v9;
    }
  }
  return result;
}
