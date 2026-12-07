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
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  int v14; // eax
  __int64 v15; // r15
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // ecx
  int v19; // edi
  int v20; // ebx
  SHORT KeyState; // ax
  unsigned int v22; // edi
  SHORT v23; // ax
  __int64 v24; // rcx
  __int64 v25; // rdx
  char v26; // r14
  __int64 v27; // r15
  int v28; // ebx
  bool v29; // di
  int v30; // eax
  __int64 v31; // r12
  __int64 v32; // rdx
  __int64 v33; // rdx
  __int64 v34; // rcx
  struct _HEAD *SysDesktopMenu; // rbx
  struct _HEAD **v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rdx
  __int64 v39; // rdx
  __int64 v40; // rcx
  int v41; // r12d
  unsigned int v43; // [rsp+54h] [rbp-25h]
  HMENU v44; // [rsp+58h] [rbp-21h] BYREF
  __int64 v45; // [rsp+60h] [rbp-19h]
  ULONG_PTR v46[2]; // [rsp+68h] [rbp-11h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+78h] [rbp-1h] BYREF
  unsigned __int64 **v48[9]; // [rsp+88h] [rbp+Fh] BYREF
  bool v50; // [rsp+F8h] [rbp+7Fh] BYREF

  v44 = 0LL;
  if ( (*(_BYTE *)(W32GetUserSessionState(a1) + 15728) & 2) != 0 )
  {
    return 0LL;
  }
  v8 = a2 + 28;
  v9 = 0;
  v10 = SystoChar(*(_DWORD *)(a3 + 8), *(_QWORD *)(a3 + 24), v6, v7) - 256;
  if ( v10 )
  {
    v13 = v10 - 2;
    if ( !v13 )
    {
LABEL_6:
      v15 = 0LL;
      v45 = 0LL;
      goto LABEL_8;
    }
    v14 = v13 - 2;
    if ( v14 )
    {
      if ( v14 == 2 )
      {
        goto LABEL_6;
      }
      return 0LL;
    }
  }
  v15 = 1LL;
  v45 = 1LL;
LABEL_8:
  if ( *((_QWORD *)PtiCurrent(v12, v11) + 60)
    && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)PtiCurrent(v17, v16) + 60) + 48LL) + 32LL) + 80LL) & 1) != 0
    && _GetKeyState(165) < 0 )
  {
    v18 = 163;
    v19 = 164;
  }
  else
  {
    v19 = 18;
    v18 = 17;
  }
  v20 = (_GetKeyState(v18) >> 31) & 8;
  KeyState = _GetKeyState(v19);
  v22 = v20 | 0x10;
  if ( KeyState >= 0 )
  {
    v22 = v20;
  }
  v23 = _GetKeyState(16);
  v24 = a3;
  v25 = v22 | 4;
  if ( v23 >= 0 )
  {
    v25 = v22;
  }
  v43 = v25;
  do
  {
    v26 = *(_BYTE *)v8;
    if ( *(unsigned __int16 *)(v8 + 2) == *(_QWORD *)(v24 + 16)
      && (_DWORD)v15 == (v26 & 1)
      && (!v15 || (((unsigned __int8)v26 ^ (unsigned __int8)v25) & 0xC) == 0)
      && (((unsigned __int8)v26 ^ (unsigned __int8)v25) & 0x10) == 0 )
    {
      v27 = *(unsigned __int16 *)(v8 + 4);
      v28 = 0;
      v29 = 0;
      v50 = 0;
      if ( (_DWORD)v27 )
      {
        if ( AreUserModeMenusEnabled() )
        {
          v30 = Menus::xxxAccelerateMenu(a1, v27, &v44, &v50);
          v29 = v50;
          v28 = v30;
        }
        else
        {
          v28 = 0;
          v31 = *((_QWORD *)a1 + 21);
          if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x40) == 0 )
          {
            Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(
              BugCheckParameter3,
              *((_QWORD *)a1 + 21));
            SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v48, v31);
            v28 = xxxTA_AccelerateMenu((const struct tagTHREADINFO **)a1, v48, v27, (unsigned __int64 *)&v44);
            SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v48, v32);
            Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v33);
          }
          v34 = *((_QWORD *)a1 + 5);
          if ( (*(_BYTE *)(v34 + 31) & 0x40) != 0 || !v28 )
          {
            SysDesktopMenu = (struct _HEAD *)*((_QWORD *)a1 + 20);
            v46[0] = -1LL;
            v46[1] = 0LL;
            if ( SysDesktopMenu || (*(_BYTE *)(v34 + 30) & 8) == 0 )
            {
              Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)v46, (__int64)SysDesktopMenu);
            }
            else
            {
              v36 = (struct _HEAD **)(*((_QWORD *)a1 + 3) + 56LL);
              SysDesktopMenu = *v36;
              if ( !*v36 )
              {
                SysDesktopMenu = xxxLoadSysDesktopMenu(v36, 16LL);
              }
              Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)v46, (__int64)SysDesktopMenu);
              xxxSetSysMenu(a1, v37);
            }
            SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v48, (__int64)SysDesktopMenu);
            v28 = xxxTA_AccelerateMenu((const struct tagTHREADINFO **)a1, v48, v27, (unsigned __int64 *)&v44);
            SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v48, v38);
            if ( v28 )
            {
              v29 = 1;
            }
            Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v46, v39);
          }
        }
      }
      v40 = *(unsigned __int8 *)(*((_QWORD *)a1 + 5) + 31LL);
      v41 = *(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 8;
      if ( (v28 & 1) == 0
        && (!v28 || ((v40 & 0x20) == 0 || v29) && !*(_QWORD *)(*((_QWORD *)PtiCurrent(v40, v25) + 59) + 128LL) && !v41) )
      {
        if ( v29 )
        {
          xxxSendTransformableMessage(a1, 0x112u, v27, 0x10000LL, 0);
        }
        else
        {
          xxxSendTransformableMessageTimeout(
            (const struct tagTHREADINFO **)a1,
            273LL,
            v27 | 0x10000,
            0LL,
            0,
            0,
            0LL,
            1u,
            1);
        }
        v26 = 0x80;
      }
      if ( v44 )
      {
        xxxSendTransformableMessageTimeout(
          (const struct tagTHREADINFO **)a1,
          293LL,
          (unsigned __int64)v44,
          0LL,
          0,
          0,
          0LL,
          1u,
          1);
        v44 = 0LL;
      }
      v25 = v43;
      v24 = a3;
      v9 = 1;
    }
    v8 += 6LL;
    if ( v26 < 0 )
    {
      break;
    }
    v15 = v45;
  }
  while ( !v9 );
  return v9;
}
