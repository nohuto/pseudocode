/*
 * XREFs of ?vDelete@EWNDOBJ@@QEAAXXZ
 * Callers:
 *     GreDeleteWnd
 * Callees:
 *     <none>
 */

void __fastcall EWNDOBJ::vDelete(EWNDOBJ *this)
{
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  if ( (*((_DWORD *)this + 46) & 0x10000000) != 0 )
  {
    GreDeleteSemaphore(*((_QWORD *)this + 25));
  }
  if ( *((_QWORD *)this + 24) )
  {
    v2 = *((_QWORD *)this + 24);
    RGNOBJ::vDeleteRGNOBJ((__int64)&v2);
  }
  RGNOBJ::vDeleteRGNOBJ((__int64)this + 56);
}
