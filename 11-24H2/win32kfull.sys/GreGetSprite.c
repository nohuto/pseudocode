/*
 * XREFs of GreGetSprite
 * Callers:
 *     xxxSetLayeredWindow
 * Callees:
 *     ??0ENTER_DWM_CRIT_COMMON@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHDEV__@@W4Options@0@@Z
 *     ??1?$SEMOBJEXORSHARED@$06@@QEAA@XZ
 *     ??1DWMSPRITELOCK@@QEAA@XZ
 *     ?hspLookupWindow@DWMSPRITEREF@@SAPEAUHSPRITE__@@PEAUHWND__@@@Z
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     IsDwmActive
 */

__int64 __fastcall GreGetSprite(Gre::Base *a1, Gre::Base *a2)
{
  __int64 v4; // rbx
  struct Gre::Base::SESSION_GLOBALS *v5; // rsi
  Gre::Base *v6; // rcx
  Gre::Base *v7; // rcx
  __int64 v8; // rdi
  Gre::Base *v9; // rcx
  __int64 v10; // rdx
  OBJECT *v11; // rax
  _BYTE v13[8]; // [rsp+20h] [rbp-50h] BYREF
  _BYTE v14[8]; // [rsp+28h] [rbp-48h] BYREF
  _BYTE v15[16]; // [rsp+30h] [rbp-40h] BYREF
  _OWORD v16[2]; // [rsp+40h] [rbp-30h] BYREF
  OBJECT *v17; // [rsp+60h] [rbp-10h]

  v4 = 0LL;
  v5 = Gre::Base::Globals(a1);
  if ( IsDwmActive(v6) )
  {
    ENTER_DWM_CRIT_COMMON::ENTER_DWM_CRIT_COMMON((__int64)v13, v5, (__int64)a1, 0);
    if ( IsDwmActive(v7) )
    {
      memset(v16, 0, sizeof(v16));
      PushThreadGuardedObject(
        (__int64)v16,
        (__int64)v16,
        (__int64)UnexpectedThreadTerminationHandler<DWMSPRITEREF>::OnUnexpectedThreadTerminationStatic);
      v17 = 0LL;
      v8 = DWMSPRITEREF::hspLookupWindow(a2);
      Gre::Base::Globals(v9);
      if ( v8 )
      {
        LOBYTE(v10) = 15;
        v11 = (OBJECT *)HmgLock(v8, v10);
        v17 = v11;
      }
      else
      {
        v11 = v17;
      }
      if ( v11 )
      {
        v4 = *(_QWORD *)v11;
        OBJECT::InterlockedDecrementExclusiveLockCount(v11);
      }
      v17 = 0LL;
      PopThreadGuardedObject((__int64)v16);
    }
    SEMOBJEXORSHARED<7>::~SEMOBJEXORSHARED<7>((__int64)v15);
    DWMSPRITELOCK::~DWMSPRITELOCK((DWMSPRITELOCK *)v14);
  }
  return v4;
}
