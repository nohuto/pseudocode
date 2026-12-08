/*
 * XREFs of CreateOrGetRedirectionBitmap
 * Callers:
 *     ?zzzDwmStartRedirection@@YAJXZ
 *     RecreateRedirectionBitmap
 *     SetRedirectedWindow
 * Callees:
 *     ??0DWMSPRITEREF@@QEAA@PEAUHWND__@@PEAX@Z
 *     ??0ENTER_DWM_CRIT_COMMON@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHDEV__@@W4Options@0@@Z
 *     ??1?$SEMOBJEXORSHARED@$06@@QEAA@XZ
 *     ??1DWMSPRITELOCK@@QEAA@XZ
 *     ?GetDisplayAdapterLuidForMonitor@@YAHPEAUtagWND@@PEAU_LUID@@@Z
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     ?pSpGetMetaSprite@@YAPEAU_METASPRITE@@PEBU_SPRITESTATE@@PEAUHWND__@@PEAX_N@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _GetTopLevelWindow
 *     DesktopFromDesktopWindow
 *     GreCreateCompatibleBitmapEx
 *     GreDereferenceObject
 *     GreGetDxSharedSurface
 *     GreReferenceObject
 *     GreSetBitmapContentOwner
 *     GreSetRedirection
 *     IsDesktopWindow
 *     IsDwmActive
 *     IsWindowContentProtected
 */

__int64 __fastcall CreateOrGetRedirectionBitmap(struct tagWND *a1, int a2, int a3, __int64 *a4)
{
  int v4; // edi
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // r14d
  _DWORD *v9; // rdx
  unsigned int v10; // ebx
  unsigned int v11; // r15d
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rbx
  __int64 v16; // r15
  __int64 v17; // r13
  int v18; // r12d
  struct tagWND *TopLevelWindow; // r14
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 *v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // rcx
  Gre::Base *v31; // r13
  int v32; // r12d
  __int64 UserSessionState; // rax
  _BOOL8 v34; // r15
  Gre::Base *v35; // rcx
  struct Gre::Base::SESSION_GLOBALS *v36; // rbx
  Gre::Base *v37; // rcx
  Gre::Base *v38; // rcx
  __int64 i; // rbx
  int v40; // eax
  __int64 v41; // rax
  __int64 **v42; // rax
  struct _METASPRITE *MetaSprite; // rax
  int v44; // [rsp+38h] [rbp-49h] BYREF
  __int64 v45; // [rsp+40h] [rbp-41h] BYREF
  int v46; // [rsp+48h] [rbp-39h] BYREF
  struct _LUID v47; // [rsp+50h] [rbp-31h] BYREF
  __int64 v48; // [rsp+58h] [rbp-29h] BYREF
  _BYTE v49[32]; // [rsp+60h] [rbp-21h] BYREF
  OBJECT *v50; // [rsp+80h] [rbp-1h]
  char v51[8]; // [rsp+88h] [rbp+7h] BYREF
  char v52[8]; // [rsp+90h] [rbp+Fh] BYREF
  char v53[64]; // [rsp+98h] [rbp+17h] BYREF
  __int64 v54; // [rsp+E8h] [rbp+67h] BYREF
  int v55; // [rsp+F0h] [rbp+6Fh]
  __int64 *v56; // [rsp+100h] [rbp+7Fh]

  v56 = a4;
  v55 = a2;
  v4 = 0;
  v6 = *((_QWORD *)a1 + 5);
  v44 = 0;
  v47 = 0LL;
  if ( (*(_BYTE *)(v6 + 26) & 0x20) == 0 )
  {
    v7 = *((_DWORD *)a1 + 95);
    v8 = 0x4000000;
    if ( (v7 & 0x20000) == 0 )
    {
      if ( !a3 )
      {
        goto LABEL_4;
      }
      *((_DWORD *)a1 + 95) = v7 | 0x20000;
    }
    v8 = 201326592;
LABEL_4:
    if ( (*(_BYTE *)(v6 + 26) & 8) == 0 )
    {
      goto LABEL_5;
    }
    LOBYTE(v28) = IsDesktopWindow((__int64)a1);
    if ( v28 )
    {
      goto LABEL_5;
    }
    v31 = *(Gre::Base **)a1;
    LOBYTE(v32) = 0;
    UserSessionState = W32GetUserSessionState(v30, v29);
    LODWORD(v34) = 0;
    LODWORD(v54) = 1;
    v35 = *(Gre::Base **)(UserSessionState + 44480);
    v45 = *((_QWORD *)v35 + 6);
    v36 = Gre::Base::Globals(v35);
    if ( IsDwmActive(v37) )
    {
      ENTER_DWM_CRIT_COMMON::ENTER_DWM_CRIT_COMMON((__int64)v51, v36, v45, 0);
      if ( IsDwmActive(v38) )
      {
        LODWORD(v54) = 0;
        DWMSPRITEREF::DWMSPRITEREF((DWMSPRITEREF *)v49, v31, 0LL);
        if ( v50 )
        {
          v32 = *((_DWORD *)v50 + 18);
          LODWORD(v34) = 1;
          OBJECT::InterlockedDecrementExclusiveLockCount(v50);
        }
        v50 = 0LL;
        PopThreadGuardedObject((__int64)v49);
      }
      SEMOBJEXORSHARED<7>::~SEMOBJEXORSHARED<7>((__int64)v53);
      DWMSPRITELOCK::~DWMSPRITELOCK((DWMSPRITELOCK *)v52);
      if ( !(_DWORD)v54 )
      {
LABEL_44:
        if ( !v34 || (v32 & 1) == 0 )
        {
LABEL_6:
          v9 = (_DWORD *)*((_QWORD *)a1 + 5);
          v10 = 1;
          v11 = 1;
          if ( v9[24] - v9[22] > 1 )
          {
            v10 = v9[24] - v9[22];
          }
          if ( v9[25] - v9[23] > 1 )
          {
            v11 = v9[25] - v9[23];
          }
          if ( v55 || (LOBYTE(v40) = IsDesktopWindow((__int64)a1), !v40) )
          {
            LOWORD(v54) = 96;
            if ( PtiCurrent() )
            {
              if ( *((_QWORD *)PtiCurrent() + 62) )
              {
                v13 = **(_QWORD **)(*((_QWORD *)PtiCurrent() + 62) + 8LL);
                if ( (*(_DWORD *)(v13 + 64) & 1) != 0 )
                {
                  v13 = *((_QWORD *)a1 + 5);
                  if ( (*(_DWORD *)(v13 + 288) & 0x4000000F) == 0x40000000 )
                  {
                    v13 = *(unsigned __int16 *)(v13 + 284);
                    if ( (_WORD)v13 != 96 )
                    {
                      LOWORD(v54) = GreGetScaledLogPixels(v13);
                    }
                  }
                }
              }
            }
            if ( (v8 & 0x1000000) == 0 )
            {
              v44 = 0;
              if ( (*((_DWORD *)a1 + 95) & 0x20000) == 0
                || (int)GreGetDxSharedSurface(*(Gre::Base **)a1, &v48, &v47, &v46, &v44, &v45) < 0 )
              {
                GetDisplayAdapterLuidForMonitor(a1, &v47);
              }
            }
            v14 = W32GetUserSessionState(v13, v12);
            v15 = GreCreateCompatibleBitmapEx(
                    *(Gre::Base **)(*(_QWORD *)(v14 + 44480) + 64LL),
                    v10,
                    v11,
                    v8,
                    &v47,
                    (unsigned __int16 *)&v54);
            v44 = 1;
          }
          else
          {
            v15 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 3) + 40LL) + 120LL);
          }
          if ( v15 )
          {
            v16 = *((_QWORD *)a1 + 2);
            v17 = 0LL;
            v18 = 0;
            TopLevelWindow = (struct tagWND *)GetTopLevelWindow((__int64)a1);
            if ( (unsigned int)IsWindowContentProtected((__int64)a1, v20) )
            {
              goto LABEL_16;
            }
            if ( !TopLevelWindow
              || a1 == TopLevelWindow
              || !(unsigned int)IsWindowContentProtected((__int64)TopLevelWindow, v21) )
            {
LABEL_17:
              if ( (*(_WORD *)(*((_QWORD *)a1 + 5) + 42LL) & 0x2FFF) == 0x29D )
              {
                v41 = DesktopFromDesktopWindow((__int64)a1);
                if ( v41 )
                {
                  v42 = *(__int64 ***)(v41 + 8);
                  v22 = *v42;
                  v17 = **v42;
                }
              }
              else
              {
                v22 = *(__int64 **)(*(_QWORD *)(v16 + 496) + 8LL);
                v17 = *(_QWORD *)*v22;
              }
              v23 = W32GetUserSessionState(v22, v21);
              GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(v23 + 44480) + 48LL));
              if ( v44 )
              {
                v4 = GreReferenceObject(v15);
                if ( v4 < 0 )
                {
                  goto LABEL_25;
                }
              }
              if ( (unsigned int)GreMarkUndeletableBitmap(v15) )
              {
                if ( !(unsigned int)GreSetRedirection(v15, 1) || !(unsigned int)GreSetBitmapContentOwner(v15, v17, v18) )
                {
                  GreMarkDeletableBitmap(v15);
                  v4 = -2143354871;
                }
                if ( v4 >= 0 )
                {
                  goto LABEL_25;
                }
              }
              else
              {
                v4 = -2143354871;
              }
              GreDereferenceObject(v15, 0);
LABEL_25:
              v26 = W32GetUserSessionState(v25, v24);
              GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v26 + 44480) + 48LL));
              if ( v4 < 0 )
              {
                GreDeleteObject(v15);
                v15 = 0LL;
              }
              goto LABEL_27;
            }
            v21 = *((_QWORD *)TopLevelWindow + 2);
            if ( *(_QWORD *)(v21 + 464) == *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) )
            {
LABEL_16:
              v18 = *(_DWORD *)(*(_QWORD *)(v16 + 464) + 56LL);
              goto LABEL_17;
            }
            GreDeleteObject(v15);
            v15 = 0LL;
            v4 = -1073741790;
          }
          else
          {
            v4 = -2143354872;
          }
LABEL_27:
          *v56 = v15;
          return (unsigned int)v4;
        }
LABEL_5:
        v8 |= 0x1000000u;
        goto LABEL_6;
      }
    }
    v54 = v45;
    i = 0LL;
    SPRITELOCK::SPRITELOCK((__int64)&v45, (__int64)&v54);
    if ( *(_DWORD *)(v54 + 140) )
    {
      MetaSprite = pSpGetMetaSprite((const struct _SPRITESTATE *)(v54 + 80), (HWND)v31, 0LL, 0);
      if ( !MetaSprite )
      {
LABEL_43:
        SPRITELOCK::~SPRITELOCK((__int64)&v45);
        v34 = i != 0;
        goto LABEL_44;
      }
      i = *((_QWORD *)MetaSprite + 3);
    }
    else if ( v31 )
    {
      for ( i = *(_QWORD *)(v54 + 88);
            i && (*(Gre::Base **)(i + 72) != v31 || (*(_DWORD *)i & 0x400) != 0);
            i = *(_QWORD *)(i + 24) )
      {
        ;
      }
    }
    if ( i )
    {
      v32 = *(_DWORD *)(i + 224);
    }
    goto LABEL_43;
  }
  *a4 = 0LL;
  return 0LL;
}
