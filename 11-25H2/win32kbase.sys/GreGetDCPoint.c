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
  char v23; // si
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  unsigned int (__fastcall *v27)(HDC, __int64 *); // rax
  __int64 v28; // rcx
  struct _POINTL v29; // rcx
  DC *v30[5]; // [rsp+20h] [rbp-39h] BYREF
  _QWORD v31[4]; // [rsp+48h] [rbp-11h] BYREF
  _QWORD v32[4]; // [rsp+68h] [rbp+Fh] BYREF
  char v33; // [rsp+88h] [rbp+2Fh]
  __int64 v34; // [rsp+D8h] [rbp+7Fh] BYREF

  v4 = a2 & 0x40;
  v5 = a2 & 0xFFFFFFBF;
  v6 = 0;
  v9 = 1;
  if ( (a2 & 0xFFFFFFBF) != 0x10
    || (v16 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2) + 24) + 832LL)) == 0LL
    || v16() < 0 )
  {
    APIDCOBJ::APIDCOBJ((APIDCOBJ *)v30, a1, (__int64)a3, a4);
    v10 = v30[0];
    if ( !v30[0] )
    {
      goto LABEL_13;
    }
    v11 = v5 - 1;
    if ( !v11 )
    {
      v28 = *((_QWORD *)v30[0] + 122);
      if ( (*(_DWORD *)(v28 + 340) & 0x4000) != 0 && *(_DWORD *)(v28 + 104) == 7 )
      {
        DC::vMakeIso(v30[0]);
        v10 = v30[0];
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
          *a3 = *(struct _POINTL *)(*((_QWORD *)v30[0] + 122) + 308LL);
          a3->x = *(_DWORD *)(*((_QWORD *)v10 + 122) + 304LL);
          goto LABEL_10;
        }
        if ( v14 == 24 )
        {
          *a3 = *(struct _POINTL *)((char *)v30[0] + 8 * (*((_DWORD *)v30[0] + 10) & 1LL) + 1016);
          if ( v4 && (*((_DWORD *)v10 + 9) & 0x4000) != 0 )
          {
            v34 = 0LL;
            if ( (unsigned int)GET_USERCRIT_DISPOSITION() )
            {
              v23 = 0;
            }
            else
            {
              v23 = 1;
              EnterSharedCrit(1LL, 1LL, v22);
            }
            v25 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v21, v20) + 24);
            v27 = *(unsigned int (__fastcall **)(HDC, __int64 *))(v25 + 456);
            if ( v27 && v27(a1, &v34) )
            {
              a3->x += v34;
              a3->y += HIDWORD(v34);
            }
            if ( v23 )
            {
              UserSessionSwitchLeaveCritWithNonPaged(v25, v24, v26);
            }
          }
          goto LABEL_10;
        }
LABEL_13:
        v9 = 0;
LABEL_10:
        if ( v33 )
        {
          XDCOBJ::vUnlockNoNullSet(v30);
        }
        v30[0] = 0LL;
        PopThreadGuardedObject(v32);
        XDCOBJ::vUnlockNoNullSet(v30);
        PopThreadGuardedObject(v31);
        return v9;
      }
      v29 = *(struct _POINTL *)(*((_QWORD *)v30[0] + 122) + 324LL);
    }
    else
    {
      v29 = *(struct _POINTL *)(*((_QWORD *)v30[0] + 122) + 316LL);
    }
    *a3 = v29;
    if ( (*(_DWORD *)(*((_QWORD *)v10 + 122) + 108LL) & 1) != 0 )
    {
      a3->x = -a3->x;
    }
    goto LABEL_10;
  }
  v19 = *(unsigned int (__fastcall **)(HDC, struct _POINTL *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v18, v17) + 24)
                                                             + 840LL);
  if ( v19 )
  {
    return v19(a1, a3);
  }
  return v6;
}
