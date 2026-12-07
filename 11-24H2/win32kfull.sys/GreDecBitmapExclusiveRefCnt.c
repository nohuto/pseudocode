/*
 * XREFs of GreDecBitmapExclusiveRefCnt
 * Callers:
 *     ?GenerateWindowShadow@@YAPEAUHBITMAP__@@PEAUtagWND@@PEAUHDC__@@@Z
 *     xxxRealDrawMenuItem
 * Callees:
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 */

void __fastcall GreDecBitmapExclusiveRefCnt(__int64 a1, __int64 a2)
{
  OBJECT *v2; // rax
  OBJECT *v3; // rbx

  LOBYTE(a2) = 5;
  v2 = (OBJECT *)HmgLock(a1, a2);
  v3 = v2;
  if ( v2 )
  {
    OBJECT::InterlockedDecrementExclusiveLockCount(v2);
    OBJECT::InterlockedDecrementExclusiveLockCount(v3);
  }
}
