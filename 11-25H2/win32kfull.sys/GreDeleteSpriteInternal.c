/*
 * XREFs of ?GreDeleteSpriteInternal@@YAJPEAUHDEV__@@PEAUHWND__@@PEAXH@Z
 * Callers:
 *     ?DwmSetPointerShape@@YAKPEAU_SURFOBJ@@00PEAU_XLATEOBJ@@JJJJPEAU_RECTL@@K@Z
 *     ?vSpDwmDestroyCursorSprites@@YAXPEAUHDEV__@@@Z
 *     GreDeleteSprite
 * Callees:
 *     ??0DWMSPRITEREF@@QEAA@PEAUHWND__@@PEAX@Z
 *     ??0ENTER_DWM_CRIT_COMMON@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHDEV__@@W4Options@0@@Z
 *     ??1?$SEMOBJEXORSHARED@$06@@QEAA@XZ
 *     ??1DWMSPRITELOCK@@QEAA@XZ
 *     ?bRedirectionBitmap@SURFACE@@QEAAHXZ
 *     ?GdiDeleteSprite@@YAJPEAUHDEV__@@PEAUHWND__@@PEAX@Z
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     ?vspDestroyDwmSpriteObjInternal@@YAXPEAUHDEV__@@_NPEAVDWMSPRITE@@@Z
 *     ?vspRemoveStateReferencesForSprite@@YAXPEAVDWMSPRITE@@@Z
 *     DwmAsyncDestroySprite
 *     IsDwmActive
 */

__int64 __fastcall GreDeleteSpriteInternal(Gre::Base *a1, HWND a2, _QWORD *a3, int a4)
{
  int v4; // r15d
  int v6; // r12d
  HWND v8; // rsi
  Gre::Base *v10; // rcx
  struct Gre::Base::SESSION_GLOBALS *v11; // rdi
  Gre::Base *v12; // rcx
  OBJECT *v13; // rsi
  __int64 v14; // rdi
  __int64 v15; // rbx
  void *v16; // rax
  unsigned int v17; // eax
  __int64 v18; // rbx
  unsigned int v19; // ebp
  OBJECT *v20; // rbx
  __int64 v22; // rax
  _BYTE v23[8]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v24[8]; // [rsp+28h] [rbp-70h] BYREF
  _BYTE v25[16]; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v26[32]; // [rsp+40h] [rbp-58h] BYREF
  OBJECT *v27; // [rsp+60h] [rbp-38h]

  v4 = 1;
  v6 = 1;
  v8 = a2;
  v11 = Gre::Base::Globals(a1);
  if ( !a4 || !IsDwmActive(v10) )
  {
    return (unsigned int)GdiDeleteSprite(a1, v8, a3);
  }
  ENTER_DWM_CRIT_COMMON::ENTER_DWM_CRIT_COMMON((__int64)v23, v11, (__int64)a1, 0);
  if ( IsDwmActive(v12) )
  {
    v6 = 0;
    DWMSPRITEREF::DWMSPRITEREF((DWMSPRITEREF *)v26, (Gre::Base *)v8, (__int64)a3);
    v13 = v27;
    if ( v27 )
    {
      v14 = *((_QWORD *)v27 + 19);
      v15 = *(_QWORD *)v27;
      v16 = (void *)UserReferenceDwmApiPort();
      v17 = DwmAsyncDestroySprite(v16, v15);
      v18 = *(_QWORD *)(v14 + 184);
      v19 = v17;
      if ( !v18 || !(unsigned int)SURFACE::bRedirectionBitmap((SURFACE *)(v18 - 24)) )
      {
        goto LABEL_9;
      }
      W32PIDLOCK::vLockSingleThread(v18 + 248);
      if ( *(_DWORD *)(v18 + 300) && (*(_DWORD *)(v18 + 92) & 2) == 0 )
      {
        *((_DWORD *)v13 + 37) |= 0x10u;
        vspRemoveStateReferencesForSprite(v13);
        *(_QWORD *)(v18 + 480) = 0LL;
        *(_QWORD *)(v18 + 472) = a1;
        v22 = *(_QWORD *)v13;
        *(_DWORD *)(v18 + 92) |= 2u;
        *(_DWORD *)(v18 + 496) = 1;
        v4 = 0;
        *(_QWORD *)(v18 + 488) = v22;
      }
      W32PIDLOCK::vUnlockSingleThread(v18 + 248);
      if ( v4 )
      {
LABEL_9:
        *((_DWORD *)v13 + 16) = *((_DWORD *)v13 + 14);
        *((_DWORD *)v13 + 17) = *((_DWORD *)v13 + 15);
        v20 = v27;
        if ( v27 )
        {
          OBJECT::InterlockedDecrementExclusiveLockCount(v27);
        }
        v27 = 0LL;
        vspDestroyDwmSpriteObjInternal((__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))a1, 0LL, v20);
      }
      v13 = v27;
    }
    else
    {
      v19 = -2143354870;
    }
    if ( v13 )
    {
      OBJECT::InterlockedDecrementExclusiveLockCount(v13);
    }
    v27 = 0LL;
    PopThreadGuardedObject((__int64)v26);
    v8 = a2;
  }
  else
  {
    v19 = -1071775733;
  }
  SEMOBJEXORSHARED<7>::~SEMOBJEXORSHARED<7>((__int64)v25);
  DWMSPRITELOCK::~DWMSPRITELOCK((DWMSPRITELOCK *)v24);
  if ( v6 )
  {
    return (unsigned int)GdiDeleteSprite(a1, v8, a3);
  }
  return v19;
}
