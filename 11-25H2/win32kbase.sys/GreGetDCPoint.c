/*
 * XREFs of ?GreGetDCPoint@@YAHPEAUHDC__@@IPEAU_POINTL@@@Z
 * Callers:
 *     GreGetDCOrg
 *     GreGetDCOrgEx
 *     xxxEnumDisplayMonitors
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?vMakeIso@DC@@QEAAXXZ
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     _guard_dispatch_icall
 *     EnterSharedCrit
 *     PopThreadGuardedObject
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall GreGetDCPoint(HDC a1, __int64 a2, struct _POINTL *a3, __int64 a4)
{
  int v4; // r15d
  int v5; // esi
  unsigned int v6; // ebx
  unsigned int v9; // r14d
  DC *v10; // rdx
  int v11; // esi
  int v12; // esi
  int v13; // esi
  int v14; // esi
  int (*v16)(void); // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned int (__fastcall *v19)(HDC, struct _POINTL *); // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  char v24; // si
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  unsigned int (__fastcall *v28)(HDC, __int64 *); // rax
  __int64 v29; // rcx
  struct _POINTL v30; // rcx
  DC *v31[5]; // [rsp+20h] [rbp-39h] BYREF
  _QWORD v32[4]; // [rsp+48h] [rbp-11h] BYREF
  _QWORD v33[4]; // [rsp+68h] [rbp+Fh] BYREF
  char v34; // [rsp+88h] [rbp+2Fh]
  __int64 v35; // [rsp+D8h] [rbp+7Fh] BYREF

  v4 = a2 & 0x40;
  v5 = a2 & 0xFFFFFFBF;
  v6 = 0;
  v9 = 1;
  if ( (a2 & 0xFFFFFFBF) != 0x10
    || (v16 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 24) + 832LL)) == 0LL
    || v16() < 0 )
  {
    APIDCOBJ::APIDCOBJ((APIDCOBJ *)v31, a1, (__int64)a3, a4);
    v10 = v31[0];
    if ( !v31[0] )
    {
      goto LABEL_13;
    }
    v11 = v5 - 1;
    if ( !v11 )
    {
      v29 = *((_QWORD *)v31[0] + 122);
      if ( (*(_DWORD *)(v29 + 340) & 0x4000) != 0 && *(_DWORD *)(v29 + 104) == 7 )
      {
        DC::vMakeIso(v31[0]);
        v10 = v31[0];
      }
      *a3 = *(struct _POINTL *)(*((_QWORD *)v10 + 122) + 332LL);
      goto LABEL_10;
    }
    v12 = v11 - 1;
    if ( v12 )
    {
      v13 = v12 - 2;
      if ( v13 )
      {
        v14 = v13 - 4;
        if ( !v14 )
        {
          *a3 = *(struct _POINTL *)(*((_QWORD *)v31[0] + 122) + 308LL);
          a3->x = *(_DWORD *)(*((_QWORD *)v10 + 122) + 304LL);
          goto LABEL_10;
        }
        if ( v14 == 24 )
        {
          *a3 = *(struct _POINTL *)((char *)v31[0] + 8 * (*((_DWORD *)v31[0] + 10) & 1LL) + 1016);
          if ( v4 && (*((_DWORD *)v10 + 9) & 0x4000) != 0 )
          {
            v35 = 0LL;
            if ( (unsigned int)GET_USERCRIT_DISPOSITION() )
            {
              v24 = 0;
            }
            else
            {
              v24 = 1;
              EnterSharedCrit(1LL, 1LL, v22);
            }
            v26 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v21, v20, v22, v23) + 24);
            v28 = *(unsigned int (__fastcall **)(HDC, __int64 *))(v26 + 456);
            if ( v28 && v28(a1, &v35) )
            {
              a3->x += v35;
              a3->y += HIDWORD(v35);
            }
            if ( v24 )
            {
              UserSessionSwitchLeaveCritWithNonPaged(v26, v25, v27);
            }
          }
          goto LABEL_10;
        }
LABEL_13:
        v9 = 0;
LABEL_10:
        if ( v34 )
        {
          XDCOBJ::vUnlockNoNullSet(v31);
        }
        v31[0] = 0LL;
        PopThreadGuardedObject(v33);
        XDCOBJ::vUnlockNoNullSet(v31);
        PopThreadGuardedObject(v32);
        return v9;
      }
      v30 = *(struct _POINTL *)(*((_QWORD *)v31[0] + 122) + 324LL);
    }
    else
    {
      v30 = *(struct _POINTL *)(*((_QWORD *)v31[0] + 122) + 316LL);
    }
    *a3 = v30;
    if ( (*(_DWORD *)(*((_QWORD *)v10 + 122) + 108LL) & 1) != 0 )
    {
      a3->x = -a3->x;
    }
    goto LABEL_10;
  }
  v19 = *(unsigned int (__fastcall **)(HDC, struct _POINTL *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v18, v17, a3, a4)
                                                                         + 24)
                                                             + 840LL);
  if ( v19 )
  {
    return v19(a1, a3);
  }
  return v6;
}
