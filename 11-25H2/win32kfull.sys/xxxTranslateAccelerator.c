/*
 * XREFs of xxxTranslateAccelerator
 * Callers:
 *     NtUserTranslateAccelerator
 * Callees:
 *     ??$ManualLock@X@?$Win32HMThreadLockBase@UtagMENU@@$00$00@@QEAAXPEAUtagMENU@@@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@PEAUtagMENU@@@Z
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxAccelerateMenu@Menus@@YAIPEAUtagWND@@IPEAPEAUHMENU__@@PEA_N@Z
 *     ?xxxTA_AccelerateMenu@@YAIQEAUtagWND@@AEBV?$SmartObjStackRef@UtagMENU@@@@IQEAPEAUHMENU__@@@Z
 *     AreUserModeMenusEnabled
 *     SystoChar
 *     xxxLoadSysDesktopMenu
 *     xxxSendTransformableMessage
 *     xxxSendTransformableMessageTimeout
 *     xxxSetSysMenu
 */

__int64 __fastcall xxxTranslateAccelerator(struct tagWND *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r13
  unsigned int v7; // r12d
  int v8; // eax
  int v9; // eax
  int v10; // eax
  __int64 v11; // r15
  int v12; // ecx
  int v13; // edi
  int v14; // ebx
  SHORT KeyState; // ax
  unsigned __int8 v16; // di
  SHORT v17; // ax
  __int64 v18; // rcx
  unsigned __int8 v19; // dl
  char v20; // r14
  unsigned __int64 v21; // r15
  int v22; // ebx
  bool v23; // di
  int v24; // eax
  __int64 v25; // r12
  __int64 v26; // rdx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 SysDesktopMenu; // rbx
  __int64 *v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rdx
  int v33; // r12d
  unsigned __int8 v35; // [rsp+54h] [rbp-25h]
  HMENU v36; // [rsp+58h] [rbp-21h] BYREF
  __int64 v37; // [rsp+60h] [rbp-19h]
  ULONG_PTR v38[2]; // [rsp+68h] [rbp-11h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+78h] [rbp-1h] BYREF
  unsigned __int64 **v40[9]; // [rsp+88h] [rbp+Fh] BYREF
  bool v42; // [rsp+F8h] [rbp+7Fh] BYREF

  v36 = 0LL;
  if ( (*(_BYTE *)(W32GetUserSessionState(a1, a2) + 15728) & 2) != 0 )
  {
    return 0LL;
  }
  v6 = a2 + 28;
  v7 = 0;
  v8 = SystoChar(*(_DWORD *)(a3 + 8), *(_QWORD *)(a3 + 24)) - 256;
  if ( v8 )
  {
    v9 = v8 - 2;
    if ( !v9 )
    {
LABEL_6:
      v11 = 0LL;
      v37 = 0LL;
      goto LABEL_8;
    }
    v10 = v9 - 2;
    if ( v10 )
    {
      if ( v10 == 2 )
      {
        goto LABEL_6;
      }
      return 0LL;
    }
  }
  v11 = 1LL;
  v37 = 1LL;
LABEL_8:
  if ( *((_QWORD *)PtiCurrent() + 60)
    && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)PtiCurrent() + 60) + 48LL) + 32LL) + 80LL) & 1) != 0
    && _GetKeyState(165) < 0 )
  {
    v12 = 163;
    v13 = 164;
  }
  else
  {
    v13 = 18;
    v12 = 17;
  }
  v14 = (_GetKeyState(v12) >> 31) & 8;
  KeyState = _GetKeyState(v13);
  v16 = v14 | 0x10;
  if ( KeyState >= 0 )
  {
    v16 = v14;
  }
  v17 = _GetKeyState(16);
  v18 = a3;
  v19 = v16 | 4;
  if ( v17 >= 0 )
  {
    v19 = v16;
  }
  v35 = v19;
  do
  {
    v20 = *(_BYTE *)v6;
    if ( *(unsigned __int16 *)(v6 + 2) == *(_QWORD *)(v18 + 16)
      && (_DWORD)v11 == (v20 & 1)
      && (!v11 || (((unsigned __int8)v20 ^ v19) & 0xC) == 0)
      && (((unsigned __int8)v20 ^ v19) & 0x10) == 0 )
    {
      v21 = *(unsigned __int16 *)(v6 + 4);
      v22 = 0;
      v23 = 0;
      v42 = 0;
      if ( (_DWORD)v21 )
      {
        if ( AreUserModeMenusEnabled() )
        {
          v24 = Menus::xxxAccelerateMenu(a1, v21, &v36, &v42);
          v23 = v42;
          v22 = v24;
        }
        else
        {
          v22 = 0;
          v25 = *((_QWORD *)a1 + 21);
          if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x40) == 0 )
          {
            Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(
              BugCheckParameter3,
              *((_QWORD *)a1 + 21));
            SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v40, v25);
            v22 = xxxTA_AccelerateMenu((const struct tagTHREADINFO **)a1, v40, v21, (unsigned __int64 *)&v36);
            SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v40, v26);
            Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v27);
          }
          v28 = *((_QWORD *)a1 + 5);
          if ( (*(_BYTE *)(v28 + 31) & 0x40) != 0 || !v22 )
          {
            SysDesktopMenu = *((_QWORD *)a1 + 20);
            v38[0] = -1LL;
            v38[1] = 0LL;
            if ( SysDesktopMenu || (*(_BYTE *)(v28 + 30) & 8) == 0 )
            {
              Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)v38, SysDesktopMenu);
            }
            else
            {
              v30 = (__int64 *)(*((_QWORD *)a1 + 3) + 56LL);
              SysDesktopMenu = *v30;
              if ( !*v30 )
              {
                SysDesktopMenu = xxxLoadSysDesktopMenu(v30, 16LL);
              }
              Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)v38, SysDesktopMenu);
              xxxSetSysMenu(a1, v31);
            }
            SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v40, SysDesktopMenu);
            v22 = xxxTA_AccelerateMenu((const struct tagTHREADINFO **)a1, v40, v21, (unsigned __int64 *)&v36);
            SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v40, v32);
            if ( v22 )
            {
              v23 = 1;
            }
            Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v38);
          }
        }
      }
      v33 = *(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 8;
      if ( (v22 & 1) == 0
        && (!v22
         || ((*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x20) == 0 || v23)
         && !*(_QWORD *)(*((_QWORD *)PtiCurrent() + 59) + 128LL)
         && !v33) )
      {
        if ( v23 )
        {
          xxxSendTransformableMessage((const struct tagTHREADINFO **)a1, 274LL, v21, (ULONG_PTR *)0x10000, 0);
        }
        else
        {
          xxxSendTransformableMessageTimeout(
            (const struct tagTHREADINFO **)a1,
            273LL,
            v21 | 0x10000,
            0LL,
            0,
            0,
            0LL,
            1,
            1);
        }
        v20 = 0x80;
      }
      if ( v36 )
      {
        xxxSendTransformableMessageTimeout(
          (const struct tagTHREADINFO **)a1,
          293LL,
          (unsigned __int64)v36,
          0LL,
          0,
          0,
          0LL,
          1,
          1);
        v36 = 0LL;
      }
      v19 = v35;
      v18 = a3;
      v7 = 1;
    }
    v6 += 6LL;
    if ( v20 < 0 )
    {
      break;
    }
    v11 = v37;
  }
  while ( !v7 );
  return v7;
}
