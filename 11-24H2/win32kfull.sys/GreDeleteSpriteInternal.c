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
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  struct DWMSPRITE *v17; // rsi
  __int64 v18; // rdi
  __int64 v19; // rbx
  void *v20; // rax
  unsigned int v21; // eax
  __int64 v22; // rbx
  unsigned int v23; // ebp
  struct DWMSPRITE *v24; // rbx
  __int64 v26; // rax
  _BYTE v27[8]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v28[8]; // [rsp+28h] [rbp-70h] BYREF
  _BYTE v29[16]; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v30[32]; // [rsp+40h] [rbp-58h] BYREF
  struct DWMSPRITE *v31; // [rsp+60h] [rbp-38h]

  v4 = 1;
  v6 = 1;
  v8 = a2;
  v11 = Gre::Base::Globals(a1);
  if ( !a4 || !IsDwmActive(v10) )
  {
    return (unsigned int)GdiDeleteSprite(a1, v8, a3);
  }
  ENTER_DWM_CRIT_COMMON::ENTER_DWM_CRIT_COMMON((__int64)v27, v11, (__int64)a1, 0);
  if ( IsDwmActive(v12) )
  {
    v6 = 0;
    DWMSPRITEREF::DWMSPRITEREF((DWMSPRITEREF *)v30, (Gre::Base *)v8, (__int64)a3);
    v17 = v31;
    if ( v31 )
    {
      v18 = *((_QWORD *)v31 + 19);
      v19 = *(_QWORD *)v31;
      v20 = (void *)UserReferenceDwmApiPort(v14, v13, v15, v16);
      v21 = DwmAsyncDestroySprite(v20, v19);
      v22 = *(_QWORD *)(v18 + 184);
      v23 = v21;
      if ( !v22 || !(unsigned int)SURFACE::bRedirectionBitmap((SURFACE *)(v22 - 24)) )
      {
        goto LABEL_9;
      }
      W32PIDLOCK::vLockSingleThread(v22 + 248);
      if ( *(_DWORD *)(v22 + 300) && (*(_DWORD *)(v22 + 92) & 2) == 0 )
      {
        *((_DWORD *)v17 + 37) |= 0x10u;
        vspRemoveStateReferencesForSprite(v17);
        *(_QWORD *)(v22 + 480) = 0LL;
        *(_QWORD *)(v22 + 472) = a1;
        v26 = *(_QWORD *)v17;
        *(_DWORD *)(v22 + 92) |= 2u;
        *(_DWORD *)(v22 + 496) = 1;
        v4 = 0;
        *(_QWORD *)(v22 + 488) = v26;
      }
      W32PIDLOCK::vUnlockSingleThread(v22 + 248);
      if ( v4 )
      {
LABEL_9:
        *((_DWORD *)v17 + 16) = *((_DWORD *)v17 + 14);
        *((_DWORD *)v17 + 17) = *((_DWORD *)v17 + 15);
        v24 = v31;
        if ( v31 )
        {
          OBJECT::InterlockedDecrementExclusiveLockCount(v31);
        }
        v31 = 0LL;
        vspDestroyDwmSpriteObjInternal((__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))a1, 0LL, v24);
      }
      v17 = v31;
    }
    else
    {
      v23 = -2143354870;
    }
    if ( v17 )
    {
      OBJECT::InterlockedDecrementExclusiveLockCount(v17);
    }
    v31 = 0LL;
    PopThreadGuardedObject((__int64)v30);
    v8 = a2;
  }
  else
  {
    v23 = -1071775733;
  }
  SEMOBJEXORSHARED<7>::~SEMOBJEXORSHARED<7>((__int64)v29);
  DWMSPRITELOCK::~DWMSPRITELOCK((DWMSPRITELOCK *)v28);
  if ( v6 )
  {
    return (unsigned int)GdiDeleteSprite(a1, v8, a3);
  }
  return v23;
}
