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
  struct tagMENU *v12; // rcx
  BOOL v13; // r14d
  int v14; // r15d
  __int64 *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 *v18; // rcx
  __int64 v19; // rcx
  __int64 *v20; // rcx
  __int64 *v21; // rcx
  __int64 v22; // rdx
  RECT BugCheckParameter3; // [rsp+50h] [rbp-B0h] BYREF
  RECT v25; // [rsp+60h] [rbp-A0h] BYREF
  ULONG_PTR v26[2]; // [rsp+70h] [rbp-90h] BYREF
  int v27; // [rsp+80h] [rbp-80h]
  __int64 v28; // [rsp+B0h] [rbp-50h]
  __int64 v29; // [rsp+B8h] [rbp-48h]
  int v30; // [rsp+C0h] [rbp-40h]
  char v31[56]; // [rsp+C8h] [rbp-38h] BYREF

  v7 = (const struct tagTHREADINFO **)a7;
  memset_0(v26, 0, 0x90uLL);
  v12 = (struct tagMENU *)a3[2];
  v13 = 1;
  if ( !v12 )
  {
    v12 = (struct tagMENU *)**a3;
  }
  v14 = MNIsUAHMenu(v12);
  LOBYTE(v15) = MNInitDrawItemStruct(a1, a2, (__int64 ***)a3, a4, a5, a6, (__int64)v26);
  v16 = (__int64)*a3;
  if ( *(_QWORD *)(**a3 + 80) )
  {
    v16 = *(_QWORD *)a4;
    if ( (**(_DWORD **)a4 & 0x100) != 0 || *(_QWORD *)(v16 + 96) == -1LL )
    {
      Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(&BugCheckParameter3, *(_QWORD *)(**a3 + 80));
      xxxSendTransformableMessageTimeout(*(const struct tagTHREADINFO ***)(**a3 + 80), 43LL, 0LL, v26, 0, 0, 0LL, 1u, 1);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&BugCheckParameter3, v17);
      v18 = a3[2];
      if ( !v18 )
      {
        v18 = (__int64 *)**a3;
      }
      LOBYTE(v15) = -MNIspItemValid((__int64)v18, (__int64)a4);
      v16 = (unsigned int)-((_BYTE)v15 != 0);
      v13 = (_BYTE)v15 != 0;
    }
  }
  if ( v14 )
  {
    if ( a7 || (v15 = *a3, v16 = **a3, (v7 = *(const struct tagTHREADINFO ***)(v16 + 80)) != 0LL) )
    {
      v19 = *(unsigned int *)(W32GetUserSessionState(v16) + 54356);
      if ( (v19 & 0x20) != 0 || *(int *)(W32GetUserSessionState(v19) + 54356) >= 0 )
      {
        v27 &= ~0x100u;
      }
      v20 = a3[2];
      if ( v20 || (v20 = (__int64 *)**a3) != 0LL )
      {
        v28 = *v20;
      }
      else
      {
        v28 = 0LL;
      }
      v29 = a1;
      v30 = *(_DWORD *)(v20[5] + 40);
      if ( v13 )
      {
        v21 = a3[2];
        if ( !v21 )
        {
          v21 = (__int64 *)**a3;
        }
        MNInitUAHMenuItem((__int64)v21, (__int64)a4, (__int64)v31);
      }
      Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(&v25, (__int64)v7);
      xxxSendTransformableMessageTimeout(v7, 146LL, 0LL, v26, 0, 0, 0LL, 1u, 1);
      LOBYTE(v15) = Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&v25, v22);
    }
  }
  return (char)v15;
}
