/*
 * XREFs of ??1?$SmartObjStackRefBase@UtagCLS@@@@IEAA@XZ
 * Callers:
 *     ??1?$SmartObjStackRef@UtagCLS@@@@QEAA@XZ
 *     ?DestroyClassBrush@@YAXAEBV?$SmartObjStackRef@UtagCLS@@@@@Z
 *     ?GetWindowSmIcon@@YAPEAUtagCURSOR@@PEAUtagWND@@@Z
 *     ?IsClassAtomRegistered@@YA_NPEAUtagPROCESSINFO@@G@Z
 *     ?xxxSetClassCursor@@YA_KPEAUtagWND@@PEAUtagCLS@@K_K@Z
 *     _HasCaptionIcon
 *     _RegisterClassEx
 *     _SetClassWord
 *     DereferenceClass
 *     DestroyClass
 *     GetCPD
 *     NtUserGetClassIcoCur
 *     SetRedirectedWindow
 *     xxxRecreateSmallIcons
 *     xxxSetClassLongPtr
 * Callees:
 *     <none>
 */

_QWORD *__fastcall SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>(__int64 *a1, __int64 a2)
{
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v4; // rdi
  _QWORD *result; // rax
  __int64 v6; // rbx
  void *CurrentWin32kStackRefLookAside; // rax

  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v4 = *CurrentThreadWin32Thread;
  }
  else
  {
    v4 = 0LL;
  }
  if ( *a1 != gSmartObjNullRef && !--*(_DWORD *)(*a1 + 8) )
  {
    if ( *(_BYTE *)(*a1 + 12) )
    {
      v6 = *a1;
      CurrentWin32kStackRefLookAside = GetCurrentWin32kStackRefLookAside();
      Win32FreeToPagedLookasideList((__int64)CurrentWin32kStackRefLookAside, v6);
    }
  }
  result = *(_QWORD **)(v4 + 1768);
  if ( result )
  {
    result = (_QWORD *)*result;
    *(_QWORD *)(v4 + 1768) = result;
  }
  return result;
}
