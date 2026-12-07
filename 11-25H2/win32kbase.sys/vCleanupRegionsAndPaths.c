/*
 * XREFs of ?vCleanupRegionsAndPaths@@YAXK@Z
 * Callers:
 *     ?GrepCloseCurrentProcess@@YAHXZ
 * Callees:
 *     ??$FreeIsolatedType@V?$CTypeIsolation@$0BEAAA@$0BEA@@NSInstrumentation@@@@YAXPEAX@Z
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     ?vFreeBlocks@PATH_CORE@@QEAAXXZ
 *     bDeleteRegion
 *     HmgLock
 *     HmgNextOwned
 *     HmgPentryFromPobj
 *     HmgRemoveObject
 */

void __fastcall vCleanupRegionsAndPaths(int a1)
{
  int v2; // edx
  unsigned int i; // ecx
  OBJECT *v4; // rax
  OBJECT *v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  void *v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rdx
  unsigned int Owned; // esi
  __int64 v20; // r8
  __int64 v21; // r9
  HRGN v22; // [rsp+48h] [rbp+10h] BYREF

  v22 = 0LL;
  v2 = a1;
  for ( i = 0; ; i = Owned )
  {
    Owned = HmgNextOwned(i, v2, (unsigned __int64 *)&v22);
    if ( !Owned )
    {
      break;
    }
    if ( (BYTE2(v22) & 0x1F) == 4 )
    {
      LOBYTE(v18) = 4;
      v4 = (OBJECT *)HmgLock((__int64)v22, v18, v20, v21);
      v5 = v4;
      if ( v4 )
      {
        v6 = HmgPentryFromPobj(v4);
        if ( v6 )
        {
          *(_QWORD *)(v6 + 16) = 0LL;
        }
        OBJECT::InterlockedDecrementExclusiveLockCount(v5, v7, v8, v9);
      }
      bDeleteRegion((__int64)v22);
    }
    else if ( (BYTE2(v22) & 0x1F) == 7 )
    {
      v10 = HmgRemoveObject((__int64)v22, 0LL, 0LL, 1LL, 7, 0LL);
      v14 = (void *)v10;
      if ( v10 )
      {
        PATH_CORE::vFreeBlocks((char **)(v10 + 24), v11, v12, v13);
        FreeIsolatedType<NSInstrumentation::CTypeIsolation<81920,320>>(v14, v15, v16, v17);
      }
    }
    v2 = a1;
  }
}
