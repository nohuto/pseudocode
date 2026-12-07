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
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // r13
  unsigned int v9; // r12d
  int v10; // eax
  int v11; // eax
  int v12; // eax
  __int64 v13; // r15
  int v14; // ecx
  int v15; // edi
  int v16; // ebx
  SHORT KeyState; // ax
  unsigned __int8 v18; // di
  SHORT v19; // ax
  __int64 v20; // rcx
  unsigned __int8 v21; // dl
  char v22; // r14
  unsigned __int64 v23; // r15
  int v24; // ebx
  bool v25; // di
  int v26; // eax
  __int64 v27; // r12
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 SysDesktopMenu; // rbx
  __int64 *v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rdx
  int v35; // r12d
  unsigned __int8 v37; // [rsp+54h] [rbp-25h]
  HMENU v38; // [rsp+58h] [rbp-21h] BYREF
  __int64 v39; // [rsp+60h] [rbp-19h]
  ULONG_PTR v40[2]; // [rsp+68h] [rbp-11h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+78h] [rbp-1h] BYREF
  unsigned __int64 **v42[9]; // [rsp+88h] [rbp+Fh] BYREF
  bool v44; // [rsp+F8h] [rbp+7Fh] BYREF

  v38 = 0LL;
  if ( (*(_BYTE *)(W32GetUserSessionState(a1, a2) + 15728) & 2) != 0 )
  {
    return 0LL;
  }
  v8 = a2 + 28;
  v9 = 0;
  v10 = SystoChar(*(_DWORD *)(a3 + 8), *(_QWORD *)(a3 + 24), v6, v7) - 256;
  if ( v10 )
  {
    v11 = v10 - 2;
    if ( !v11 )
    {
LABEL_6:
      v13 = 0LL;
      v39 = 0LL;
      goto LABEL_8;
    }
    v12 = v11 - 2;
    if ( v12 )
    {
      if ( v12 == 2 )
      {
        goto LABEL_6;
      }
      return 0LL;
    }
  }
  v13 = 1LL;
  v39 = 1LL;
LABEL_8:
  if ( *((_QWORD *)PtiCurrent() + 60)
    && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)PtiCurrent() + 60) + 48LL) + 32LL) + 80LL) & 1) != 0
    && _GetKeyState(165) < 0 )
  {
    v14 = 163;
    v15 = 164;
  }
  else
  {
    v15 = 18;
    v14 = 17;
  }
  v16 = (_GetKeyState(v14) >> 31) & 8;
  KeyState = _GetKeyState(v15);
  v18 = v16 | 0x10;
  if ( KeyState >= 0 )
  {
    v18 = v16;
  }
  v19 = _GetKeyState(16);
  v20 = a3;
  v21 = v18 | 4;
  if ( v19 >= 0 )
  {
    v21 = v18;
  }
  v37 = v21;
  do
  {
    v22 = *(_BYTE *)v8;
    if ( *(unsigned __int16 *)(v8 + 2) == *(_QWORD *)(v20 + 16)
      && (_DWORD)v13 == (v22 & 1)
      && (!v13 || (((unsigned __int8)v22 ^ v21) & 0xC) == 0)
      && (((unsigned __int8)v22 ^ v21) & 0x10) == 0 )
    {
      v23 = *(unsigned __int16 *)(v8 + 4);
      v24 = 0;
      v25 = 0;
      v44 = 0;
      if ( (_DWORD)v23 )
      {
        if ( AreUserModeMenusEnabled() )
        {
          v26 = Menus::xxxAccelerateMenu(a1, v23, &v38, &v44);
          v25 = v44;
          v24 = v26;
        }
        else
        {
          v24 = 0;
          v27 = *((_QWORD *)a1 + 21);
          if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x40) == 0 )
          {
            Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(
              BugCheckParameter3,
              *((_QWORD *)a1 + 21));
            SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v42, v27);
            v24 = xxxTA_AccelerateMenu((const struct tagTHREADINFO **)a1, v42, v23, (unsigned __int64 *)&v38);
            SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v42, v28);
            Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v29);
          }
          v30 = *((_QWORD *)a1 + 5);
          if ( (*(_BYTE *)(v30 + 31) & 0x40) != 0 || !v24 )
          {
            SysDesktopMenu = *((_QWORD *)a1 + 20);
            v40[0] = -1LL;
            v40[1] = 0LL;
            if ( SysDesktopMenu || (*(_BYTE *)(v30 + 30) & 8) == 0 )
            {
              Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)v40, SysDesktopMenu);
            }
            else
            {
              v32 = (__int64 *)(*((_QWORD *)a1 + 3) + 56LL);
              SysDesktopMenu = *v32;
              if ( !*v32 )
              {
                SysDesktopMenu = xxxLoadSysDesktopMenu(v32, 16LL);
              }
              Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)v40, SysDesktopMenu);
              xxxSetSysMenu(a1, v33);
            }
            SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v42, SysDesktopMenu);
            v24 = xxxTA_AccelerateMenu((const struct tagTHREADINFO **)a1, v42, v23, (unsigned __int64 *)&v38);
            SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v42, v34);
            if ( v24 )
            {
              v25 = 1;
            }
            Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v40);
          }
        }
      }
      v35 = *(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 8;
      if ( (v24 & 1) == 0
        && (!v24
         || ((*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x20) == 0 || v25)
         && !*(_QWORD *)(*((_QWORD *)PtiCurrent() + 59) + 128LL)
         && !v35) )
      {
        if ( v25 )
        {
          xxxSendTransformableMessage((const struct tagTHREADINFO **)a1, 274LL, v23, (ULONG_PTR *)0x10000, 0);
        }
        else
        {
          xxxSendTransformableMessageTimeout(
            (const struct tagTHREADINFO **)a1,
            273LL,
            v23 | 0x10000,
            0LL,
            0,
            0,
            0LL,
            1,
            1);
        }
        v22 = 0x80;
      }
      if ( v38 )
      {
        xxxSendTransformableMessageTimeout(
          (const struct tagTHREADINFO **)a1,
          293LL,
          (unsigned __int64)v38,
          0LL,
          0,
          0,
          0LL,
          1,
          1);
        v38 = 0LL;
      }
      v21 = v37;
      v20 = a3;
      v9 = 1;
    }
    v8 += 6LL;
    if ( v22 < 0 )
    {
      break;
    }
    v13 = v39;
  }
  while ( !v9 );
  return v9;
}
