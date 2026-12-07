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
  __int64 v12; // rdx
  __int64 v13; // rcx
  struct tagTHREADINFO *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rcx
  struct tagTHREADINFO *v18; // rax
  _QWORD *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rcx
  struct _CALLPROCDATA **v23; // rbx
  struct tagTHREADINFO *v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rdx
  __int64 v29; // rdx
  __int64 v30; // rdx
  struct _CALLPROCDATA **v31; // rbx
  __int64 v32; // rdx
  __int64 v33; // rcx
  struct tagTHREADINFO *v34; // rax
  int v35; // ecx
  struct _CALLPROCDATA **v36; // rax
  __int64 *v37; // [rsp+28h] [rbp-59h] BYREF
  __int64 v38; // [rsp+30h] [rbp-51h] BYREF
  __int64 *v39; // [rsp+38h] [rbp-49h] BYREF
  __int64 v40; // [rsp+40h] [rbp-41h] BYREF
  __int128 v41; // [rsp+48h] [rbp-39h] BYREF
  __int64 v42; // [rsp+58h] [rbp-29h]
  _QWORD v43[2]; // [rsp+68h] [rbp-19h] BYREF
  _QWORD v44[2]; // [rsp+78h] [rbp-9h] BYREF
  __int128 v45; // [rsp+88h] [rbp+7h] BYREF
  __int64 v46; // [rsp+98h] [rbp+17h]
  ULONG_PTR BugCheckParameter3[3]; // [rsp+A0h] [rbp+1Fh] BYREF

  v4 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v11 = PtiCurrent((__int64)a1, (__int64)a2);
  v39 = (__int64 *)gSmartObjNullRef;
  v40 = *((_QWORD *)v11 + 221);
  *((_QWORD *)v11 + 221) = &v40;
  v14 = PtiCurrent(v13, v12);
  v37 = (__int64 *)gSmartObjNullRef;
  v38 = *((_QWORD *)v14 + 221);
  *((_QWORD *)v14 + 221) = &v38;
  v42 = 0LL;
  v46 = 0LL;
  v41 = 0LL;
  v45 = 0LL;
  if ( a4 )
  {
    LOBYTE(v15) = 3;
    v7 = (__int64 *)HMValidateHandleWithDescriptor(a4, v15, 0);
    if ( !v7 )
    {
      if ( a3 == -14 || (v35 = 1402, a3 == -34) )
      {
        v35 = 1414;
      }
      UserSetLastError(v35);
    }
  }
  SmartObjStackRefBase<tagCLS>::operator=((__int64 *)&v39, *((_QWORD *)a2 + 7));
  if ( !(unsigned int)ClassLock(*v39, &v41) )
  {
    UserSetLastError(5);
    SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>((__int64 *)&v37, v29);
    SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>((__int64 *)&v39, v30);
    return 0LL;
  }
  v18 = PtiCurrent(v17, v16);
  Win32HM_LockIntoThread<1>((__int64)v18, (__int64)v7, (__int64 *)BugCheckParameter3);
  if ( a3 == -34 || a3 == -14 )
  {
    v19 = xxxSetClassIcon(a1, &v39, v7, a3);
  }
  else
  {
    if ( a3 != -12 )
    {
      goto LABEL_10;
    }
    v43[1] = v7;
    v43[0] = *v39 + 88;
    v19 = (_QWORD *)HMAssignmentLock((__int64)v43, 0LL);
  }
  v6 = v19;
  if ( v19 )
  {
    v6 = (_QWORD *)*v19;
  }
LABEL_10:
  v20 = *(_QWORD *)(*v39 + 64);
LABEL_11:
  SmartObjStackRefBase<tagCLS>::operator=((__int64 *)&v37, v20);
  while ( 1 )
  {
    if ( !*v37 )
    {
      v23 = (struct _CALLPROCDATA **)*v39;
      v24 = PtiCurrent(v22, v21);
      *((_QWORD *)v24 + 48) = v41;
      ClassUnlockWorker(v23);
      v4 = v6;
      goto LABEL_14;
    }
    if ( a3 != -34 && a3 != -14 )
    {
      if ( a3 == -12 )
      {
        v44[1] = v7;
        v44[0] = *v37 + 88;
        HMAssignmentLock((__int64)v44, 0LL);
      }
      goto LABEL_25;
    }
    if ( !(unsigned int)ClassLock(*v37, &v45) )
    {
      break;
    }
    xxxSetClassIcon(a1, &v37, v7, a3);
    v36 = ClassUnlock((struct _CALLPROCDATA **)*v37, &v45);
    SmartObjStackRefBase<tagCLS>::operator=((__int64 *)&v37, (__int64)v36);
LABEL_25:
    if ( *v37 )
    {
      v20 = *(_QWORD *)*v37;
      goto LABEL_11;
    }
  }
  UserSetLastError(5);
  v31 = (struct _CALLPROCDATA **)*v39;
  v34 = PtiCurrent(v33, v32);
  *((_QWORD *)v34 + 48) = v41;
  ClassUnlockWorker(v31);
LABEL_14:
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v25);
  SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>((__int64 *)&v37, v26);
  SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>((__int64 *)&v39, v27);
  return v4;
}
