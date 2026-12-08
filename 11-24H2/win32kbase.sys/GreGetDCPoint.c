/*
 * XREFs of ?GreGetDCPoint@@YAHPEAUHDC__@@IPEAU_POINTL@@@Z
 * Callers:
 *     GreGetDCOrg
 *     GreGetDCOrgEx
 *     xxxEnumDisplayMonitors
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?vMakeIso@DC@@QEAAXXZ
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     _guard_dispatch_icall
 *     EnterSharedCrit
 *     PopThreadGuardedObject
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall GreGetDCPoint(HDC a1, int a2, struct _POINTL *a3)
{
  int v3; // r15d
  unsigned int v4; // esi
  unsigned int v5; // ebx
  unsigned int v8; // r14d
  DC *v9; // rdx
  unsigned int v10; // esi
  unsigned int v11; // esi
  unsigned int v12; // esi
  unsigned int v13; // esi
  int (*v15)(void); // rax
  __int64 v16; // rcx
  unsigned int (__fastcall *v17)(HDC, struct _POINTL *); // rax
  __int64 v18; // rcx
  __int64 v19; // r8
  char v20; // si
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  unsigned int (__fastcall *v24)(HDC, __int64 *); // rax
  __int64 v25; // rcx
  struct _POINTL v26; // rcx
  DC *v27[5]; // [rsp+20h] [rbp-39h] BYREF
  __int64 v28[4]; // [rsp+48h] [rbp-11h] BYREF
  __int64 v29[4]; // [rsp+68h] [rbp+Fh] BYREF
  char v30; // [rsp+88h] [rbp+2Fh]
  __int64 v31; // [rsp+D8h] [rbp+7Fh] BYREF

  v3 = a2 & 0x40;
  v4 = a2 & 0xFFFFFFBF;
  v5 = 0;
  v8 = 1;
  if ( (a2 & 0xFFFFFFBF) != 0x10
    || (v15 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 24) + 832LL)) == 0LL
    || v15() < 0 )
  {
    APIDCOBJ::APIDCOBJ((APIDCOBJ *)v27, a1);
    v9 = v27[0];
    if ( !v27[0] )
    {
      goto LABEL_13;
    }
    v10 = v4 - 1;
    if ( !v10 )
    {
      v25 = *((_QWORD *)v27[0] + 122);
      if ( (*(_DWORD *)(v25 + 340) & 0x4000) != 0 && *(_DWORD *)(v25 + 104) == 7 )
      {
        DC::vMakeIso(v27[0]);
        v9 = v27[0];
      }
      *a3 = *(struct _POINTL *)(*((_QWORD *)v9 + 122) + 332LL);
      goto LABEL_10;
    }
    v11 = v10 - 1;
    if ( v11 )
    {
      v12 = v11 - 2;
      if ( v12 )
      {
        v13 = v12 - 4;
        if ( !v13 )
        {
          *a3 = *(struct _POINTL *)(*((_QWORD *)v27[0] + 122) + 308LL);
          a3->x = *(_DWORD *)(*((_QWORD *)v9 + 122) + 304LL);
          goto LABEL_10;
        }
        if ( v13 == 24 )
        {
          *a3 = *(struct _POINTL *)((char *)v27[0] + 8 * (*((_DWORD *)v27[0] + 10) & 1LL) + 1016);
          if ( v3 && (*((_DWORD *)v9 + 9) & 0x4000) != 0 )
          {
            v31 = 0LL;
            if ( IS_USERCRIT_OWNED_AT_ALL() )
            {
              v20 = 0;
            }
            else
            {
              v20 = 1;
              EnterSharedCrit(1LL, 1LL, v19);
            }
            v22 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v18) + 24);
            v24 = *(unsigned int (__fastcall **)(HDC, __int64 *))(v22 + 456);
            if ( v24 && v24(a1, &v31) )
            {
              a3->x += v31;
              a3->y += HIDWORD(v31);
            }
            if ( v20 )
            {
              UserSessionSwitchLeaveCritWithNonPaged(v22, v21, v23);
            }
          }
          goto LABEL_10;
        }
LABEL_13:
        v8 = 0;
LABEL_10:
        if ( v30 )
        {
          XDCOBJ::vUnlockNoNullSet(v27);
        }
        v27[0] = 0LL;
        PopThreadGuardedObject(v29);
        XDCOBJ::vUnlockNoNullSet(v27);
        PopThreadGuardedObject(v28);
        return v8;
      }
      v26 = *(struct _POINTL *)(*((_QWORD *)v27[0] + 122) + 324LL);
    }
    else
    {
      v26 = *(struct _POINTL *)(*((_QWORD *)v27[0] + 122) + 316LL);
    }
    *a3 = v26;
    if ( (*(_DWORD *)(*((_QWORD *)v9 + 122) + 108LL) & 1) != 0 )
    {
      a3->x = -a3->x;
    }
    goto LABEL_10;
  }
  v17 = *(unsigned int (__fastcall **)(HDC, struct _POINTL *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v16) + 24) + 840LL);
  if ( v17 )
  {
    return v17(a1, a3);
  }
  return v5;
}
