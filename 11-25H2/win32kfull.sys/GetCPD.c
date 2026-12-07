/*
 * XREFs of GetCPD
 * Callers:
 *     _GetClassInfoEx
 *     NtUserGetCPD
 *     xxxSetClassData
 *     xxxSetWindowData
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagCLS@@@@IEAA@XZ
 *     ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagCLS@@@@IEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall GetCPD(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v4; // si
  __int64 v5; // rdi
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rax
  _QWORD *i; // rax
  __int64 v12; // rcx
  struct tagTHREADINFO *v13; // rax
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 *v17; // rbx
  __int64 v18; // rcx
  __int64 v19; // rbx
  __int64 v20; // rdx
  __int64 v22; // rbx
  __int64 v23; // rsi
  __int64 *v24; // rax
  __int64 v25; // rdi
  _QWORD *v26; // rcx
  __int64 v27; // rbx
  void *v28; // rax
  void *CurrentWin32kStackRefLookAside; // rax
  __int64 *v30; // [rsp+20h] [rbp-30h] BYREF
  __int64 v31; // [rsp+28h] [rbp-28h] BYREF
  _QWORD v32[2]; // [rsp+30h] [rbp-20h] BYREF
  _QWORD v33[2]; // [rsp+40h] [rbp-10h] BYREF

  v4 = a2;
  v5 = a1;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v8 = *CurrentThreadWin32Thread;
  }
  else
  {
    v8 = 0LL;
  }
  v30 = (__int64 *)gSmartObjNullRef;
  v31 = *(_QWORD *)(v8 + 1768);
  *(_QWORD *)(v8 + 1768) = &v31;
  if ( (v4 & 0x60) != 0 )
  {
    v22 = *(_QWORD *)(v5 + 136);
    if ( v22 == *v30 )
    {
      goto LABEL_15;
    }
    SmartObjStackRefBase<tagCLS>::DecrementCountAndTryFree((__int64 *)&v30);
    if ( !v22 )
    {
      v30 = (__int64 *)gSmartObjNullRef;
      goto LABEL_15;
    }
    v10 = *(_QWORD *)(v22 + 128);
  }
  else
  {
    if ( (v4 & 0x80u) != 0 )
    {
      v5 = *(_QWORD *)(v5 + 136);
    }
    if ( v5 == *v30 )
    {
      goto LABEL_15;
    }
    v9 = gSmartObjNullRef;
    if ( v30 != (__int64 *)gSmartObjNullRef )
    {
      if ( !--*((_DWORD *)v30 + 2) && *((_BYTE *)v30 + 12) )
      {
        CurrentWin32kStackRefLookAside = GetCurrentWin32kStackRefLookAside();
        Win32FreeToPagedLookasideList((__int64)CurrentWin32kStackRefLookAside, (__int64)v30);
      }
      v9 = gSmartObjNullRef;
    }
    if ( !v5 )
    {
      v30 = (__int64 *)v9;
      goto LABEL_15;
    }
    v10 = *(_QWORD *)(v5 + 128);
  }
  v30 = (__int64 *)v10;
  ++*(_DWORD *)(v10 + 8);
LABEL_15:
  for ( i = *(_QWORD **)(*v30 + 48); ; i = (_QWORD *)i[7] )
  {
    if ( !i )
    {
      v13 = PtiCurrent();
      LOBYTE(v14) = 7;
      v15 = HMAllocObject((__int64)v13, *((_QWORD *)v13 + 62), v14, 72LL);
      v17 = (__int64 *)v15;
      if ( v15 )
      {
        v18 = *v30;
        v32[0] = v15 + 56;
        v32[1] = *(_QWORD *)(v18 + 48);
        HMAssignmentLock((__int64)v32, 0LL);
        v33[1] = v17;
        v33[0] = *v30 + 48;
        HMAssignmentLock((__int64)v33, 0LL);
        *(_QWORD *)(v17[5] + 16) = a3;
        *(_WORD *)(v17[5] + 24) = v4;
        v19 = *v17;
        SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>((__int64 *)&v30, v20);
        return (unsigned int)v19 | 0xFFFF0000LL;
      }
      else
      {
        SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>((__int64 *)&v30, v16);
        return 0LL;
      }
    }
    v12 = i[5];
    if ( *(_QWORD *)(v12 + 16) == a3 && *(_WORD *)(v12 + 24) == v4 )
    {
      break;
    }
  }
  v23 = (unsigned int)*i | 0xFFFF0000LL;
  v24 = (__int64 *)PsGetCurrentThreadWin32Thread(4294901760LL, v7);
  if ( v24 )
  {
    v25 = *v24;
  }
  else
  {
    v25 = 0LL;
  }
  if ( v30 != (__int64 *)gSmartObjNullRef && !--*((_DWORD *)v30 + 2) )
  {
    if ( *((_BYTE *)v30 + 12) )
    {
      v27 = (__int64)v30;
      v28 = GetCurrentWin32kStackRefLookAside();
      Win32FreeToPagedLookasideList((__int64)v28, v27);
    }
  }
  v26 = *(_QWORD **)(v25 + 1768);
  if ( v26 )
  {
    *(_QWORD *)(v25 + 1768) = *v26;
  }
  return v23;
}
