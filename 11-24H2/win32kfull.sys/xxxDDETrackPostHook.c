/*
 * XREFs of xxxDDETrackPostHook
 * Callers:
 *     ?_PostTransformableMessageExtended@@YAPEAUtagQMSG@@PEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@H@Z
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$0A@$0A@@@QEAA@XZ
 *     ?FindDdeConv@@YAPEAUtagDDECONV@@PEAUtagWND@@0@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxFreeListFree@@YAXPEAUtagFREELIST@@@Z
 *     ?xxxUnexpectedClientPost@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxUnexpectedServerPost@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     _guard_dispatch_icall
 *     Feature_3758597435__private_IsEnabledDeviceUsageNoInline
 *     Feature_433841464__private_IsEnabledDeviceUsageNoInline
 *     HMValidateHandleNoSecure
 *     UserSetLastError
 *     xxxClientFreeDDEHandle
 *     xxxClientGetDDEHookData
 *     xxxMessageEvent
 */

__int64 __fastcall xxxDDETrackPostHook(unsigned int *a1, struct tagWND *a2, __int64 a3, __int64 *a4)
{
  struct tagDDECONV *DdeConv; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rbx
  unsigned int v12; // ecx
  struct tagWND *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  struct tagTHREADINFO *v18; // rax
  struct tagTHREADINFO *v19; // rax
  struct tagFREELIST *v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rdx
  _BOOL8 v24; // rcx
  bool v25; // zf
  __int64 v26; // rax
  int v27; // eax
  __int64 v28; // rdx
  _BOOL8 v29; // rcx
  __int64 v30; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-68h] BYREF
  _OWORD v33[3]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v34; // [rsp+70h] [rbp-28h]

  DdeConv = 0LL;
  LODWORD(v11) = 2;
  if ( (*(_DWORD *)(W32GetUserSessionState(a1) + 54240) & 0x4000000) != 0 )
  {
    v12 = *a1;
    v34 = 0LL;
    memset(v33, 0, sizeof(v33));
    if ( v12 == 994 || v12 == 996 || v12 == 997 || v12 - 999 < 2 )
    {
      xxxClientGetDDEHookData(v12, *a4, (__int64)v33);
    }
    else
    {
      *(_QWORD *)&v33[0] = *(unsigned __int16 *)a4;
      *((_QWORD *)&v33[0] + 1) = *((unsigned __int16 *)a4 + 1);
    }
    xxxMessageEvent((__int64 *)a2, *a1, a3, *a4, 0x4000000, (__int64)v33);
  }
  if ( *((_QWORD *)PtiCurrent(v10, v9) + 58) != *(_QWORD *)(*((_QWORD *)a2 + 2) + 464LL) )
  {
    if ( *a1 == 992 )
    {
LABEL_11:
      LODWORD(v11) = 0;
      return (unsigned int)v11;
    }
    v13 = (struct tagWND *)ValidateHwnd(a3);
    if ( !v13 )
    {
      LODWORD(v11) = (*a1 == 993) + 1;
LABEL_41:
      if ( (_DWORD)v11 != 1
        || (_InterlockedCompareExchange((volatile signed __int32 *)PtiCurrent(v15, v14) + 134, 0, 0) & 1) != 0 )
      {
        return (unsigned int)v11;
      }
      v30 = 0x8000LL;
      switch ( (unsigned __int16)*a1 )
      {
        case 0x3E2u:
          v30 = 33025LL;
          break;
        case 0x3E3u:
          break;
        case 0x3E4u:
          v30 = 32769LL;
          break;
        default:
          if ( (unsigned __int16)*a1 != 997 )
          {
            if ( (unsigned __int16)*a1 == 998 )
            {
              break;
            }
            if ( (unsigned __int16)*a1 != 999 )
            {
              if ( (unsigned __int16)*a1 != 1000 )
              {
                return (unsigned int)v11;
              }
              v30 = 34816LL;
              break;
            }
          }
          v30 = 32899LL;
          break;
      }
      if ( DdeConv )
      {
        xxxClientFreeDDEHandle(*a4, v30);
        LODWORD(v11) = 3;
      }
      return (unsigned int)v11;
    }
    DdeConv = FindDdeConv(v13, a2);
    if ( !DdeConv )
    {
      v11 = *a1 == 993;
      goto LABEL_41;
    }
    if ( PtiCurrent(v15, v14) != *((struct tagTHREADINFO **)DdeConv + 2) )
    {
      v18 = PtiCurrent(v17, v16);
      v17 = 1024LL;
      if ( *((_WORD *)v18 + 340) != 1024 )
      {
        UserSetLastError(1408);
        goto LABEL_11;
      }
    }
    v19 = PtiCurrent(v17, v16);
    Win32HM_LockIntoThread<0>((__int64)v19, (__int64)DdeConv, BugCheckParameter3);
    v20 = (struct tagFREELIST *)*((_QWORD *)DdeConv + 9);
    *((_QWORD *)DdeConv + 9) = 0LL;
    xxxFreeListFree(v20, v21);
    if ( (unsigned int)Feature_433841464__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( (unsigned int)Feature_3758597435__private_IsEnabledDeviceUsageNoInline() )
      {
        LOBYTE(v22) = 10;
        v24 = HMValidateHandleNoSecure(*(_QWORD *)DdeConv, v22) == (_QWORD)DdeConv;
      }
      else
      {
        LODWORD(v24) = (*(_BYTE *)(_HMPheFromObject((__int64)DdeConv) + 25) & 1) == 0;
      }
      if ( !v24 )
      {
        goto LABEL_39;
      }
      if ( *a1 == 993 )
      {
LABEL_27:
        v26 = *((_QWORD *)DdeConv + 7);
        if ( v26 )
        {
          v27 = (*(__int64 (__fastcall **)(unsigned int *, __int64 *, struct tagDDECONV *))(v26 + 32))(a1, a4, DdeConv);
        }
        else if ( (*((_DWORD *)DdeConv + 20) & 1) != 0 )
        {
          v27 = xxxUnexpectedServerPost(a1, a4, DdeConv);
        }
        else
        {
          v27 = xxxUnexpectedClientPost(a1, a4, DdeConv);
        }
        LODWORD(v11) = v27;
        goto LABEL_40;
      }
      v25 = (*((_DWORD *)DdeConv + 20) & 0xE) == 0;
    }
    else
    {
      if ( (unsigned int)Feature_3758597435__private_IsEnabledDeviceUsageNoInline() )
      {
        LOBYTE(v28) = 10;
        v29 = HMValidateHandleNoSecure(*(_QWORD *)DdeConv, v28) == (_QWORD)DdeConv;
      }
      else
      {
        LODWORD(v29) = (*(_BYTE *)(_HMPheFromObject((__int64)DdeConv) + 25) & 1) == 0;
      }
      if ( !v29 )
      {
        goto LABEL_39;
      }
      if ( *a1 == 993 )
      {
        goto LABEL_27;
      }
      v25 = (*((_DWORD *)DdeConv + 20) & 6) == 0;
    }
    if ( v25 )
    {
      goto LABEL_27;
    }
LABEL_39:
    LODWORD(v11) = 1;
LABEL_40:
    Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(BugCheckParameter3, v23);
    goto LABEL_41;
  }
  return (unsigned int)v11;
}
