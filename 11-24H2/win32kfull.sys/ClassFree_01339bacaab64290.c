/*
 * XREFs of ?ClassFree@@YAXPEAUtagDESKTOP@@PEAUtagCLS@@@Z
 * Callers:
 *     DestroyClass
 *     InternalRegisterClassEx
 *     ReferenceClass
 * Callees:
 *     ??$UserFreeIsolatedType@V?$CTypeIsolation@$0JAAA@$0JA@@NSInstrumentation@@@@YAXPEAX@Z
 */

void __fastcall ClassFree(PVOID *a1, PVOID *a2)
{
  __int64 v3; // rbx
  bool v4; // zf
  void *CurrentWin32kStackRefLookAside; // rax

  if ( a1 )
  {
    RtlFreeHeap(a1[17], 0, a2[1]);
  }
  else
  {
    Win32FreePool(a2[1]);
  }
  v3 = (__int64)a2[16];
  if ( v3 )
  {
    *(_QWORD *)v3 = 0LL;
    v4 = *(_DWORD *)(v3 + 8) == 0;
    *(_BYTE *)(v3 + 12) = 1;
    if ( v4 )
    {
      CurrentWin32kStackRefLookAside = GetCurrentWin32kStackRefLookAside();
      Win32FreeToPagedLookasideList((__int64)CurrentWin32kStackRefLookAside, v3);
    }
  }
  UserFreeIsolatedType<NSInstrumentation::CTypeIsolation<36864,144>>(a2);
}
