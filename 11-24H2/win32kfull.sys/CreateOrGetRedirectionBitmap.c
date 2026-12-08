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
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rbx
  __int64 v17; // r15
  __int64 v18; // r13
  int v19; // r12d
  struct tagWND *TopLevelWindow; // r14
  __int64 *v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rax
  int v26; // eax
  __int64 v27; // rcx
  Gre::Base *v28; // r13
  int v29; // r12d
  __int64 UserSessionState; // rax
  _BOOL8 v31; // r15
  Gre::Base *v32; // rcx
  struct Gre::Base::SESSION_GLOBALS *v33; // rbx
  Gre::Base *v34; // rcx
  Gre::Base *v35; // rcx
  __int64 i; // rbx
  __int64 v37; // rdx
  int v38; // eax
  __int64 v39; // rax
  __int64 **v40; // rax
  struct _METASPRITE *MetaSprite; // rax
  int v42; // [rsp+38h] [rbp-49h] BYREF
  __int64 v43; // [rsp+40h] [rbp-41h] BYREF
  int v44; // [rsp+48h] [rbp-39h] BYREF
  struct _LUID v45; // [rsp+50h] [rbp-31h] BYREF
  __int64 v46; // [rsp+58h] [rbp-29h] BYREF
  _BYTE v47[32]; // [rsp+60h] [rbp-21h] BYREF
  OBJECT *v48; // [rsp+80h] [rbp-1h]
  char v49[8]; // [rsp+88h] [rbp+7h] BYREF
  char v50[8]; // [rsp+90h] [rbp+Fh] BYREF
  char v51[64]; // [rsp+98h] [rbp+17h] BYREF
  __int64 v52; // [rsp+E8h] [rbp+67h] BYREF
  int v53; // [rsp+F0h] [rbp+6Fh]
  __int64 *v54; // [rsp+100h] [rbp+7Fh]

  v54 = a4;
  v53 = a2;
  v4 = 0;
  v6 = *((_QWORD *)a1 + 5);
  v42 = 0;
  v45 = 0LL;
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
    LOBYTE(v26) = IsDesktopWindow((__int64)a1);
    if ( v26 )
    {
      goto LABEL_5;
    }
    v28 = *(Gre::Base **)a1;
    LOBYTE(v29) = 0;
    UserSessionState = W32GetUserSessionState(v27);
    LODWORD(v31) = 0;
    LODWORD(v52) = 1;
    v32 = *(Gre::Base **)(UserSessionState + 44480);
    v43 = *((_QWORD *)v32 + 6);
    v33 = Gre::Base::Globals(v32);
    if ( IsDwmActive(v34) )
    {
      ENTER_DWM_CRIT_COMMON::ENTER_DWM_CRIT_COMMON((__int64)v49, v33, v43, 0);
      if ( IsDwmActive(v35) )
      {
        LODWORD(v52) = 0;
        DWMSPRITEREF::DWMSPRITEREF((DWMSPRITEREF *)v47, v28, 0LL);
        if ( v48 )
        {
          v29 = *((_DWORD *)v48 + 18);
          LODWORD(v31) = 1;
          OBJECT::InterlockedDecrementExclusiveLockCount(v48);
        }
        v48 = 0LL;
        PopThreadGuardedObject((__int64)v47);
      }
      SEMOBJEXORSHARED<7>::~SEMOBJEXORSHARED<7>((__int64)v51);
      DWMSPRITELOCK::~DWMSPRITELOCK((DWMSPRITELOCK *)v50);
      if ( !(_DWORD)v52 )
      {
LABEL_44:
        if ( !v31 || (v29 & 1) == 0 )
        {
LABEL_6:
          v9 = (_DWORD *)*((_QWORD *)a1 + 5);
          v10 = 1;
          v11 = 1;
          if ( v9[24] - v9[22] > 1 )
          {
            v10 = v9[24] - v9[22];
          }
          v12 = (unsigned int)(v9[25] - v9[23]);
          if ( (int)v12 > 1 )
          {
            v11 = v9[25] - v9[23];
          }
          if ( v53 || (LOBYTE(v38) = IsDesktopWindow((__int64)a1), !v38) )
          {
            LOWORD(v52) = 96;
            if ( PtiCurrent(v12, (__int64)v9) )
            {
              if ( *((_QWORD *)PtiCurrent(v14, v13) + 62) )
              {
                v14 = **(_QWORD **)(*((_QWORD *)PtiCurrent(v14, v37) + 62) + 8LL);
                if ( (*(_DWORD *)(v14 + 64) & 1) != 0 )
                {
                  v14 = *((_QWORD *)a1 + 5);
                  if ( (*(_DWORD *)(v14 + 288) & 0x4000000F) == 0x40000000 )
                  {
                    v14 = *(unsigned __int16 *)(v14 + 284);
                    if ( (_WORD)v14 != 96 )
                    {
                      LOWORD(v52) = GreGetScaledLogPixels(v14);
                    }
                  }
                }
              }
            }
            if ( (v8 & 0x1000000) == 0 )
            {
              v42 = 0;
              if ( (*((_DWORD *)a1 + 95) & 0x20000) == 0
                || (int)GreGetDxSharedSurface(*(Gre::Base **)a1, &v46, &v45, &v44, &v42, &v43) < 0 )
              {
                GetDisplayAdapterLuidForMonitor(a1, &v45);
              }
            }
            v15 = W32GetUserSessionState(v14);
            v16 = GreCreateCompatibleBitmapEx(
                    *(Gre::Base **)(*(_QWORD *)(v15 + 44480) + 64LL),
                    v10,
                    v11,
                    v8,
                    &v45,
                    (unsigned __int16 *)&v52);
            v42 = 1;
          }
          else
          {
            v16 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 3) + 40LL) + 120LL);
          }
          if ( v16 )
          {
            v17 = *((_QWORD *)a1 + 2);
            v18 = 0LL;
            v19 = 0;
            TopLevelWindow = (struct tagWND *)GetTopLevelWindow((__int64)a1);
            if ( (unsigned int)IsWindowContentProtected((__int64)a1) )
            {
              goto LABEL_16;
            }
            if ( !TopLevelWindow
              || a1 == TopLevelWindow
              || !(unsigned int)IsWindowContentProtected((__int64)TopLevelWindow) )
            {
LABEL_17:
              if ( (*(_WORD *)(*((_QWORD *)a1 + 5) + 42LL) & 0x2FFF) == 0x29D )
              {
                v39 = DesktopFromDesktopWindow((__int64)a1);
                if ( v39 )
                {
                  v40 = *(__int64 ***)(v39 + 8);
                  v21 = *v40;
                  v18 = **v40;
                }
              }
              else
              {
                v21 = *(__int64 **)(*(_QWORD *)(v17 + 496) + 8LL);
                v18 = *(_QWORD *)*v21;
              }
              v22 = W32GetUserSessionState(v21);
              GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(v22 + 44480) + 48LL));
              if ( v42 )
              {
                v4 = GreReferenceObject(v16);
                if ( v4 < 0 )
                {
                  goto LABEL_25;
                }
              }
              if ( (unsigned int)GreMarkUndeletableBitmap(v16) )
              {
                if ( !(unsigned int)GreSetRedirection(v16, 1) || !(unsigned int)GreSetBitmapContentOwner(v16, v18, v19) )
                {
                  GreMarkDeletableBitmap(v16);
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
              GreDereferenceObject(v16, 0);
LABEL_25:
              v24 = W32GetUserSessionState(v23);
              GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v24 + 44480) + 48LL));
              if ( v4 < 0 )
              {
                GreDeleteObject(v16);
                v16 = 0LL;
              }
              goto LABEL_27;
            }
            if ( *(_QWORD *)(*((_QWORD *)TopLevelWindow + 2) + 464LL) == *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) )
            {
LABEL_16:
              v19 = *(_DWORD *)(*(_QWORD *)(v17 + 464) + 56LL);
              goto LABEL_17;
            }
            GreDeleteObject(v16);
            v16 = 0LL;
            v4 = -1073741790;
          }
          else
          {
            v4 = -2143354872;
          }
LABEL_27:
          *v54 = v16;
          return (unsigned int)v4;
        }
LABEL_5:
        v8 |= 0x1000000u;
        goto LABEL_6;
      }
    }
    v52 = v43;
    i = 0LL;
    SPRITELOCK::SPRITELOCK((__int64)&v43, (__int64)&v52);
    if ( *(_DWORD *)(v52 + 140) )
    {
      MetaSprite = pSpGetMetaSprite((const struct _SPRITESTATE *)(v52 + 80), (HWND)v28, 0LL, 0);
      if ( !MetaSprite )
      {
LABEL_43:
        SPRITELOCK::~SPRITELOCK((__int64)&v43);
        v31 = i != 0;
        goto LABEL_44;
      }
      i = *((_QWORD *)MetaSprite + 3);
    }
    else if ( v28 )
    {
      for ( i = *(_QWORD *)(v52 + 88);
            i && (*(Gre::Base **)(i + 72) != v28 || (*(_DWORD *)i & 0x400) != 0);
            i = *(_QWORD *)(i + 24) )
      {
        ;
      }
    }
    if ( i )
    {
      v29 = *(_DWORD *)(i + 224);
    }
    goto LABEL_43;
  }
  *a4 = 0LL;
  return 0LL;
}
