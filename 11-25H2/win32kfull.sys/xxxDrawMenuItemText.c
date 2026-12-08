/*
 * XREFs of ?xxxDrawMenuItemText@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUHDC__@@HHPEAGHH@Z
 * Callers:
 *     xxxRealDrawMenuItem
 * Callees:
 *     ??$ManualLock@X@?$Win32RawLockedItemBase@G$1?Win32FreePool@@YAXPEAX@Z$00$00$00@@QEAAXPEAGP6AXPEAX@Z@Z
 *     ?CALL_LPK@@YAHQEAUtagTHREADINFO@@@Z
 *     ?MNIspItemStringUnchanged@@YA_NPEAUtagITEM@@PEAG_K@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxDrawItemUnderline@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUHDC__@@HHPEAGJ@Z
 *     __security_check_cookie
 *     Feature_2699007288__private_IsEnabledDeviceUsageNoInline
 *     GetAppCompatFlags2
 *     GetPrefixCount
 *     GreExtTextOutW
 *     MNIspItemValid
 *     PopAndFreeW32ThreadLock
 *     xxxClientExtTextOutW
 *     xxxPSMTextOut
 */

void __fastcall xxxDrawMenuItemText(
        __int64 **a1,
        __int64 a2,
        Gre::Base *a3,
        unsigned int a4,
        unsigned int a5,
        unsigned __int16 *a6,
        int a7,
        int a8)
{
  unsigned __int64 v12; // rax
  ULONG_PTR v13; // rax
  __int64 v14; // rdx
  __m128i *SourceString; // rbx
  __int64 *v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  int v23; // [rsp+30h] [rbp-D0h]
  ULONG_PTR BugCheckParameter2[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+50h] [rbp-B0h]
  int PrefixCount; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v27; // [rsp+60h] [rbp-A0h]
  struct tagTHREADINFO *v28; // [rsp+68h] [rbp-98h]
  unsigned __int16 *v29; // [rsp+70h] [rbp-90h]
  __int64 v30; // [rsp+88h] [rbp-78h]
  char v31; // [rsp+90h] [rbp-70h] BYREF

  v29 = a6;
  v28 = PtiCurrent();
  v30 = 0LL;
  v12 = *(_QWORD *)(a2 + 88);
  *(_OWORD *)BugCheckParameter2 = 0LL;
  v27 = v12;
  v25 = -1LL;
  if ( a7 < 255 )
  {
    SourceString = (__m128i *)&v31;
  }
  else
  {
    v13 = Win32AllocPoolZInit(2LL * (a7 + 1), 1953657685LL);
    SourceString = (__m128i *)v13;
    if ( !v13 )
    {
      goto LABEL_23;
    }
    Win32RawLockedItemBase<unsigned short,&void Win32FreePool(void *),1,1,1>::ManualLock<void>(
      BugCheckParameter2,
      v13,
      (__int64)Win32FreePool);
  }
  PrefixCount = GetPrefixCount((__int16 *)a6, a7, (__int64)SourceString, a7);
  v23 = a7 - HIWORD(PrefixCount);
  if ( !(unsigned int)CALL_LPK(v28) )
  {
    GreExtTextOutW((__int64)a3, a4, a5, 0, 0LL, (unsigned __int16 *)SourceString, v23);
LABEL_15:
    if ( a8
      || (*(_DWORD *)(W32GetUserSessionState(v17, v14) + 54352) & 0x20000) != 0
      || (v21 = *(unsigned int *)(W32GetUserSessionState(v19, v18) + 54356), (v21 & 0x20) != 0)
      || *(int *)(W32GetUserSessionState(v21, v20) + 54356) >= 0
      || (GetAppCompatFlags2(1024LL, v22) & 2) != 0 )
    {
      if ( (unsigned int)CALL_LPK(v28) )
      {
        xxxPSMTextOut(a3, a4, a5, v29, a7, 0x200000);
      }
      else
      {
        xxxDrawItemUnderline(a1, a2, a3, a4, a5, SourceString, (unsigned __int16)PrefixCount);
      }
    }
    goto LABEL_23;
  }
  xxxClientExtTextOutW(a3, a4, a5, 0, 0LL, (PCWSTR)SourceString, v23);
  v16 = a1[2];
  if ( !v16 )
  {
    v16 = (__int64 *)**a1;
  }
  if ( MNIspItemValid((__int64)v16, a2) )
  {
    if ( (unsigned int)Feature_2699007288__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( !MNIspItemStringUnchanged((struct tagITEM *)a2, v29, v27) )
      {
        goto LABEL_23;
      }
    }
    else if ( v27 != *(_QWORD *)(a2 + 88) )
    {
      goto LABEL_23;
    }
    goto LABEL_15;
  }
LABEL_23:
  if ( v25 != -1 )
  {
    PopAndFreeW32ThreadLock(BugCheckParameter2, v14);
  }
}
