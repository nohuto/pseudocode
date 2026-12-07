/*
 * XREFs of ?xxxWrapSendNotifyMessage@@YA_JPEAUtagWND@@I_K_J1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ManualLock@X@?$Win32RawLockedItemBase@G$1?Win32FreePool@@YAXPEAX@Z$00$00$00@@QEAAXPEAGP6AXPEAX@Z@Z
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagMENU@@$0A@$00@@QEAAPEAUtagMENU@@XZ
 *     ??1?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ?CaptureBroadcastString@@YAHPEAU_LARGE_UNICODE_STRING@@REAU_LARGE_STRING@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxSystemBroadcastMessage@@YAXI_K_JIPEATtagBROADCASTMSG@@HI@Z
 *     PopAndFreeW32ThreadLock
 *     UserSetLastError
 *     xxxSendMessageCallback
 */

__int64 __fastcall xxxWrapSendNotifyMessage(struct tagTHREADINFO **a1, unsigned int a2, HDC a3, ULONG_PTR *a4)
{
  __int64 v4; // rbx
  struct tagTHREADINFO *v9; // rax
  __int64 v10; // rdx
  ULONG_PTR BugCheckParameter3; // [rsp+58h] [rbp-1h] BYREF
  struct tagTHREADINFO **v13; // [rsp+60h] [rbp+7h]
  ULONG_PTR v14[2]; // [rsp+68h] [rbp+Fh] BYREF
  __int64 v15; // [rsp+78h] [rbp+1Fh]
  ULONG_PTR BugCheckParameter2[2]; // [rsp+80h] [rbp+27h] BYREF
  __int64 v17; // [rsp+90h] [rbp+37h]

  v4 = 0LL;
  v13 = 0LL;
  BugCheckParameter3 = -1LL;
  if ( (a2 & 0xFFFE0000) != 0 )
  {
    UserSetLastError(87);
    goto LABEL_6;
  }
  if ( a1 != (struct tagTHREADINFO **)-1LL )
  {
    v9 = PtiCurrent();
    BugCheckParameter3 = *((_QWORD *)v9 + 57);
    *((_QWORD *)v9 + 57) = &BugCheckParameter3;
    v13 = a1;
    HMLockObject((__int64)a1);
    if ( a1 != (struct tagTHREADINFO **)-1LL )
    {
      goto LABEL_4;
    }
  }
  v17 = -1LL;
  v15 = 0LL;
  *(_OWORD *)BugCheckParameter2 = 0LL;
  *(_OWORD *)v14 = 0LL;
  if ( a2 == 26 || a2 == 27 )
  {
    if ( a4 )
    {
      if ( !(unsigned int)CaptureBroadcastString(
                            (struct _LARGE_UNICODE_STRING *)v14,
                            (struct _LARGE_STRING *volatile)a4) )
      {
        goto LABEL_14;
      }
      PtiCurrent();
      Win32RawLockedItemBase<unsigned short,&void Win32FreePool(void *),1,1,1>::ManualLock<void>(
        BugCheckParameter2,
        v14[1],
        (__int64)Win32FreePool);
      a4 = v14;
    }
  }
  else if ( a2 != 42 )
  {
LABEL_4:
    v4 = (int)xxxSendMessageCallback(a1, a2, a3, (__int64)a4, 0LL, 0LL, 0, 0, 0);
    if ( a1 != (struct tagTHREADINFO **)-1LL )
    {
      Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(&BugCheckParameter3, v10);
    }
    goto LABEL_6;
  }
  v4 = 1LL;
  xxxSystemBroadcastMessage(a2, (unsigned __int64)a3, (__int64)a4, 1u, 0LL, 0, 0);
LABEL_14:
  if ( v17 != -1 )
  {
    PopAndFreeW32ThreadLock(BugCheckParameter2, v10);
  }
LABEL_6:
  Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(&BugCheckParameter3, v10);
  return v4;
}
