/*
 * XREFs of GreDeleteSpriteDelayDelete
 * Callers:
 *     ?vClearRendering@DC@@QEAAXXZ
 * Callees:
 *     ??0DWMSPRITEREF@@QEAA@PEAUHWND__@@PEAX@Z
 *     ??0ENTER_DWM_CRIT_COMMON@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHDEV__@@W4Options@0@@Z
 *     ??1DWMSPRITEREF@@QEAA@XZ
 *     ??1ENTER_DWM_CRIT_COMMON@@QEAA@XZ
 *     ?bRedirectionBitmap@SURFACE@@QEAAHXZ
 *     ?Detach@DWMSPRITEREF@@QEAAPEAVDWMSPRITE@@XZ
 *     ?GdiDeleteSpriteDelayDelete@@YAHPEAUHDEV__@@PEAUHWND__@@PEAX@Z
 *     ?vspDestroyDwmSpriteObjInternal@@YAXPEAUHDEV__@@_NPEAVDWMSPRITE@@@Z
 *     IsDwmActive
 */

__int64 __fastcall GreDeleteSpriteDelayDelete(Gre::Base *a1, Gre::Base *a2, _QWORD *a3, int a4)
{
  unsigned int v4; // edi
  int v9; // r14d
  Gre::Base *v10; // rcx
  struct Gre::Base::SESSION_GLOBALS *v11; // rsi
  Gre::Base *v12; // rcx
  _DWORD *v13; // rsi
  __int64 v14; // rcx
  __int64 v15; // rbx
  struct DWMSPRITE *v16; // rax
  _BYTE v18[32]; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v19[32]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v20; // [rsp+60h] [rbp-28h]

  v4 = 0;
  v9 = 1;
  v11 = Gre::Base::Globals(a1);
  if ( !a4 || !IsDwmActive(v10) )
  {
    return (unsigned int)GdiDeleteSpriteDelayDelete((HDEV)a1, (HWND)a2, a3);
  }
  ENTER_DWM_CRIT_COMMON::ENTER_DWM_CRIT_COMMON((__int64)v18, v11, (__int64)a1, 0);
  if ( IsDwmActive(v12) )
  {
    DWMSPRITEREF::DWMSPRITEREF((DWMSPRITEREF *)v19, a2, (__int64)a3);
    v13 = (_DWORD *)v20;
    v9 = 0;
    if ( v20 )
    {
      v14 = *(_QWORD *)(*(_QWORD *)(v20 + 152) + 184LL);
      if ( v14 )
      {
        v15 = v14 - 24;
        if ( (unsigned int)SURFACE::bRedirectionBitmap((SURFACE *)(v14 - 24)) )
        {
          W32PIDLOCK::vLockSingleThread(v15 + 272);
          W32PIDLOCK::vUnlockSingleThread(v15 + 272);
        }
      }
      v13[16] = v13[14];
      v13[17] = v13[15];
      v16 = DWMSPRITEREF::Detach((DWMSPRITEREF *)v19);
      vspDestroyDwmSpriteObjInternal((__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))a1, 0LL, v16);
    }
    DWMSPRITEREF::~DWMSPRITEREF((DWMSPRITEREF *)v19);
  }
  ENTER_DWM_CRIT_COMMON::~ENTER_DWM_CRIT_COMMON((ENTER_DWM_CRIT_COMMON *)v18);
  if ( v9 )
  {
    return (unsigned int)GdiDeleteSpriteDelayDelete((HDEV)a1, (HWND)a2, a3);
  }
  return v4;
}
