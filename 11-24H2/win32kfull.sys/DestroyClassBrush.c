/*
 * XREFs of ?DestroyClassBrush@@YAXAEBV?$SmartObjStackRef@UtagCLS@@@@@Z
 * Callers:
 *     DestroyClass
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagCLS@@@@IEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagCLS@@@@IEAAAEAV0@QEAUtagCLS@@@Z
 *     ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagCLS@@@@IEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

_QWORD *__fastcall DestroyClassBrush(__int64 ***a1)
{
  __int64 CurrentProcessWin32Process; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdi
  struct tagTHREADINFO *v6; // rax
  __int64 *v7; // rdx
  __int64 i; // r14
  __int64 *v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rbx
  __int64 j; // rdx
  __int64 **v14; // [rsp+20h] [rbp-10h] BYREF
  __int64 v15; // [rsp+28h] [rbp-8h] BYREF

  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
  v5 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v3 = -*(_QWORD *)CurrentProcessWin32Process;
    v5 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  v6 = PtiCurrent(v4, v3);
  v14 = (__int64 **)gSmartObjNullRef;
  v15 = *((_QWORD *)v6 + 221);
  *((_QWORD *)v6 + 221) = &v15;
  if ( *(_QWORD *)((**a1)[1] + 72) > 0x1FuLL )
  {
    for ( i = 0LL; (unsigned int)i < 0x1F; i = (unsigned int)(i + 1) )
    {
      v10 = **a1;
      v11 = *(_QWORD *)(v10[1] + 72);
      if ( v11 == *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v10) + 21056) + 8 * i + 4696) )
      {
        return SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>((__int64 *)&v14, (__int64)v7);
      }
    }
    SmartObjStackRefBase<tagCLS>::operator=((__int64 *)&v14, *(_QWORD *)(v5 + 368));
    while ( *v14 )
    {
      if ( *v14 != **a1 )
      {
        v7 = *v14;
        if ( *(_QWORD *)((*v14)[1] + 72) == *(_QWORD *)((**a1)[1] + 72) )
        {
          return SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>((__int64 *)&v14, (__int64)v7);
        }
      }
      v12 = **v14;
      if ( (__int64 *)v12 != *v14 )
      {
        SmartObjStackRefBase<tagCLS>::DecrementCountAndTryFree((__int64 *)&v14);
        if ( v12 )
        {
          v14 = *(__int64 ***)(v12 + 128);
          ++*((_DWORD *)v14 + 2);
        }
        else
        {
          v14 = (__int64 **)gSmartObjNullRef;
        }
      }
    }
    for ( j = *(_QWORD *)(v5 + 360); ; j = **v14 )
    {
      SmartObjStackRefBase<tagCLS>::operator=((__int64 *)&v14, j);
      if ( !*v14 )
      {
        break;
      }
      if ( *v14 != **a1 )
      {
        v7 = *v14;
        if ( *(_QWORD *)((*v14)[1] + 72) == *(_QWORD *)((**a1)[1] + 72) )
        {
          return SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>((__int64 *)&v14, (__int64)v7);
        }
      }
    }
    GreDeleteObject(*(_QWORD *)((**a1)[1] + 72));
  }
  return SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>((__int64 *)&v14, (__int64)v7);
}
