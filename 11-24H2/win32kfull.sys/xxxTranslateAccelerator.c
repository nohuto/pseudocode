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
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // eax
  int v12; // eax
  __int64 v13; // r15
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // ecx
  int v17; // edi
  int v18; // ebx
  SHORT KeyState; // ax
  unsigned int v20; // edi
  SHORT v21; // ax
  __int64 v22; // rcx
  __int64 v23; // rdx
  char v24; // r14
  __int64 v25; // r15
  int v26; // ebx
  bool v27; // di
  int v28; // eax
  __int64 v29; // r12
  __int64 v30; // rdx
  __int64 v31; // rdx
  __int64 v32; // rcx
  struct _HEAD *SysDesktopMenu; // rbx
  struct _HEAD **v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rdx
  __int64 v37; // rdx
  __int64 v38; // rcx
  int v39; // r12d
  unsigned int v41; // [rsp+54h] [rbp-25h]
  HMENU v42; // [rsp+58h] [rbp-21h] BYREF
  __int64 v43; // [rsp+60h] [rbp-19h]
  ULONG_PTR v44[2]; // [rsp+68h] [rbp-11h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+78h] [rbp-1h] BYREF
  unsigned __int64 **v46[9]; // [rsp+88h] [rbp+Fh] BYREF
  bool v48; // [rsp+F8h] [rbp+7Fh] BYREF

  v42 = 0LL;
  if ( (*(_BYTE *)(W32GetUserSessionState(a1) + 15728) & 2) != 0 )
  {
    return 0LL;
  }
  v6 = a2 + 28;
  v7 = 0;
  v8 = SystoChar(*(_DWORD *)(a3 + 8), *(_QWORD *)(a3 + 24)) - 256;
  if ( v8 )
  {
    v11 = v8 - 2;
    if ( !v11 )
    {
LABEL_6:
      v13 = 0LL;
      v43 = 0LL;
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
  v43 = 1LL;
LABEL_8:
  if ( *((_QWORD *)PtiCurrent(v10, v9) + 60)
    && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)PtiCurrent(v15, v14) + 60) + 48LL) + 32LL) + 80LL) & 1) != 0
    && _GetKeyState(165) < 0 )
  {
    v16 = 163;
    v17 = 164;
  }
  else
  {
    v17 = 18;
    v16 = 17;
  }
  v18 = (_GetKeyState(v16) >> 31) & 8;
  KeyState = _GetKeyState(v17);
  v20 = v18 | 0x10;
  if ( KeyState >= 0 )
  {
    v20 = v18;
  }
  v21 = _GetKeyState(16);
  v22 = a3;
  v23 = v20 | 4;
  if ( v21 >= 0 )
  {
    v23 = v20;
  }
  v41 = v23;
  do
  {
    v24 = *(_BYTE *)v6;
    if ( *(unsigned __int16 *)(v6 + 2) == *(_QWORD *)(v22 + 16)
      && (_DWORD)v13 == (v24 & 1)
      && (!v13 || (((unsigned __int8)v24 ^ (unsigned __int8)v23) & 0xC) == 0)
      && (((unsigned __int8)v24 ^ (unsigned __int8)v23) & 0x10) == 0 )
    {
      v25 = *(unsigned __int16 *)(v6 + 4);
      v26 = 0;
      v27 = 0;
      v48 = 0;
      if ( (_DWORD)v25 )
      {
        if ( AreUserModeMenusEnabled() )
        {
          v28 = Menus::xxxAccelerateMenu(a1, v25, &v42, &v48);
          v27 = v48;
          v26 = v28;
        }
        else
        {
          v26 = 0;
          v29 = *((_QWORD *)a1 + 21);
          if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x40) == 0 )
          {
            Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(
              BugCheckParameter3,
              *((_QWORD *)a1 + 21));
            SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v46, v29);
            v26 = xxxTA_AccelerateMenu((const struct tagTHREADINFO **)a1, v46, v25, (unsigned __int64 *)&v42);
            SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v46, v30);
            Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v31);
          }
          v32 = *((_QWORD *)a1 + 5);
          if ( (*(_BYTE *)(v32 + 31) & 0x40) != 0 || !v26 )
          {
            SysDesktopMenu = (struct _HEAD *)*((_QWORD *)a1 + 20);
            v44[0] = -1LL;
            v44[1] = 0LL;
            if ( SysDesktopMenu || (*(_BYTE *)(v32 + 30) & 8) == 0 )
            {
              Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)v44, (__int64)SysDesktopMenu);
            }
            else
            {
              v34 = (struct _HEAD **)(*((_QWORD *)a1 + 3) + 56LL);
              SysDesktopMenu = *v34;
              if ( !*v34 )
              {
                SysDesktopMenu = xxxLoadSysDesktopMenu(v34, 16LL);
              }
              Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)v44, (__int64)SysDesktopMenu);
              xxxSetSysMenu(a1, v35);
            }
            SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v46, (__int64)SysDesktopMenu);
            v26 = xxxTA_AccelerateMenu((const struct tagTHREADINFO **)a1, v46, v25, (unsigned __int64 *)&v42);
            SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v46, v36);
            if ( v26 )
            {
              v27 = 1;
            }
            Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v44, v37);
          }
        }
      }
      v38 = *(unsigned __int8 *)(*((_QWORD *)a1 + 5) + 31LL);
      v39 = *(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 8;
      if ( (v26 & 1) == 0
        && (!v26 || ((v38 & 0x20) == 0 || v27) && !*(_QWORD *)(*((_QWORD *)PtiCurrent(v38, v23) + 59) + 128LL) && !v39) )
      {
        if ( v27 )
        {
          xxxSendTransformableMessage(a1, 0x112u, v25, 0x10000LL, 0);
        }
        else
        {
          xxxSendTransformableMessageTimeout(
            (const struct tagTHREADINFO **)a1,
            273LL,
            v25 | 0x10000,
            0LL,
            0,
            0,
            0LL,
            1u,
            1);
        }
        v24 = 0x80;
      }
      if ( v42 )
      {
        xxxSendTransformableMessageTimeout(
          (const struct tagTHREADINFO **)a1,
          293LL,
          (unsigned __int64)v42,
          0LL,
          0,
          0,
          0LL,
          1u,
          1);
        v42 = 0LL;
      }
      v23 = v41;
      v22 = a3;
      v7 = 1;
    }
    v6 += 6LL;
    if ( v24 < 0 )
    {
      break;
    }
    v13 = v43;
  }
  while ( !v7 );
  return v7;
}
