/*
 * XREFs of MNLookUpItem
 * Callers:
 *     ?DwmUpdateCloseButton@@YAXPEAUtagWND@@H@Z
 *     ?UT_FindTopLevelMenuIndex@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@I@Z
 *     ?xxxRemoveDeleteMenuHelper@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@IKH@Z
 *     ?xxxTA_AccelerateMenu@@YAIQEAUtagWND@@AEBV?$SmartObjStackRef@UtagMENU@@@@IQEAPEAUHMENU__@@@Z
 *     _CheckMenuItem
 *     _GetMenuState
 *     _SetMenuDefaultItem
 *     MNLookUpItem
 *     NtUserEnableMenuItem
 *     RestoreSystemMinimizeState
 *     xxxEnableMenuItem
 *     xxxInsertMenuItem
 *     xxxMNCanClose
 *     xxxSetMenuItemInfo
 * Callees:
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagMENU@@@@IEAAXXZ
 *     MNLookUpItem
 */

__int64 __fastcall MNLookUpItem(_QWORD *a1, __int64 a2, int a3, _QWORD *a4)
{
  __int64 v5; // r15
  _QWORD *v8; // r13
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned int v12; // ecx
  _QWORD *v13; // r14
  int i; // r12d
  int v15; // ecx
  __int64 v16; // rsi
  _QWORD *v18; // rax
  __int64 v19; // [rsp+20h] [rbp-20h] BYREF
  __int64 v20; // [rsp+28h] [rbp-18h] BYREF
  _QWORD *v21; // [rsp+30h] [rbp-10h]

  v5 = (unsigned int)a2;
  v8 = 0LL;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v11 = *CurrentThreadWin32Thread;
  }
  else
  {
    v11 = 0LL;
  }
  v19 = gSmartObjNullRef;
  v20 = *(_QWORD *)(v11 + 1768);
  *(_QWORD *)(v11 + 1768) = &v20;
  v21 = 0LL;
  if ( a4 )
  {
    *a4 = 0LL;
  }
  if ( !a1 )
  {
    goto LABEL_21;
  }
  v12 = *(_DWORD *)(a1[5] + 44LL);
  if ( !v12 || (_DWORD)v5 == -1 )
  {
    goto LABEL_21;
  }
  if ( a3 )
  {
    if ( (unsigned int)v5 < v12 )
    {
      v16 = a1[11] + 96 * v5;
      if ( a4 )
      {
        *a4 = a1;
      }
      goto LABEL_17;
    }
LABEL_21:
    v16 = 0LL;
    goto LABEL_17;
  }
  v13 = (_QWORD *)a1[11];
  for ( i = 0; i < *(_DWORD *)(a1[5] + 44LL); ++i )
  {
    v15 = *(_DWORD *)(*v13 + 8LL);
    if ( v13[2] )
    {
      if ( v15 == (_DWORD)v5 )
      {
        v21 = 0LL;
        if ( a1 != *(_QWORD **)v19 )
        {
          SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree(&v19);
          v19 = a1[19];
          ++*(_DWORD *)(v19 + 8);
        }
        v8 = v13;
      }
      v16 = MNLookUpItem(v13[2], (unsigned int)v5, 0LL, a4);
      if ( v16 )
      {
        goto LABEL_17;
      }
    }
    else if ( v15 == (_DWORD)v5 )
    {
      if ( a4 )
      {
        *a4 = a1;
      }
      v16 = (__int64)v13;
      goto LABEL_17;
    }
    v13 += 12;
  }
  v18 = v21;
  if ( !v21 )
  {
    if ( !*(_QWORD *)v19 )
    {
      goto LABEL_21;
    }
    v18 = v21;
  }
  if ( a4 )
  {
    if ( !v18 )
    {
      v18 = *(_QWORD **)v19;
    }
    *a4 = v18;
  }
  v16 = (__int64)v8;
LABEL_17:
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(&v19, v10);
  return v16;
}
