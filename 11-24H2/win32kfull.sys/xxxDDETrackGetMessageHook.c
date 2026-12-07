/*
 * XREFs of xxxDDETrackGetMessageHook
 * Callers:
 *     ?xxxReadPostMessage@@YAHPEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIH@Z
 *     SfnSENTDDEMSG
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagMENU@@$0A@$00@@QEAAPEAUtagMENU@@XZ
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockBase@UtagDDECONV@@$0A@$00@@QEAA@XZ
 *     ?FindDdeConv@@YAPEAUtagDDECONV@@PEAUtagWND@@0@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxCleanupDdeConv@@YAXPEAUtagWND@@@Z
 *     ?xxxFreeListFree@@YAXPEAUtagFREELIST@@@Z
 *     Feature_3758597435__private_IsEnabledDeviceUsageNoInline
 *     Feature_433841464__private_IsEnabledDeviceUsageNoInline
 *     FreeDdeXact
 *     GetAppCompatFlags2
 *     HMValidateCatHandleNoSecure
 *     HMValidateHandleNoRipNoIL
 *     HMValidateHandleNoSecure
 *     xxxClientCopyDDEOut1
 *     xxxFreeDdeConv
 */

void __fastcall xxxDDETrackGetMessageHook(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  struct tagWND *v4; // r14
  __int64 v5; // rdx
  struct tagWND *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rdx
  struct tagDDECONV *DdeConv; // rdi
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  bool v13; // zf
  struct tagTHREADINFO *v14; // rax
  __int64 v15; // rdx
  struct tagFREELIST *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rdx
  BOOL v19; // ecx
  struct tagDDECONV *v20; // rax
  __int64 v21; // rdx
  __int64 *v22; // r14
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdi
  int v27; // r12d
  struct tagTHREADINFO *v28; // rax
  __int64 v29; // r15
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rsi
  __int64 v33; // rdx
  ULONG_PTR v34[2]; // [rsp+20h] [rbp-30h] BYREF
  ULONG_PTR v35[2]; // [rsp+30h] [rbp-20h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+40h] [rbp-10h] BYREF

  if ( *(_DWORD *)(a1 + 8) == 993 )
  {
    v3 = ValidateHwnd(*(_QWORD *)a1);
    v4 = (struct tagWND *)v3;
    if ( !v3 )
    {
      return;
    }
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, v3);
    v6 = (struct tagWND *)HMValidateCatHandleNoSecure(*(_QWORD *)(a1 + 16), v5);
    if ( !v6 )
    {
      goto LABEL_22;
    }
    DdeConv = FindDdeConv(v4, v6);
    if ( !DdeConv )
    {
LABEL_24:
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v8);
      return;
    }
    IsEnabledDeviceUsageNoInline = Feature_433841464__private_IsEnabledDeviceUsageNoInline();
    v11 = *((unsigned int *)DdeConv + 20);
    if ( IsEnabledDeviceUsageNoInline )
    {
      if ( (v11 & 0xA) == 0 )
      {
        goto LABEL_21;
      }
      v12 = *(unsigned int *)(*((_QWORD *)DdeConv + 4) + 80LL);
      v13 = (v12 & 0xA) == 0;
    }
    else
    {
      if ( (v11 & 2) == 0 )
      {
        goto LABEL_21;
      }
      v12 = *(unsigned int *)(*((_QWORD *)DdeConv + 4) + 80LL);
      v13 = (v12 & 2) == 0;
    }
    if ( !v13 )
    {
      v14 = PtiCurrent(v12, v11);
      Win32HM_LockIntoThread<0>((__int64)v14, (__int64)DdeConv, v35);
      v16 = (struct tagFREELIST *)*((_QWORD *)DdeConv + 9);
      if ( v16 )
      {
        *((_QWORD *)DdeConv + 9) = 0LL;
        xxxFreeListFree(v16, v15);
      }
      if ( (unsigned int)Feature_3758597435__private_IsEnabledDeviceUsageNoInline() )
      {
        LOBYTE(v17) = 10;
        v19 = HMValidateHandleNoSecure(*(_QWORD *)DdeConv, v17) == (_QWORD)DdeConv;
      }
      else
      {
        v19 = (*(_BYTE *)(_HMPheFromObject((__int64)DdeConv) + 25) & 1) == 0;
      }
      if ( v19 )
      {
        *((_QWORD *)DdeConv + 4) = xxxFreeDdeConv(*((struct tagDDECONV **)DdeConv + 4));
      }
      v20 = (struct tagDDECONV *)Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(v35, v18);
      if ( v20 )
      {
        xxxFreeDdeConv(v20);
      }
      Win32HMThreadLockBase<tagDDECONV,0,1>::~Win32HMThreadLockBase<tagDDECONV,0,1>(v35, v21);
      goto LABEL_22;
    }
LABEL_21:
    v7 = (unsigned int)v11 | 8;
    *((_DWORD *)DdeConv + 20) = v7;
LABEL_22:
    if ( (GetAppCompatFlags2(39168LL, v7) & 0x2000) != 0 )
    {
      xxxCleanupDdeConv(v4);
    }
    goto LABEL_24;
  }
  v22 = (__int64 *)(a1 + 24);
  v23 = HMValidateHandleNoRipNoIL(*(_QWORD *)(a1 + 24), a2);
  v26 = v23;
  if ( v23 )
  {
    v27 = *(_DWORD *)(v23 + 64);
    v28 = PtiCurrent(v25, v24);
    Win32HM_LockIntoThread<0>((__int64)v28, v26, v34);
    v29 = *(_QWORD *)(v26 + 56);
    v30 = xxxClientCopyDDEOut1(v29);
    if ( v30 )
    {
      v32 = *(_QWORD *)(v29 + 24);
    }
    else
    {
      *(_DWORD *)(a1 + 8) = 993;
      v32 = 0LL;
    }
    *v22 = v30;
    if ( Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(v34, v31) )
    {
      if ( (v27 & 0x200) != 0 )
      {
        FreeDdeXact((struct _HEAD *)v26);
      }
      else if ( *(_QWORD *)(v26 + 40) )
      {
        *(_QWORD *)(v26 + 48) = v32;
      }
      else
      {
        *(_QWORD *)(v26 + 40) = v32;
      }
    }
    Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v34, v33);
  }
  else
  {
    *v22 = 0LL;
    *(_DWORD *)(a1 + 8) = 0;
  }
}
