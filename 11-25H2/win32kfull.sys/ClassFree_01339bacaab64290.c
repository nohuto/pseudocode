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
  __int64 v3; // rdx
  __int64 v4; // rbx
  bool v5; // zf
  void *CurrentWin32kStackRefLookAside; // rax

  if ( a1 )
  {
    RtlFreeHeap(a1[17], 0, a2[1]);
  }
  else
  {
    Win32FreePool(a2[1]);
  }
  v4 = (__int64)a2[16];
  if ( v4 )
  {
    *(_QWORD *)v4 = 0LL;
    v5 = *(_DWORD *)(v4 + 8) == 0;
    *(_BYTE *)(v4 + 12) = 1;
    if ( v5 )
    {
      CurrentWin32kStackRefLookAside = GetCurrentWin32kStackRefLookAside();
      Win32FreeToPagedLookasideList((__int64)CurrentWin32kStackRefLookAside, v4);
    }
  }
  UserFreeIsolatedType<NSInstrumentation::CTypeIsolation<36864,144>>(a2, v3);
}
