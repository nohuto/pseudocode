/*
 * XREFs of xxxMNSetGapState
 * Callers:
 *     xxxInsertMenuItem
 *     xxxMNDragLeave
 *     xxxMNUpdateDraggingInfo
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAAEAV0@QEAUtagPOPUPMENU@@@Z
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     __security_check_cookie
 *     IsMFMWFPWindow
 *     MNGetpItem
 *     MNGetpItemFromIndex
 *     safe_cast_fnid_to_PMENUWND
 *     xxxInvalidateRect
 */

_QWORD *__fastcall xxxMNSetGapState(struct tagWND *a1, unsigned int a2, char a3, int a4)
{
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 *v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 *v18; // r8
  __int64 v19; // rcx
  __int64 UserSessionState; // rax
  int v21; // eax
  __int64 v22; // rdx
  __int64 v24[2]; // [rsp+20h] [rbp-40h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v26; // [rsp+40h] [rbp-20h] BYREF

  SmartObjStackRefBase<tagPOPUPMENU>::Init(v24, 0LL);
  v26 = 0LL;
  if ( (a3 & 3) != 0 )
  {
    LOBYTE(v8) = IsMFMWFPWindow((__int64)a1);
    if ( v8 )
    {
      v10 = safe_cast_fnid_to_PMENUWND(v9);
      if ( v10 )
      {
        v11 = *(_QWORD *)(v10 + 8);
        if ( v11 )
        {
          SmartObjStackRefBase<tagPOPUPMENU>::operator=(v24, v11);
          if ( *(_QWORD *)v24[0] )
          {
            v12 = MNGetpItem((__int64)v24, a2);
            if ( v12 )
            {
              LODWORD(v26) = *(_DWORD *)(*(_QWORD *)v12 + 64LL);
              DWORD2(v26) = *(_DWORD *)(*(_QWORD *)v12 + 64LL) + *(_DWORD *)(*(_QWORD *)v12 + 72LL);
              DWORD1(v26) = *(_DWORD *)(*(_QWORD *)v12 + 68LL);
              HIDWORD(v26) = *(_DWORD *)(*(_QWORD *)v12 + 68LL) + *(_DWORD *)(*(_QWORD *)v12 + 76LL);
              if ( (a3 & 1) == 0 )
              {
                v17 = MNGetpItem((__int64)v24, a2 + 1);
                v19 = *v18;
                if ( a4 )
                {
                  *(_DWORD *)(v19 + 4) |= 0x40000000u;
                  if ( !v17 )
                  {
                    goto LABEL_20;
                  }
                  *(_DWORD *)(*(_QWORD *)v17 + 4LL) |= 0x80000000;
                }
                else
                {
                  *(_DWORD *)(v19 + 4) &= ~0x40000000u;
                  if ( !v17 )
                  {
                    goto LABEL_20;
                  }
                  *(_DWORD *)(*(_QWORD *)v17 + 4LL) &= ~0x80000000;
                }
                UserSessionState = W32GetUserSessionState(v19);
                HIDWORD(v26) += *(_DWORD *)(*(_QWORD *)(UserSessionState + 21056) + 2172LL);
                goto LABEL_20;
              }
              v13 = MNGetpItem((__int64)v24, a2 - 1);
              v15 = *v14;
              if ( a4 )
              {
                *(_DWORD *)(v15 + 4) |= 0x80000000;
                if ( v13 )
                {
                  *(_DWORD *)(*(_QWORD *)v13 + 4LL) |= 0x40000000u;
LABEL_13:
                  v16 = W32GetUserSessionState(v15);
                  DWORD1(v26) -= *(_DWORD *)(*(_QWORD *)(v16 + 21056) + 2172LL);
                }
              }
              else
              {
                *(_DWORD *)(v15 + 4) &= ~0x80000000;
                if ( v13 )
                {
                  *(_DWORD *)(*(_QWORD *)v13 + 4LL) &= ~0x40000000u;
                  goto LABEL_13;
                }
              }
LABEL_20:
              v21 = *(_DWORD *)(*(_QWORD *)MNGetpItemFromIndex(
                                             *(_QWORD *)(*(_QWORD *)v24[0] + 40LL),
                                             *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v24[0] + 40LL) + 116LL))
                              + 68LL);
              DWORD1(v26) -= v21;
              HIDWORD(v26) -= v21;
              Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, (__int64)a1);
              xxxInvalidateRect(a1, (__int64)&v26, 1);
              Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v22);
            }
          }
        }
      }
    }
  }
  return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v24);
}
