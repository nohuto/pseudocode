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
  __int64 v9; // rbx
  unsigned int v10; // ecx
  struct tagWND *v11; // rax
  struct tagTHREADINFO *v12; // rax
  struct tagFREELIST *v13; // rcx
  _BOOL8 v14; // rcx
  bool v15; // zf
  __int64 v16; // rax
  int v17; // eax
  _BOOL8 v18; // rcx
  int v19; // edx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-68h] BYREF
  _OWORD v22[3]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v23; // [rsp+70h] [rbp-28h]

  DdeConv = 0LL;
  LODWORD(v9) = 2;
  if ( (*(_DWORD *)(W32GetUserSessionState(a1, a2) + 54240) & 0x4000000) != 0 )
  {
    v10 = *a1;
    v23 = 0LL;
    memset(v22, 0, sizeof(v22));
    if ( v10 == 994 || v10 == 996 || v10 == 997 || v10 - 999 < 2 )
    {
      xxxClientGetDDEHookData(v10, *a4, (__int64)v22);
    }
    else
    {
      *(_QWORD *)&v22[0] = *(unsigned __int16 *)a4;
      *((_QWORD *)&v22[0] + 1) = *((unsigned __int16 *)a4 + 1);
    }
    xxxMessageEvent((__int64 *)a2, *a1, a3, *a4, 0x4000000, (__int64)v22);
  }
  if ( *((_QWORD *)PtiCurrent() + 58) != *(_QWORD *)(*((_QWORD *)a2 + 2) + 464LL) )
  {
    if ( *a1 == 992 )
    {
LABEL_11:
      LODWORD(v9) = 0;
      return (unsigned int)v9;
    }
    v11 = (struct tagWND *)ValidateHwnd(a3);
    if ( !v11 )
    {
      LODWORD(v9) = (*a1 == 993) + 1;
LABEL_41:
      if ( (_DWORD)v9 != 1
        || (_InterlockedCompareExchange((volatile signed __int32 *)PtiCurrent() + 134, 0, 0) & 1) != 0 )
      {
        return (unsigned int)v9;
      }
      v19 = 0x8000;
      switch ( (unsigned __int16)*a1 )
      {
        case 0x3E2u:
          v19 = 33025;
          break;
        case 0x3E3u:
          break;
        case 0x3E4u:
          v19 = 32769;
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
                return (unsigned int)v9;
              }
              v19 = 34816;
              break;
            }
          }
          v19 = 32899;
          break;
      }
      if ( DdeConv )
      {
        xxxClientFreeDDEHandle(*a4, v19);
        LODWORD(v9) = 3;
      }
      return (unsigned int)v9;
    }
    DdeConv = FindDdeConv(v11, a2);
    if ( !DdeConv )
    {
      v9 = *a1 == 993;
      goto LABEL_41;
    }
    if ( PtiCurrent() != *((struct tagTHREADINFO **)DdeConv + 2) && *((_WORD *)PtiCurrent() + 340) != 1024 )
    {
      UserSetLastError(1408);
      goto LABEL_11;
    }
    v12 = PtiCurrent();
    Win32HM_LockIntoThread<0>((__int64)v12, (__int64)DdeConv, BugCheckParameter3);
    v13 = (struct tagFREELIST *)*((_QWORD *)DdeConv + 9);
    *((_QWORD *)DdeConv + 9) = 0LL;
    xxxFreeListFree(v13);
    if ( (unsigned int)Feature_433841464__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( (unsigned int)Feature_3758597435__private_IsEnabledDeviceUsageNoInline() )
      {
        v14 = HMValidateHandleNoSecure(*(_QWORD *)DdeConv, 10) == (_QWORD)DdeConv;
      }
      else
      {
        LODWORD(v14) = (*(_BYTE *)(_HMPheFromObject((__int64)DdeConv) + 25) & 1) == 0;
      }
      if ( !v14 )
      {
        goto LABEL_39;
      }
      if ( *a1 == 993 )
      {
LABEL_27:
        v16 = *((_QWORD *)DdeConv + 7);
        if ( v16 )
        {
          v17 = (*(__int64 (__fastcall **)(unsigned int *, __int64 *, struct tagDDECONV *))(v16 + 32))(a1, a4, DdeConv);
        }
        else if ( (*((_DWORD *)DdeConv + 20) & 1) != 0 )
        {
          v17 = xxxUnexpectedServerPost(a1, a4, DdeConv);
        }
        else
        {
          v17 = xxxUnexpectedClientPost(a1, a4, DdeConv);
        }
        LODWORD(v9) = v17;
        goto LABEL_40;
      }
      v15 = (*((_DWORD *)DdeConv + 20) & 0xE) == 0;
    }
    else
    {
      if ( (unsigned int)Feature_3758597435__private_IsEnabledDeviceUsageNoInline() )
      {
        v18 = HMValidateHandleNoSecure(*(_QWORD *)DdeConv, 10) == (_QWORD)DdeConv;
      }
      else
      {
        LODWORD(v18) = (*(_BYTE *)(_HMPheFromObject((__int64)DdeConv) + 25) & 1) == 0;
      }
      if ( !v18 )
      {
        goto LABEL_39;
      }
      if ( *a1 == 993 )
      {
        goto LABEL_27;
      }
      v15 = (*((_DWORD *)DdeConv + 20) & 6) == 0;
    }
    if ( v15 )
    {
      goto LABEL_27;
    }
LABEL_39:
    LODWORD(v9) = 1;
LABEL_40:
    Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(BugCheckParameter3);
    goto LABEL_41;
  }
  return (unsigned int)v9;
}
