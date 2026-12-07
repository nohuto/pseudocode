/*
 * XREFs of ??4?$SmartObjStackRefBase@UtagCLS@@@@IEAAAEAV0@QEAUtagCLS@@@Z
 * Callers:
 *     ?DestroyClassBrush@@YAXAEBV?$SmartObjStackRef@UtagCLS@@@@@Z
 *     ?xxxSetClassCursor@@YA_KPEAUtagWND@@PEAUtagCLS@@K_K@Z
 *     _GetClassInfoEx
 *     _RegisterClassEx
 *     _SetClassWord
 *     InternalRegisterClassEx
 *     SetRedirectedWindow
 *     xxxCreateWindowEx
 *     xxxSetClassData
 *     xxxSetClassLongPtr
 * Callees:
 *     <none>
 */

__int64 *__fastcall SmartObjStackRefBase<tagCLS>::operator=(__int64 *a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v7; // rbx
  void *CurrentWin32kStackRefLookAside; // rax

  if ( a2 != *(_QWORD *)*a1 )
  {
    v4 = *a1;
    v5 = gSmartObjNullRef;
    if ( v4 != gSmartObjNullRef )
    {
      if ( !--*(_DWORD *)(*a1 + 8) && *(_BYTE *)(*a1 + 12) )
      {
        v7 = *a1;
        CurrentWin32kStackRefLookAside = GetCurrentWin32kStackRefLookAside();
        Win32FreeToPagedLookasideList((__int64)CurrentWin32kStackRefLookAside, v7);
      }
      v5 = gSmartObjNullRef;
    }
    if ( a2 )
    {
      *a1 = *(_QWORD *)(a2 + 128);
      ++*(_DWORD *)(*a1 + 8);
    }
    else
    {
      *a1 = v5;
    }
  }
  return a1;
}
