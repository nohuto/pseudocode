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
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 CSRSSProcess; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  Gre::Base *v12; // rcx
  struct Gre::Base::SESSION_GLOBALS *v13; // rax
  Gre::Base *v14; // rcx
  struct Gre::Base::SESSION_GLOBALS *v15; // rsi
  __int64 v16; // rdi
  Gre::Base *HDEV; // r14
  struct PDEVOBJ *v18; // rdx
  Gre::Base *v19; // rcx
  _QWORD **v20; // rax
  _QWORD *v21; // rbx
  __int64 v22; // rax
  unsigned __int64 v23; // rcx
  __int64 v24; // rax
  char v25[8]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v26; // [rsp+30h] [rbp-28h] BYREF
  char v27; // [rsp+38h] [rbp-20h]
  __int64 v28; // [rsp+68h] [rbp+10h] BYREF

  v1 = (int)a1;
  result = IsDwmActive(a1);
  if ( (_DWORD)result )
  {
    CSRSSProcess = UserGetCSRSSProcess(v4, v3, v5, v6);
    result = PsGetCurrentProcess(v9, v8, v10, v11);
    if ( result != CSRSSProcess )
    {
      v13 = Gre::Base::Globals(v12);
      SEMOBJSHARED<1>::SEMOBJSHARED<1>(&v28, v13);
      v15 = Gre::Base::Globals(v14);
      v16 = *(_QWORD *)v15 + 1144LL;
      GreAcquireSemaphoreInternal(v16);
      GrepAcquireLockValidate<2>();
      HDEV = (Gre::Base *)UserGetHDEV();
      DWMSPRITELOCK::DWMSPRITELOCK((DWMSPRITELOCK *)v25, v18, 0, 1);
      v26 = *(_QWORD *)v15 + 520LL;
      v27 = 0;
      GreAcquireSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(
        (void (__fastcall *)(__int64))GreAcquireSemaphoreInternal,
        v26);
      if ( IsDwmActive(v19) )
      {
        v20 = (_QWORD **)(*((_QWORD *)v15 + 17) + 80LL);
        v21 = *v20;
        while ( v21 != v20 )
        {
          v22 = (__int64)v21;
          v23 = (unsigned __int64)(v21 - 3);
          v21 = (_QWORD *)*v21;
          v24 = -v22;
          if ( (*(_DWORD *)((v23 & -(__int64)(v24 != 0)) + 0x48) & 0x400000) != 0
            && *(_DWORD *)((v23 & -(__int64)(v24 != 0)) + 0x78) == v1 )
          {
            GreDeleteSprite(HDEV, 0LL, *(_QWORD **)(v23 & -(__int64)(v24 != 0)), 1);
          }
          v20 = (_QWORD **)(*((_QWORD *)v15 + 17) + 80LL);
        }
      }
      SEMOBJEXORSHARED<7>::~SEMOBJEXORSHARED<7>((__int64)&v26);
      DWMSPRITELOCK::~DWMSPRITELOCK((DWMSPRITELOCK *)v25);
      if ( v16 )
      {
        GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v16);
      }
      return GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v28);
    }
  }
  return result;
}
