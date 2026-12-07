/*
 * XREFs of GreClientRgnUpdatedStable
 * Callers:
 *     ?bSpUpdatePosition@@YAHPEAVSPRITE@@PEAU_POINTL@@HH@Z
 *     ?GrepBitBltImpl@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHKKK@Z
 *     xxxEndDeferWindowPosEx
 * Callees:
 *     ??$GrepAcquireLockValidate@$0O@@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$0O@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 */

__int64 __fastcall GreClientRgnUpdatedStable(Gre::Base *a1)
{
  struct Gre::Base::SESSION_GLOBALS *v1; // rbx
  __int64 v2; // rdi
  __int64 result; // rax

  v1 = Gre::Base::Globals(a1);
  v2 = *(_QWORD *)v1 + 832LL;
  GreAcquireSemaphoreInternal(v2);
  result = GrepAcquireLockValidate<14>();
  *((_DWORD *)v1 + 1071) = *((_DWORD *)v1 + 1070);
  if ( v2 )
  {
    return GreReleaseSemaphoreCommon<14,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v2);
  }
  return result;
}
