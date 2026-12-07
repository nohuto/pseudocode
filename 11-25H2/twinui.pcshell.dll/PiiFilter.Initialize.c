/*
 * XREFs of ?Initialize@PiiFilter@@QEAAJXZ
 * Callers:
 *     ?RuntimeClassInitialize@IsGameManager@@QEAAJXZ
 *     ?SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z
 * Callees:
 *     PiiFilterCreate
 */

__int64 __fastcall PiiFilter::Initialize(PiiFilter *this)
{
  __int64 result; // rax

  result = PiiFilterCreate((__int64 *)this);
  if ( (int)result >= 0 )
  {
    *((_DWORD *)this + 2) = 1;
  }
  return result;
}
