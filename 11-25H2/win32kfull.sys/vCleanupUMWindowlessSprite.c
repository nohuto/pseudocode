/*
 * XREFs of vCleanupUMWindowlessSprite
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$06P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GrepAcquireLockValidate@$01@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0DWMSPRITELOCK@@QEAA@AEAVPDEVOBJ@@HH@Z
 *     ??1?$SEMOBJEXORSHARED@$06@@QEAA@XZ
 *     ??1DWMSPRITELOCK@@QEAA@XZ
 *     GreDeleteSprite
 *     IsDwmActive
 */

__int64 __fastcall vCleanupUMWindowlessSprite(Gre::Base *a1)
{
  int v1; // ebp
  __int64 result; // rax
  __int64 CSRSSProcess; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  Gre::Base *v8; // rcx
  struct Gre::Base::SESSION_GLOBALS *v9; // rax
  Gre::Base *v10; // rcx
  struct Gre::Base::SESSION_GLOBALS *v11; // rsi
  __int64 v12; // rdi
  Gre::Base *HDEV; // r14
  struct PDEVOBJ *v14; // rdx
  Gre::Base *v15; // rcx
  _QWORD **v16; // rax
  _QWORD *v17; // rbx
  __int64 v18; // rax
  unsigned __int64 v19; // rcx
  __int64 v20; // rax
  char v21[8]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v22; // [rsp+30h] [rbp-28h] BYREF
  char v23; // [rsp+38h] [rbp-20h]
  __int64 v24; // [rsp+68h] [rbp+10h] BYREF

  v1 = (int)a1;
  result = IsDwmActive(a1);
  if ( (_DWORD)result )
  {
    CSRSSProcess = UserGetCSRSSProcess();
    result = PsGetCurrentProcess(v5, v4, v6, v7);
    if ( result != CSRSSProcess )
    {
      v9 = Gre::Base::Globals(v8);
      SEMOBJSHARED<1>::SEMOBJSHARED<1>(&v24, v9);
      v11 = Gre::Base::Globals(v10);
      v12 = *(_QWORD *)v11 + 1144LL;
      GreAcquireSemaphoreInternal(v12);
      GrepAcquireLockValidate<2>();
      HDEV = (Gre::Base *)UserGetHDEV();
      DWMSPRITELOCK::DWMSPRITELOCK((DWMSPRITELOCK *)v21, v14, 0, 1);
      v22 = *(_QWORD *)v11 + 520LL;
      v23 = 0;
      GreAcquireSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(
        (void (__fastcall *)(__int64))GreAcquireSemaphoreInternal,
        v22);
      if ( IsDwmActive(v15) )
      {
        v16 = (_QWORD **)(*((_QWORD *)v11 + 17) + 80LL);
        v17 = *v16;
        while ( v17 != v16 )
        {
          v18 = (__int64)v17;
          v19 = (unsigned __int64)(v17 - 3);
          v17 = (_QWORD *)*v17;
          v20 = -v18;
          if ( (*(_DWORD *)((v19 & -(__int64)(v20 != 0)) + 0x48) & 0x400000) != 0
            && *(_DWORD *)((v19 & -(__int64)(v20 != 0)) + 0x78) == v1 )
          {
            GreDeleteSprite(HDEV, 0LL, *(_QWORD **)(v19 & -(__int64)(v20 != 0)), 1);
          }
          v16 = (_QWORD **)(*((_QWORD *)v11 + 17) + 80LL);
        }
      }
      SEMOBJEXORSHARED<7>::~SEMOBJEXORSHARED<7>((__int64)&v22);
      DWMSPRITELOCK::~DWMSPRITELOCK((DWMSPRITELOCK *)v21);
      if ( v12 )
      {
        GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v12);
      }
      return GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v24);
    }
  }
  return result;
}
