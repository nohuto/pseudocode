/*
 * XREFs of ?Translate@CApiPortClient@@CAJJ@Z
 * Callers:
 *     ?EnsureConnected@CApiPortClient@@AEAAJXZ
 *     ?SendNotification@CApiPortClient@@QEAAJPEAXF@Z
 *     ?SendRequest@CApiPortClient@@QEAAJPEBXFPEAXIPEAJ1F@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CApiPortClient::Translate(unsigned int a1)
{
  int v1; // edx
  unsigned __int64 v2; // rax
  __int64 v3; // rdx
  bool v4; // dl
  __int64 result; // rax

  v4 = 1;
  if ( a1 != -2003303402 )
  {
    if ( a1 + 805306334 > 0x1F || (v1 = -2145124351, !_bittest(&v1, a1 + 805306334)) )
    {
      v2 = a1 + 805305825;
      if ( (unsigned int)v2 > 0x34 || (v3 = 0x10000000000041LL, !_bittest64(&v3, v2)) )
      {
        v4 = 0;
      }
    }
  }
  result = 2149986305LL;
  if ( !v4 )
  {
    return a1;
  }
  return result;
}
