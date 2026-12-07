/*
 * XREFs of ?xxxSetClassCursor@@YA_KPEAUtagWND@@PEAUtagCLS@@K_K@Z
 * Callers:
 *     xxxSetClassData
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$SmartObjStackRefBase@UtagCLS@@@@IEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagCLS@@@@IEAAAEAV0@QEAUtagCLS@@@Z
 *     ?ClassUnlockWorker@@YAPEAUtagCLS@@PEAU1@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ClassLock
 *     ClassUnlock
 *     HMValidateHandleWithDescriptor
 *     UserSetLastError
 *     xxxSetClassIcon
 */

_QWORD *__fastcall xxxSetClassCursor(struct tagWND *a1, struct tagCLS *a2, int a3, __int64 a4)
{
  _QWORD *v4; // rdi
  _QWORD *v6; // rsi
  __int64 *v7; // r14
  struct tagTHREADINFO *v11; // rax
  struct tagTHREADINFO *v12; // rax
  __int64 v13; // rdx
  struct tagTHREADINFO *v14; // rax
  _QWORD *v15; // rax
  __int64 v16; // rdx
  struct _CALLPROCDATA **v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v22; // rdx
  __int64 v23; // rdx
  struct _CALLPROCDATA **v24; // rbx
  int v25; // ecx
  struct _CALLPROCDATA **v26; // rax
  __int64 *v27; // [rsp+28h] [rbp-59h] BYREF
  __int64 v28; // [rsp+30h] [rbp-51h] BYREF
  __int64 *v29; // [rsp+38h] [rbp-49h] BYREF
  __int64 v30; // [rsp+40h] [rbp-41h] BYREF
  __int128 v31; // [rsp+48h] [rbp-39h] BYREF
  __int64 v32; // [rsp+58h] [rbp-29h]
  _QWORD v33[2]; // [rsp+68h] [rbp-19h] BYREF
  _QWORD v34[2]; // [rsp+78h] [rbp-9h] BYREF
  __int128 v35; // [rsp+88h] [rbp+7h] BYREF
  __int64 v36; // [rsp+98h] [rbp+17h]
  ULONG_PTR BugCheckParameter3[3]; // [rsp+A0h] [rbp+1Fh] BYREF

  v4 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v11 = PtiCurrent();
  v29 = (__int64 *)gSmartObjNullRef;
  v30 = *((_QWORD *)v11 + 221);
  *((_QWORD *)v11 + 221) = &v30;
  v12 = PtiCurrent();
  v27 = (__int64 *)gSmartObjNullRef;
  v28 = *((_QWORD *)v12 + 221);
  *((_QWORD *)v12 + 221) = &v28;
  v32 = 0LL;
  v36 = 0LL;
  v31 = 0LL;
  v35 = 0LL;
  if ( a4 )
  {
    LOBYTE(v13) = 3;
    v7 = (__int64 *)HMValidateHandleWithDescriptor(a4, v13, 0);
    if ( !v7 )
    {
      if ( a3 == -14 || (v25 = 1402, a3 == -34) )
      {
        v25 = 1414;
      }
      UserSetLastError(v25);
    }
  }
  SmartObjStackRefBase<tagCLS>::operator=((__int64 *)&v29, *((_QWORD *)a2 + 7));
  if ( !(unsigned int)ClassLock(*v29, &v31) )
  {
    UserSetLastError(5);
    SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>((__int64 *)&v27, v22);
    SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>((__int64 *)&v29, v23);
    return 0LL;
  }
  v14 = PtiCurrent();
  Win32HM_LockIntoThread<1>((__int64)v14, (__int64)v7, (__int64 *)BugCheckParameter3);
  if ( a3 == -34 || a3 == -14 )
  {
    v15 = xxxSetClassIcon(a1, &v29, v7, a3);
  }
  else
  {
    if ( a3 != -12 )
    {
      goto LABEL_10;
    }
    v33[1] = v7;
    v33[0] = *v29 + 88;
    v15 = (_QWORD *)HMAssignmentLock((__int64)v33, 0LL);
  }
  v6 = v15;
  if ( v15 )
  {
    v6 = (_QWORD *)*v15;
  }
LABEL_10:
  v16 = *(_QWORD *)(*v29 + 64);
LABEL_11:
  SmartObjStackRefBase<tagCLS>::operator=((__int64 *)&v27, v16);
  while ( 1 )
  {
    if ( !*v27 )
    {
      v17 = (struct _CALLPROCDATA **)*v29;
      *((_QWORD *)PtiCurrent() + 48) = v31;
      ClassUnlockWorker(v17);
      v4 = v6;
      goto LABEL_14;
    }
    if ( a3 != -34 && a3 != -14 )
    {
      if ( a3 == -12 )
      {
        v34[1] = v7;
        v34[0] = *v27 + 88;
        HMAssignmentLock((__int64)v34, 0LL);
      }
      goto LABEL_25;
    }
    if ( !(unsigned int)ClassLock(*v27, &v35) )
    {
      break;
    }
    xxxSetClassIcon(a1, &v27, v7, a3);
    v26 = ClassUnlock((struct _CALLPROCDATA **)*v27, &v35);
    SmartObjStackRefBase<tagCLS>::operator=((__int64 *)&v27, (__int64)v26);
LABEL_25:
    if ( *v27 )
    {
      v16 = *(_QWORD *)*v27;
      goto LABEL_11;
    }
  }
  UserSetLastError(5);
  v24 = (struct _CALLPROCDATA **)*v29;
  *((_QWORD *)PtiCurrent() + 48) = v31;
  ClassUnlockWorker(v24);
LABEL_14:
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v18);
  SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>((__int64 *)&v27, v19);
  SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>((__int64 *)&v29, v20);
  return v4;
}
