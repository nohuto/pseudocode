/*
 * XREFs of GreZorderSprite
 * Callers:
 *     ?ReorderChildrenSpriteList@@YAXPEAUtagWND@@0@Z
 *     TrackLayeredZorder
 *     zzzComposeDesktop
 * Callees:
 *     ??$GrepAcquireLockValidate@$01@@YAXXZ
 *     ??$GrepAcquireLockValidate@$06@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0DWMSPRITELOCK@@QEAA@AEAVPDEVOBJ@@HH@Z
 *     ??1?$SEMOBJEXORSHARED@$06@@QEAA@XZ
 *     ??1DWMSPRITELOCK@@QEAA@XZ
 *     ?GdiZorderSprite@@YAXPEAUHDEV__@@PEAUHWND__@@1@Z
 *     ?hspLookupWindow@DWMSPRITEREF@@SAPEAUHSPRITE__@@PEAUHWND__@@@Z
 *     ?vSpDwmZorderSprite@@YAXPEAUHSPRITE__@@0@Z
 *     IsDwmActive
 */

void __fastcall GreZorderSprite(Gre::Base *a1, Gre::Base *a2, Gre::Base *a3, int a4)
{
  int v8; // ebp
  struct Gre::Base::SESSION_GLOBALS *v9; // r15
  __int64 v10; // rdi
  Gre::Base *v11; // rcx
  struct PDEVOBJ *v12; // rdx
  __int64 v13; // rcx
  Gre::Base *v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // r15
  _BYTE v17[8]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v18; // [rsp+30h] [rbp-28h] BYREF
  char v19; // [rsp+38h] [rbp-20h]

  v8 = 1;
  v9 = Gre::Base::Globals(a1);
  v10 = *(_QWORD *)v9 + 1144LL;
  GreAcquireSemaphoreInternal(v10);
  GrepAcquireLockValidate<2>();
  if ( !a4 || !IsDwmActive(v11) )
  {
    goto LABEL_8;
  }
  DWMSPRITELOCK::DWMSPRITELOCK((DWMSPRITELOCK *)v17, v12, 0, 0);
  v13 = *(_QWORD *)v9 + 520LL;
  v19 = 0;
  v18 = v13;
  GreAcquireSemaphoreInternal(v13);
  GrepAcquireLockValidate<7>();
  if ( IsDwmActive(v14) )
  {
    v8 = 0;
    v15 = 0LL;
    v16 = DWMSPRITEREF::hspLookupWindow(a2);
    if ( a3 )
    {
      v15 = DWMSPRITEREF::hspLookupWindow(a3);
    }
    vSpDwmZorderSprite(v16, v15);
  }
  SEMOBJEXORSHARED<7>::~SEMOBJEXORSHARED<7>((__int64)&v18);
  DWMSPRITELOCK::~DWMSPRITELOCK((DWMSPRITELOCK *)v17);
  if ( v8 )
  {
LABEL_8:
    GdiZorderSprite(a1, (HWND)a2, (HWND)a3);
  }
  if ( v10 )
  {
    GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v10);
  }
}
