/*
 * XREFs of ?GetPointerDeviceConfig@InputConfig@@SA_NPEBURIMDEV@@PEBUtagHID_POINTER_DEVICE_INFO@@PEAVCLockedInputSpace@@PEAVCLockedInputSpaceRegion@@@Z
 * Callers:
 *     RIMSetDeviceOutputConfig
 * Callees:
 *     ?GetMouseInputSpace@CInputConfig@@QEAAXPEAVCLockedInputSpace@@@Z
 */

char __fastcall InputConfig::GetPointerDeviceConfig(
        const struct RIMDEV *a1,
        const struct tagHID_POINTER_DEVICE_INFO *a2,
        struct CLockedInputSpace *a3,
        struct CLockedInputSpaceRegion *a4)
{
  char v4; // di
  __int64 UserSessionState; // rax
  _QWORD **v9; // r15
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r8
  _QWORD **v14; // rcx
  _QWORD *i; // r13
  _QWORD **v16; // rax
  _QWORD **v17; // rbx
  _QWORD **v18; // rax
  _QWORD *v19; // r12
  __int64 v20; // r15
  _QWORD *j; // rdx
  _QWORD *v22; // rax
  _DWORD *v23; // rcx
  __int64 v25; // [rsp+20h] [rbp-38h]
  _QWORD **v26; // [rsp+68h] [rbp+10h]

  v4 = 0;
  if ( *((_DWORD *)a2 + 6) == 7 )
  {
    UserSessionState = W32GetUserSessionState(a1, a2, a3);
    CInputConfig::GetMouseInputSpace(*(CInputConfig **)(UserSessionState + 19824), a3);
    v4 = 1;
    *(_QWORD *)a4 = *(_QWORD *)a3 + 24LL;
  }
  else
  {
    v9 = *(_QWORD ***)(W32GetUserSessionState(a1, a2, a3) + 19824);
    v26 = v9;
    v25 = W32GetUserSessionState(v11, v10, v12);
    ExEnterCriticalRegionAndAcquireResourceShared(*(PERESOURCE *)(v25 + 19832));
    v14 = (_QWORD **)*v9;
    for ( i = (_QWORD *)**v9; ; i = (_QWORD *)*i )
    {
      v16 = 0LL;
      if ( v14 != v9 )
      {
        v16 = v14 + 2;
      }
      if ( !v16 )
      {
        break;
      }
      v17 = 0LL;
      if ( v14 != v9 )
      {
        v17 = v14 + 2;
      }
      if ( *((_DWORD *)v17 + 363) )
      {
        if ( *((_DWORD *)a1 + 340) )
        {
          if ( *((_DWORD *)a1 + 344) == 4 )
          {
            if ( ((_DWORD)v17[1] & 1) != 0 )
            {
              v18 = v17 + 92;
LABEL_31:
              *(_QWORD *)a3 = v17;
              v4 = 1;
              *(_QWORD *)a4 = v18;
              break;
            }
          }
          else
          {
            v19 = v17 + 182;
            v20 = W32GetUserSessionState(v14, v14 + 2, v13);
            ExEnterCriticalRegionAndAcquireResourceShared(*(PERESOURCE *)(v20 + 19832));
            for ( j = v17[182]; ; j = (_QWORD *)*j )
            {
              v22 = 0LL;
              if ( j != v19 )
              {
                v22 = j + 2;
              }
              if ( !v22 )
              {
                break;
              }
              v23 = 0LL;
              if ( j != v19 )
              {
                v23 = j + 2;
              }
              if ( (v23[4] & 2) != 0
                && v23[9] == *((_DWORD *)a1 + 473)
                && v23[10] == *((_DWORD *)a1 + 474)
                && v23[11] == *((_DWORD *)a1 + 476) )
              {
                *(_QWORD *)a3 = v17;
                v4 = 1;
                *(_QWORD *)a4 = v23;
                break;
              }
            }
            ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(v20 + 19832));
            if ( v4 )
            {
              break;
            }
            v9 = v26;
          }
        }
        else if ( ((_DWORD)v17[1] & 1) != 0 )
        {
          v18 = v17 + 3;
          goto LABEL_31;
        }
      }
      v14 = (_QWORD **)i;
    }
    ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(v25 + 19832));
  }
  return v4;
}
