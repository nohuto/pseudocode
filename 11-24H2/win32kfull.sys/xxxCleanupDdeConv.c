/*
 * XREFs of ?xxxCleanupDdeConv@@YAXPEAUtagWND@@@Z
 * Callers:
 *     xxxDDETrackGetMessageHook
 * Callees:
 *     ??$ManualLock@X@?$Win32HMThreadLockBase@UtagDDECONV@@$0A@$00@@QEAAXPEAUtagDDECONV@@@Z
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagMENU@@$0A@$00@@QEAAPEAUtagMENU@@XZ
 *     ??1?$Win32HMThreadLockBase@UtagDDECONV@@$0A@$00@@QEAA@XZ
 *     ?xxxFreeListFree@@YAXPEAUtagFREELIST@@@Z
 *     _GetProp
 *     Feature_3758597435__private_IsEnabledDeviceUsageNoInline
 *     Feature_433841464__private_IsEnabledDeviceUsageNoInline
 *     HMValidateHandleNoSecure
 *     xxxFreeDdeConv
 */

void __fastcall xxxCleanupDdeConv(struct tagWND *a1)
{
  __int64 UserSessionState; // rax
  __int64 i; // rbx
  int IsEnabledDeviceUsageNoInline; // eax
  int v5; // edx
  int v6; // edi
  struct tagFREELIST *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx
  ULONG_PTR *v11; // rcx
  int v12; // edi
  struct tagFREELIST *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+20h] [rbp-28h] BYREF
  ULONG_PTR v17[3]; // [rsp+30h] [rbp-18h] BYREF

LABEL_1:
  UserSessionState = W32GetUserSessionState(a1);
  for ( i = GetProp((__int64)a1, *(unsigned __int16 *)(UserSessionState + 42536), 1u); i; i = *(_QWORD *)(i + 24) )
  {
    IsEnabledDeviceUsageNoInline = Feature_433841464__private_IsEnabledDeviceUsageNoInline();
    v5 = *(_DWORD *)(i + 80);
    if ( IsEnabledDeviceUsageNoInline )
    {
      if ( (v5 & 5) == 5 && (v5 & 0xA) != 0 && (*(_DWORD *)(*(_QWORD *)(i + 32) + 80LL) & 0xA) != 0 )
      {
        BugCheckParameter3[1] = 0LL;
        BugCheckParameter3[0] = -1LL;
        if ( *(_QWORD *)(i + 72) )
        {
          v6 = 1;
          Win32HMThreadLockBase<tagDDECONV,0,1>::ManualLock<void>(BugCheckParameter3, i);
          v7 = *(struct tagFREELIST **)(i + 72);
          *(_QWORD *)(i + 72) = 0LL;
          xxxFreeListFree(v7, v8);
        }
        else
        {
          v6 = 0;
        }
        if ( (unsigned int)Feature_3758597435__private_IsEnabledDeviceUsageNoInline() )
        {
          LOBYTE(v9) = 10;
          if ( HMValidateHandleNoSecure(*(_QWORD *)i, v9) == i )
          {
            goto LABEL_16;
          }
        }
        else
        {
          if ( (*(_BYTE *)(_HMPheFromObject(i) + 25) & 1) != 0 )
          {
            goto LABEL_17;
          }
LABEL_16:
          *(_QWORD *)(i + 32) = xxxFreeDdeConv(*(struct tagDDECONV **)(i + 32));
          xxxFreeDdeConv((struct tagDDECONV *)i);
        }
LABEL_17:
        if ( v6 )
        {
          Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(BugCheckParameter3, v10);
        }
        v11 = BugCheckParameter3;
LABEL_20:
        Win32HMThreadLockBase<tagDDECONV,0,1>::~Win32HMThreadLockBase<tagDDECONV,0,1>(v11, v10);
        goto LABEL_1;
      }
    }
    else if ( (v5 & 7) == 7 && (*(_DWORD *)(*(_QWORD *)(i + 32) + 80LL) & 2) != 0 )
    {
      v17[1] = 0LL;
      v17[0] = -1LL;
      if ( *(_QWORD *)(i + 72) )
      {
        v12 = 1;
        Win32HMThreadLockBase<tagDDECONV,0,1>::ManualLock<void>(v17, i);
        v13 = *(struct tagFREELIST **)(i + 72);
        *(_QWORD *)(i + 72) = 0LL;
        xxxFreeListFree(v13, v14);
      }
      else
      {
        v12 = 0;
      }
      if ( (unsigned int)Feature_3758597435__private_IsEnabledDeviceUsageNoInline() )
      {
        LOBYTE(v15) = 10;
        if ( HMValidateHandleNoSecure(*(_QWORD *)i, v15) != i )
        {
          goto LABEL_29;
        }
      }
      else if ( (*(_BYTE *)(_HMPheFromObject(i) + 25) & 1) != 0 )
      {
LABEL_29:
        if ( v12 )
        {
          Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(v17, v10);
        }
        v11 = v17;
        goto LABEL_20;
      }
      *(_QWORD *)(i + 32) = xxxFreeDdeConv(*(struct tagDDECONV **)(i + 32));
      xxxFreeDdeConv((struct tagDDECONV *)i);
      goto LABEL_29;
    }
  }
}
