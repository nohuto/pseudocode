/*
 * XREFs of EngpMovePointer
 * Callers:
 *     EngMovePointer
 *     GreMovePointer
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$05P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GrepAcquireLockValidate@$03@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$03P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$05P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?DwmMovePointer@@YAXPEAU_SURFOBJ@@JJPEAU_RECTL@@K@Z
 *     ?GdiMovePointer@@YAXPEAU_SURFOBJ@@JJPEAU_RECTL@@H@Z
 *     IsDwmActive
 */

void __fastcall EngpMovePointer(struct _SURFOBJ *a1, int a2, int a3, __int64 a4, char a5)
{
  HDEV hdev; // rbx
  Gre::Base *v9; // rcx
  struct _RECTL *v10; // r9
  struct Gre::Base::SESSION_GLOBALS *v11; // rax
  __int64 v12; // rbx
  struct Gre::Base::SESSION_GLOBALS *v13; // rdi
  __int64 v14; // rdi
  Gre::Base *v15; // rcx
  struct _RECTL *v16; // r9

  hdev = a1->hdev;
  if ( !IsDwmActive((Gre::Base *)a1) )
  {
LABEL_8:
    GdiMovePointer(a1, a2, a3, v10, 0);
    return;
  }
  v11 = Gre::Base::Globals(v9);
  v12 = *((_QWORD *)hdev + 7);
  v13 = v11;
  GreAcquireSemaphoreInternal(v12);
  GrepAcquireLockValidate<4>();
  v14 = *(_QWORD *)v13 + 1040LL;
  EtwTraceGreLockAcquireSemaphoreSharedStarveExclusive((__int64)L"Sprite", v14);
  GreAcquireSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(
    (void (__fastcall *)(__int64))GreAcquireSemaphoreSharedStarveExclusiveInternal,
    v14);
  if ( !IsDwmActive(v15) )
  {
    GreReleaseSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v14);
    if ( v12 )
    {
      GreReleaseSemaphoreCommon<4,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v12);
    }
    goto LABEL_8;
  }
  DwmMovePointer(a1, a2, a3, v16, a5);
  GreReleaseSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v14);
  if ( v12 )
  {
    GreReleaseSemaphoreCommon<4,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v12);
  }
}
