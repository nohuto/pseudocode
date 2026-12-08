/*
 * XREFs of ?xxxSendMenuDrawItemMessage@@YAXPEAUHDC__@@IAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@HHPEAUtagWND@@@Z
 * Callers:
 *     xxxDrawMenuBarUnderlines
 *     xxxDrawMenuItem
 *     xxxRealDrawMenuItem
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?MNInitDrawItemStruct@@YAXPEAUHDC__@@IAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@HHPEAUtagDRAWITEMSTRUCT@@@Z
 *     ?MNIsUAHMenu@@YAHPEAUtagMENU@@@Z
 *     __security_check_cookie
 *     memset_0
 *     MNInitUAHMenuItem
 *     MNIspItemValid
 *     xxxSendTransformableMessageTimeout
 */

char __fastcall xxxSendMenuDrawItemMessage(
        __int64 a1,
        int a2,
        __int64 **a3,
        struct tagITEM *a4,
        int a5,
        int a6,
        struct tagWND *a7)
{
  const struct tagTHREADINFO **v7; // rdi
  __int64 v12; // rdx
  struct tagMENU *v13; // rcx
  BOOL v14; // r14d
  int v15; // r15d
  __int64 *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 *v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 *v23; // rcx
  __int64 *v24; // rcx
  __int64 v25; // rdx
  RECT BugCheckParameter3; // [rsp+50h] [rbp-B0h] BYREF
  RECT v28; // [rsp+60h] [rbp-A0h] BYREF
  ULONG_PTR v29[2]; // [rsp+70h] [rbp-90h] BYREF
  int v30; // [rsp+80h] [rbp-80h]
  __int64 v31; // [rsp+B0h] [rbp-50h]
  __int64 v32; // [rsp+B8h] [rbp-48h]
  int v33; // [rsp+C0h] [rbp-40h]
  char v34[56]; // [rsp+C8h] [rbp-38h] BYREF

  v7 = (const struct tagTHREADINFO **)a7;
  memset_0(v29, 0, 0x90uLL);
  v13 = (struct tagMENU *)a3[2];
  v14 = 1;
  if ( !v13 )
  {
    v13 = (struct tagMENU *)**a3;
  }
  v15 = MNIsUAHMenu(v13, v12);
  LOBYTE(v16) = MNInitDrawItemStruct(a1, a2, (__int64 ***)a3, a4, a5, a6, (__int64)v29);
  v17 = (__int64)*a3;
  v18 = **a3;
  if ( *(_QWORD *)(v18 + 80) )
  {
    v17 = *(_QWORD *)a4;
    if ( (**(_DWORD **)a4 & 0x100) != 0 || *(_QWORD *)(v17 + 96) == -1LL )
    {
      Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(&BugCheckParameter3, *(_QWORD *)(**a3 + 80));
      xxxSendTransformableMessageTimeout(*(const struct tagTHREADINFO ***)(**a3 + 80), 43LL, 0LL, v29, 0, 0, 0LL, 1, 1);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&BugCheckParameter3, v19);
      v20 = a3[2];
      if ( !v20 )
      {
        v20 = (__int64 *)**a3;
      }
      LOBYTE(v16) = -MNIspItemValid((__int64)v20, (__int64)a4);
      v17 = (unsigned int)-((_BYTE)v16 != 0);
      v14 = (_BYTE)v16 != 0;
    }
  }
  if ( v15 )
  {
    if ( a7 || (v16 = *a3, v17 = **a3, (v7 = *(const struct tagTHREADINFO ***)(v17 + 80)) != 0LL) )
    {
      v22 = *(unsigned int *)(W32GetUserSessionState(v17, v18) + 54356);
      if ( (v22 & 0x20) != 0 || *(int *)(W32GetUserSessionState(v22, v21) + 54356) >= 0 )
      {
        v30 &= ~0x100u;
      }
      v23 = a3[2];
      if ( v23 || (v23 = (__int64 *)**a3) != 0LL )
      {
        v31 = *v23;
      }
      else
      {
        v31 = 0LL;
      }
      v32 = a1;
      v33 = *(_DWORD *)(v23[5] + 40);
      if ( v14 )
      {
        v24 = a3[2];
        if ( !v24 )
        {
          v24 = (__int64 *)**a3;
        }
        MNInitUAHMenuItem((__int64)v24, (__int64)a4, (__int64)v34);
      }
      Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(&v28, (__int64)v7);
      xxxSendTransformableMessageTimeout(v7, 146LL, 0LL, v29, 0, 0, 0LL, 1, 1);
      LOBYTE(v16) = Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&v28, v25);
    }
  }
  return (char)v16;
}
