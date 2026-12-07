/*
 * XREFs of xxxDDETrackWindowDying
 * Callers:
 *     ?xxxFreeWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagCURSOR@@$00$00@@QEAAPEAUtagCURSOR@@XZ
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagMENU@@$0A@$00@@QEAAPEAUtagMENU@@XZ
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockBase@UtagDDECONV@@$0A@$00@@QEAA@XZ
 *     ??1?$Win32HMThreadLockBase@UtagMONITOR@@$00$00@@QEAA@XZ
 *     ?_PostTransformableMessageExtended@@YAPEAUtagQMSG@@PEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@H@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UnlinkConv@@YAPEAUtagDDECONV@@PEAU1@@Z
 *     Feature_3758597435__private_IsEnabledDeviceUsageNoInline
 *     Feature_433841464__private_IsEnabledDeviceUsageNoInline
 *     GetAppCompatFlags2
 *     HMValidateHandleNoSecure
 *     PopAndFreeW32ThreadLock
 *     xxxFreeDdeConv
 */

void __fastcall xxxDDETrackWindowDying(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v4; // rbx
  __int64 v5; // r14
  struct tagTHREADINFO *v6; // rax
  struct tagTHREADINFO *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rax
  unsigned __int64 *v11; // rax
  unsigned __int64 v12; // r8
  __int64 v13; // rcx
  int v14; // ebx
  __int64 v15; // rsi
  struct tagTHREADINFO *v16; // rax
  struct tagTHREADINFO *v17; // rax
  int v18; // eax
  bool v19; // zf
  __int64 v20; // rdx
  struct tagDDECONV *v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rdx
  ULONG_PTR v25[2]; // [rsp+30h] [rbp-29h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+40h] [rbp-19h] BYREF
  __int128 v27; // [rsp+50h] [rbp-9h] BYREF
  __int64 v28; // [rsp+60h] [rbp+7h]
  __int128 v29; // [rsp+68h] [rbp+Fh] BYREF
  __int64 v30; // [rsp+78h] [rbp+1Fh]

  if ( a2 )
  {
    v2 = a2;
    do
    {
      if ( (unsigned int)Feature_3758597435__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( !((unsigned int)Feature_3758597435__private_IsEnabledDeviceUsageNoInline()
             ? HMValidateHandleNoSecure(*(_QWORD *)v2, 10) == v2
             : (*(_BYTE *)(_HMPheFromObject(v2) + 25) & 1) == 0) )
        {
          break;
        }
      }
      v4 = *(_QWORD *)(v2 + 24);
      v5 = 0LL;
      v6 = PtiCurrent();
      Win32HM_LockIntoThread<1>((__int64)v6, v4, (__int64 *)BugCheckParameter3);
      v7 = PtiCurrent();
      Win32HM_LockIntoThread<0>((__int64)v7, v2, v25);
      if ( (*(_DWORD *)(v2 + 80) & 2) == 0 )
      {
        if ( (GetAppCompatFlags2(1024LL, v8) & 0x20) == 0
          || (v9 = *(_QWORD *)(v2 + 48)) == 0
          || (v10 = *(_QWORD *)(v9 + 16), *(_DWORD *)(v10 + 680) > 0x400u)
          || (*(_DWORD *)(v10 + 696) & 0x20) == 0 )
        {
          if ( (unsigned int)Feature_433841464__private_IsEnabledDeviceUsageNoInline() )
          {
            *(_DWORD *)(v2 + 80) |= 2u;
          }
          v11 = *(unsigned __int64 **)(v2 + 40);
          if ( v11 )
          {
            v12 = *v11;
          }
          else
          {
            v12 = 0LL;
          }
          _PostTransformableMessageExtended(*(struct tagWND **)(v2 + 48), 0x3E1u, v12, 0LL, 0LL, 1);
        }
      }
      v13 = *(_QWORD *)(v2 + 32);
      if ( v13 )
      {
        if ( (*(_DWORD *)(v13 + 80) & 0xA) != 0 )
        {
          v5 = *(_QWORD *)(v13 + 72);
          v14 = 1;
          *(_QWORD *)(v13 + 72) = 0LL;
        }
        else
        {
          v14 = 0;
        }
        *(_DWORD *)(*(_QWORD *)(v2 + 32) + 80LL) |= 6u;
      }
      else
      {
        v14 = 1;
      }
      v15 = *(_QWORD *)(v2 + 72);
      *(_QWORD *)(v2 + 72) = 0LL;
      v30 = -1LL;
      v29 = 0LL;
      if ( v15 )
      {
        v16 = PtiCurrent();
        *(_QWORD *)&v29 = *((_QWORD *)v16 + 48);
        *((_QWORD *)v16 + 48) = &v29;
        *((_QWORD *)&v29 + 1) = v15;
        v30 = (__int64)xxxFreeListFree;
      }
      v28 = -1LL;
      v27 = 0LL;
      if ( v5 )
      {
        v17 = PtiCurrent();
        *(_QWORD *)&v27 = *((_QWORD *)v17 + 48);
        *((_QWORD *)v17 + 48) = &v27;
        *((_QWORD *)&v27 + 1) = v5;
        v28 = (__int64)xxxFreeListFree;
      }
      if ( (v18 = *(_DWORD *)(v2 + 80), (v18 & 2) != 0) && v14 || (v18 & 4) != 0 )
      {
        if ( (unsigned int)Feature_3758597435__private_IsEnabledDeviceUsageNoInline() )
        {
          v19 = HMValidateHandleNoSecure(*(_QWORD *)v2, 10) == v2;
        }
        else
        {
          v19 = (*(_BYTE *)(_HMPheFromObject(v2) + 25) & 1) == 0;
        }
        if ( v19 )
        {
          *(_QWORD *)(v2 + 32) = xxxFreeDdeConv(*(struct tagDDECONV **)(v2 + 32), v20);
        }
        v21 = (struct tagDDECONV *)Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(v25, v20);
        if ( v21 )
        {
          xxxFreeDdeConv(v21, v22);
        }
      }
      else
      {
        UnlinkConv((struct tagDDECONV *)v2, v8);
        Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(v25, v23);
      }
      v2 = Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v22);
      if ( v28 != -1 )
      {
        PopAndFreeW32ThreadLock(&v27, v24);
        v28 = -1LL;
      }
      if ( v30 != -1 )
      {
        PopAndFreeW32ThreadLock(&v29, v24);
        v30 = -1LL;
      }
      Win32HMThreadLockBase<tagDDECONV,0,1>::~Win32HMThreadLockBase<tagDDECONV,0,1>(v25);
      Win32HMThreadLockBase<tagMONITOR,1,1>::~Win32HMThreadLockBase<tagMONITOR,1,1>(BugCheckParameter3);
    }
    while ( v2 );
  }
}
