/*
 * XREFs of GreGetSpriteAttributes
 * Callers:
 *     ?zzzApplyShadow@@YAHPEAUtagWND@@0@Z
 *     NtUserGetLayeredWindowAttributes
 *     zzzUpdateShadowAlpha
 * Callees:
 *     ??0DWMSPRITEREF@@QEAA@PEAUHWND__@@PEAX@Z
 *     ??0ENTER_DWM_CRIT_COMMON@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHDEV__@@W4Options@0@@Z
 *     ??1?$SEMOBJEXORSHARED@$06@@QEAA@XZ
 *     ??1DWMSPRITELOCK@@QEAA@XZ
 *     ?GdiGetSpriteAttributes@@YAHPEAUHDEV__@@PEAUHWND__@@PEAXPEAKPEAU_BLENDFUNCTION@@3@Z
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     IsDwmActive
 */

__int64 __fastcall GreGetSpriteAttributes(
        Gre::Base *a1,
        Gre::Base *a2,
        __int64 a3,
        unsigned int *a4,
        struct _BLENDFUNCTION *a5,
        unsigned int *a6,
        int a7)
{
  unsigned int v7; // ebx
  int v11; // edi
  Gre::Base *v12; // rcx
  void *v13; // r8
  struct Gre::Base::SESSION_GLOBALS *v14; // r13
  Gre::Base *v15; // rcx
  OBJECT *v16; // rcx
  _BYTE v18[8]; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v19[8]; // [rsp+38h] [rbp-70h] BYREF
  _BYTE v20[16]; // [rsp+40h] [rbp-68h] BYREF
  _BYTE v21[32]; // [rsp+50h] [rbp-58h] BYREF
  OBJECT *v22; // [rsp+70h] [rbp-38h]

  v7 = 0;
  v11 = 1;
  v14 = Gre::Base::Globals(a1);
  if ( !a7 || !IsDwmActive(v12) )
  {
    return (unsigned int)GdiGetSpriteAttributes((HDEV)a1, (HWND)a2, v13, a4, a5, a6);
  }
  ENTER_DWM_CRIT_COMMON::ENTER_DWM_CRIT_COMMON((__int64)v18, v14, (__int64)a1, 0);
  if ( IsDwmActive(v15) )
  {
    v11 = 0;
    DWMSPRITEREF::DWMSPRITEREF((DWMSPRITEREF *)v21, a2, 0LL);
    v16 = v22;
    if ( v22 )
    {
      v7 = 1;
      *a4 = *((_DWORD *)v22 + 20);
      *a5 = *(struct _BLENDFUNCTION *)((char *)v16 + 76);
      *a6 = *((_DWORD *)v16 + 18);
      OBJECT::InterlockedDecrementExclusiveLockCount(v16);
    }
    v22 = 0LL;
    PopThreadGuardedObject((__int64)v21);
  }
  SEMOBJEXORSHARED<7>::~SEMOBJEXORSHARED<7>((__int64)v20);
  DWMSPRITELOCK::~DWMSPRITELOCK((DWMSPRITELOCK *)v19);
  if ( v11 )
  {
    return (unsigned int)GdiGetSpriteAttributes((HDEV)a1, (HWND)a2, v13, a4, a5, a6);
  }
  return v7;
}
