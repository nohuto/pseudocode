/*
 * XREFs of DestroyClass
 * Callers:
 *     ?ClassUnlockWorker@@YAPEAUtagCLS@@PEAU1@@Z
 *     _UnregisterClass
 *     DereferenceClass
 *     DestroyClass
 *     DestroyProcessesClasses
 *     FinalUserInit
 * Callees:
 *     ??$DeferrableUnlockObjectAssignment@UtagDESKTOP@@@@YAXPEAPEAUtagDESKTOP@@@Z
 *     ??1?$SmartObjStackRefBase@UtagCLS@@@@IEAA@XZ
 *     ?ClassFree@@YAXPEAUtagDESKTOP@@PEAUtagCLS@@@Z
 *     ?DestroyClassBrush@@YAXAEBV?$SmartObjStackRef@UtagCLS@@@@@Z
 *     ?IsClassAtomPinned@@YA_NG@Z
 *     ?IsClassAtomRegistered@@YA_NPEAUtagPROCESSINFO@@G@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UnlockAndFreeCPDs@@YAXPEAPEAU_CALLPROCDATA@@@Z
 *     DestroyClass
 *     DestroyClassSmIcon
 */

void __fastcall DestroyClass(struct tagPROCESSINFO *a1, struct _CALLPROCDATA ***a2)
{
  struct _CALLPROCDATA **v2; // rbx
  __int64 v4; // rdx
  unsigned __int64 v5; // rcx
  struct _CALLPROCDATA *v6; // rdx
  struct tagTHREADINFO *v7; // rax
  __int64 v8; // rdx
  struct tagTHREADINFO *v9; // rax
  __int64 v10; // rdx
  struct _CALLPROCDATA *v11; // rdi
  struct _CALLPROCDATA *v12; // rcx
  __int64 **v13; // [rsp+20h] [rbp-20h] BYREF
  __int64 v14; // [rsp+28h] [rbp-18h] BYREF
  struct _CALLPROCDATA *v15; // [rsp+30h] [rbp-10h] BYREF
  __int64 v16; // [rsp+38h] [rbp-8h] BYREF
  struct _CALLPROCDATA *v17; // [rsp+58h] [rbp+18h] BYREF

  v2 = *a2;
  *a2 = (struct _CALLPROCDATA **)**a2;
  if ( v2 == (struct _CALLPROCDATA **)v2[7] )
  {
    while ( v2[8] )
    {
      DestroyClass(a1, v2 + 8);
    }
    if ( !IsClassAtomPinned(*(unsigned __int16 *)v2[1], (__int64)a2) )
    {
      v4 = *(unsigned __int16 *)v2[1];
      if ( (unsigned __int16)v4 >= 0xC000u && !IsClassAtomRegistered(a1, v4) )
      {
        UserDeleteAtom(*(unsigned __int16 *)v2[1]);
      }
    }
    if ( (!IsClassAtomPinned(*((unsigned __int16 *)v2[1] + 1), v4) || *((_WORD *)v2[1] + 1) >= 0xC000u)
      && !IsClassAtomRegistered(a1, *((_WORD *)v2[1] + 1)) )
    {
      UserDeleteAtom(*((unsigned __int16 *)v2[1] + 1));
    }
    v5 = (unsigned __int64)v2[12];
    if ( (v5 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      Win32FreePool((void *)v5);
    }
    v6 = v2[5];
    if ( v6 )
    {
      DestroyCacheDC(0LL, *((_QWORD *)v6 + 2));
    }
    v7 = PtiCurrent();
    v13 = (__int64 **)gSmartObjNullRef;
    v13 = (__int64 **)v2[16];
    ++*((_DWORD *)v2[16] + 2);
    v14 = *((_QWORD *)v7 + 221);
    *((_QWORD *)v7 + 221) = &v14;
    DestroyClassBrush(&v13);
    SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>((__int64 *)&v13, v8);
  }
  v9 = PtiCurrent();
  v15 = (struct _CALLPROCDATA *)gSmartObjNullRef;
  v15 = v2[16];
  ++*((_DWORD *)v2[16] + 2);
  v16 = *((_QWORD *)v9 + 221);
  *((_QWORD *)v9 + 221) = &v16;
  DestroyClassSmIcon((__int64 **)&v15);
  SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>((__int64 *)&v15, v10);
  HMAssignmentUnlock((__int64)(v2 + 10));
  *((_QWORD *)v2[1] + 7) = 0LL;
  HMAssignmentUnlock((__int64)(v2 + 14));
  HMAssignmentUnlock((__int64)(v2 + 11));
  if ( v2[6] )
  {
    UnlockAndFreeCPDs(v2 + 6);
  }
  v11 = v2[4];
  v2[4] = 0LL;
  v12 = v2[13];
  v17 = v11;
  if ( v11 )
  {
    RtlFreeHeap(*((PVOID *)v11 + 17), 0, v12);
  }
  else
  {
    Win32FreePool(v12);
  }
  ClassFree((PVOID *)v11, (PVOID *)v2);
  DeferrableUnlockObjectAssignment<tagDESKTOP>((_QWORD **)&v17);
}
