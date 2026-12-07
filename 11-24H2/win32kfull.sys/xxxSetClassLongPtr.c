/*
 * XREFs of xxxSetClassLongPtr
 * Callers:
 *     NtUserSetClassLongPtr
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagCLS@@@@IEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagCLS@@@@IEAAAEAV0@QEAUtagCLS@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     UserSetLastError
 *     xxxSetClassData
 */

_QWORD *__fastcall xxxSetClassLongPtr(struct tagWND *a1, __int64 a2, unsigned __int64 a3, int a4)
{
  __int64 v5; // rdi
  struct tagTHREADINFO *v8; // rax
  __int64 CurrentProcessWin32Process; // rax
  _QWORD *v10; // rbx
  __int64 v11; // r8
  __int64 v12; // rdx
  int v14; // ecx
  __int64 v15; // rax
  _QWORD *v16; // rsi
  __int64 i; // rdx
  __int64 **v18; // [rsp+20h] [rbp-10h] BYREF
  __int64 v19; // [rsp+28h] [rbp-8h] BYREF

  v5 = (int)a2;
  v8 = PtiCurrent((__int64)a1, a2);
  v18 = (__int64 **)gSmartObjNullRef;
  v19 = *((_QWORD *)v8 + 221);
  *((_QWORD *)v8 + 221) = &v19;
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(&v19);
  v10 = 0LL;
  v11 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v11 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  if ( *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) != v11 )
  {
    v14 = 5;
LABEL_8:
    UserSetLastError(v14);
    goto LABEL_6;
  }
  if ( (int)v5 < 0 )
  {
    v10 = xxxSetClassData(a1, v5, a3, a4);
    goto LABEL_6;
  }
  SmartObjStackRefBase<tagCLS>::operator=((__int64 *)&v18, *(_QWORD *)(*((_QWORD *)a1 + 17) + 56LL));
  if ( (int)v5 + 8 < (unsigned int)v5 || (unsigned int)(v5 + 8) > *(_DWORD *)((*v18)[1] + 12) )
  {
    v14 = 1413;
    goto LABEL_8;
  }
  v15 = (*v18)[1];
  v16 = *(_QWORD **)(v15 + v5 + 88);
  *(_QWORD *)(v15 + v5 + 88) = a3;
  for ( i = (*v18)[8]; ; i = **v18 )
  {
    SmartObjStackRefBase<tagCLS>::operator=((__int64 *)&v18, i);
    if ( !*v18 )
    {
      break;
    }
    *(_QWORD *)((*v18)[1] + v5 + 88) = a3;
  }
  v10 = v16;
LABEL_6:
  SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>((__int64 *)&v18, v12);
  return v10;
}
