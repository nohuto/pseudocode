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
  __int64 v5; // rcx
  __int64 v6; // rdx
  struct tagTHREADINFO *v7; // rax
  __int64 v8; // rdx
  struct tagTHREADINFO *v9; // rax
  __int64 v10; // rdx
  PVOID *v11; // rdi
  struct _CALLPROCDATA *v12; // rcx
  __int64 v13; // rdx
  __int64 **v14; // [rsp+20h] [rbp-20h] BYREF
  __int64 v15; // [rsp+28h] [rbp-18h] BYREF
  struct _CALLPROCDATA *v16; // [rsp+30h] [rbp-10h] BYREF
  __int64 v17; // [rsp+38h] [rbp-8h] BYREF
  PVOID *v18; // [rsp+58h] [rbp+18h] BYREF

  v2 = *a2;
  *a2 = (struct _CALLPROCDATA **)**a2;
  if ( v2 == (struct _CALLPROCDATA **)v2[7] )
  {
    while ( v2[8] )
    {
      DestroyClass(a1, v2 + 8);
    }
    if ( !IsClassAtomPinned(*(unsigned __int16 *)v2[1]) )
    {
      v4 = *(unsigned __int16 *)v2[1];
      if ( (unsigned __int16)v4 >= 0xC000u && !IsClassAtomRegistered(a1, v4) )
      {
        UserDeleteAtom(*(unsigned __int16 *)v2[1]);
      }
    }
    if ( (!IsClassAtomPinned(*((unsigned __int16 *)v2[1] + 1)) || *((_WORD *)v2[1] + 1) >= 0xC000u)
      && !IsClassAtomRegistered(a1, *((unsigned __int16 *)v2[1] + 1)) )
    {
      UserDeleteAtom(*((unsigned __int16 *)v2[1] + 1));
    }
    v5 = (__int64)v2[12];
    if ( (v5 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      Win32FreePool((void *)v5);
    }
    v6 = (__int64)v2[5];
    if ( v6 )
    {
      DestroyCacheDC(0LL, *(_QWORD *)(v6 + 16));
    }
    v7 = PtiCurrent(v5, v6);
    v14 = (__int64 **)gSmartObjNullRef;
    v14 = (__int64 **)v2[16];
    ++*((_DWORD *)v2[16] + 2);
    v15 = *((_QWORD *)v7 + 221);
    *((_QWORD *)v7 + 221) = &v15;
    DestroyClassBrush(&v14);
    SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>((__int64 *)&v14, v8);
  }
  v9 = PtiCurrent((__int64)a1, (__int64)a2);
  v16 = (struct _CALLPROCDATA *)gSmartObjNullRef;
  v16 = v2[16];
  ++*((_DWORD *)v2[16] + 2);
  v17 = *((_QWORD *)v9 + 221);
  *((_QWORD *)v9 + 221) = &v17;
  DestroyClassSmIcon((__int64 **)&v16);
  SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>((__int64 *)&v16, v10);
  HMAssignmentUnlock((__int64)(v2 + 10));
  *((_QWORD *)v2[1] + 7) = 0LL;
  HMAssignmentUnlock((__int64)(v2 + 14));
  HMAssignmentUnlock((__int64)(v2 + 11));
  if ( v2[6] )
  {
    UnlockAndFreeCPDs(v2 + 6);
  }
  v11 = (PVOID *)v2[4];
  v2[4] = 0LL;
  v12 = v2[13];
  v18 = v11;
  if ( v11 )
  {
    RtlFreeHeap(v11[17], 0, v12);
  }
  else
  {
    Win32FreePool(v12);
  }
  ClassFree(v11, (PVOID *)v2);
  DeferrableUnlockObjectAssignment<tagDESKTOP>(&v18, v13);
}
