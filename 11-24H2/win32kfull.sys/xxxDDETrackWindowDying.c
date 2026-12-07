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
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  bool v6; // zf
  __int64 v7; // rbx
  __int64 v8; // r14
  struct tagTHREADINFO *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct tagTHREADINFO *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rax
  unsigned __int64 *v16; // rax
  unsigned __int64 v17; // r8
  __int128 *v18; // rcx
  int v19; // ebx
  __int64 v20; // rsi
  struct tagTHREADINFO *v21; // rax
  struct tagTHREADINFO *v22; // rax
  int v23; // eax
  __int64 v24; // rdx
  bool v25; // zf
  __int64 v26; // rdx
  struct tagDDECONV *v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // rdx
  ULONG_PTR v32[2]; // [rsp+30h] [rbp-29h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+40h] [rbp-19h] BYREF
  __int128 v34; // [rsp+50h] [rbp-9h] BYREF
  __int64 v35; // [rsp+60h] [rbp+7h]
  __int128 v36; // [rsp+68h] [rbp+Fh] BYREF
  __int64 v37; // [rsp+78h] [rbp+1Fh]

  if ( a2 )
  {
    v2 = a2;
    do
    {
      if ( (unsigned int)Feature_3758597435__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( (unsigned int)Feature_3758597435__private_IsEnabledDeviceUsageNoInline() )
        {
          LOBYTE(v5) = 10;
          v6 = HMValidateHandleNoSecure(*(_QWORD *)v2, v5) == v2;
        }
        else
        {
          v6 = (*(_BYTE *)(_HMPheFromObject(v2) + 25) & 1) == 0;
        }
        if ( !v6 )
        {
          break;
        }
      }
      v7 = *(_QWORD *)(v2 + 24);
      v8 = 0LL;
      v9 = PtiCurrent(v4, v3);
      Win32HM_LockIntoThread<1>((__int64)v9, v7, (__int64 *)BugCheckParameter3);
      v12 = PtiCurrent(v11, v10);
      Win32HM_LockIntoThread<0>((__int64)v12, v2, v32);
      if ( (*(_DWORD *)(v2 + 80) & 2) == 0 )
      {
        if ( (GetAppCompatFlags2(1024LL, v13) & 0x20) == 0
          || (v14 = *(_QWORD *)(v2 + 48)) == 0
          || (v15 = *(_QWORD *)(v14 + 16), *(_DWORD *)(v15 + 680) > 0x400u)
          || (*(_DWORD *)(v15 + 696) & 0x20) == 0 )
        {
          if ( (unsigned int)Feature_433841464__private_IsEnabledDeviceUsageNoInline() )
          {
            *(_DWORD *)(v2 + 80) |= 2u;
          }
          v16 = *(unsigned __int64 **)(v2 + 40);
          if ( v16 )
          {
            v17 = *v16;
          }
          else
          {
            v17 = 0LL;
          }
          _PostTransformableMessageExtended(*(struct tagWND **)(v2 + 48), 0x3E1u, v17, 0LL, 0LL, 1);
        }
      }
      v18 = *(__int128 **)(v2 + 32);
      if ( v18 )
      {
        if ( (v18[5] & 0xA) != 0 )
        {
          v8 = *((_QWORD *)v18 + 9);
          v19 = 1;
          *((_QWORD *)v18 + 9) = 0LL;
        }
        else
        {
          v19 = 0;
        }
        *(_DWORD *)(*(_QWORD *)(v2 + 32) + 80LL) |= 6u;
      }
      else
      {
        v19 = 1;
      }
      v20 = *(_QWORD *)(v2 + 72);
      *(_QWORD *)(v2 + 72) = 0LL;
      v37 = -1LL;
      v36 = 0LL;
      if ( v20 )
      {
        v21 = PtiCurrent((__int64)v18, v13);
        *(_QWORD *)&v36 = *((_QWORD *)v21 + 48);
        v18 = &v36;
        *((_QWORD *)v21 + 48) = &v36;
        *((_QWORD *)&v36 + 1) = v20;
        v37 = (__int64)xxxFreeListFree;
      }
      v35 = -1LL;
      v34 = 0LL;
      if ( v8 )
      {
        v22 = PtiCurrent((__int64)v18, v13);
        *(_QWORD *)&v34 = *((_QWORD *)v22 + 48);
        *((_QWORD *)v22 + 48) = &v34;
        *((_QWORD *)&v34 + 1) = v8;
        v35 = (__int64)xxxFreeListFree;
      }
      if ( (v23 = *(_DWORD *)(v2 + 80), (v23 & 2) != 0) && v19 || (v23 & 4) != 0 )
      {
        if ( (unsigned int)Feature_3758597435__private_IsEnabledDeviceUsageNoInline() )
        {
          LOBYTE(v24) = 10;
          v25 = HMValidateHandleNoSecure(*(_QWORD *)v2, v24) == v2;
        }
        else
        {
          v25 = (*(_BYTE *)(_HMPheFromObject(v2) + 25) & 1) == 0;
        }
        if ( v25 )
        {
          *(_QWORD *)(v2 + 32) = xxxFreeDdeConv(*(struct tagDDECONV **)(v2 + 32));
        }
        v27 = (struct tagDDECONV *)Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(v32, v26);
        if ( v27 )
        {
          xxxFreeDdeConv(v27);
        }
      }
      else
      {
        UnlinkConv((struct tagDDECONV *)v2);
        Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(v32, v29);
      }
      v2 = Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v28);
      if ( v35 != -1 )
      {
        PopAndFreeW32ThreadLock(&v34, v30);
        v35 = -1LL;
      }
      if ( v37 != -1 )
      {
        PopAndFreeW32ThreadLock(&v36, v30);
        v37 = -1LL;
      }
      Win32HMThreadLockBase<tagDDECONV,0,1>::~Win32HMThreadLockBase<tagDDECONV,0,1>(v32, v30);
      Win32HMThreadLockBase<tagMONITOR,1,1>::~Win32HMThreadLockBase<tagMONITOR,1,1>(BugCheckParameter3, v31);
    }
    while ( v2 );
  }
}
