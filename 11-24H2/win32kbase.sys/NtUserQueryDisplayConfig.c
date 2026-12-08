/*
 * XREFs of NtUserQueryDisplayConfig
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ??0MaybeEnterLeaveCritSharedOnly@@QEAA@_N@Z
 *     ??1?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ?CreateWithUserCritHeld@DISPLAYCONFIG_USER_SESSION_STATE@@SA?AV1@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     _guard_dispatch_icall
 *     _QdcSdcTranslateStatusDefault
 *     DrvQueryDisplayConfigAndLeaveUserCrit
 *     DrvSampleDisplayState
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 *     UserIsWddmConnectedSession
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall NtUserQueryDisplayConfig(
        unsigned int a1,
        unsigned int *a2,
        volatile void *a3,
        int *a4,
        _OWORD *Address)
{
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  _DWORD *v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  unsigned int v16; // r13d
  __int64 CurrentProcessWow64Process; // rax
  __int64 v18; // rcx
  _DWORD *v19; // r15
  struct tagTHREADINFO *v20; // rax
  int v21; // ebx
  struct tagTHREADINFO *BugCheckParameter4; // rax
  __int64 v23; // rax
  bool v25; // r14
  enum DISPLAYCONFIG_TOPOLOGY_ID *v26; // r9
  __int64 DxgkWin32kInterface; // rax
  unsigned int i; // ecx
  __int64 v29; // rax
  _BYTE v30[4]; // [rsp+30h] [rbp-B8h] BYREF
  unsigned int v31; // [rsp+34h] [rbp-B4h] BYREF
  int v32; // [rsp+38h] [rbp-B0h]
  int v33; // [rsp+3Ch] [rbp-ACh] BYREF
  unsigned int v34; // [rsp+40h] [rbp-A8h]
  ULONG_PTR BugCheckParameter2[2]; // [rsp+58h] [rbp-90h] BYREF
  void (__fastcall *v36)(char *); // [rsp+68h] [rbp-80h]
  _DWORD *v37; // [rsp+78h] [rbp-70h]
  __int128 v38; // [rsp+80h] [rbp-68h] BYREF
  __int64 v39; // [rsp+90h] [rbp-58h]
  int v40; // [rsp+98h] [rbp-50h]
  _BYTE v41[32]; // [rsp+A0h] [rbp-48h] BYREF

  v37 = 0LL;
  v31 = 0;
  v33 = -1;
  v38 = 0LL;
  v39 = 0LL;
  v40 = 0;
  Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2);
  LOBYTE(v9) = 1;
  MaybeEnterLeaveCritSharedOnly::MaybeEnterLeaveCritSharedOnly((MaybeEnterLeaveCritSharedOnly *)v30, v9, v10);
  DISPLAYCONFIG_USER_SESSION_STATE::CreateWithUserCritHeld((__int64)v41, v11);
  if ( *(_DWORD *)(W32GetUserGdiSessionState(v12) + 32) )
  {
    if ( (a1 & 0xFFFFFF88) != 0 || (v16 = a1 & 7, ((v16 - 1) & 0xFFFFFFFC) != 0) || v16 == 3 )
    {
      v21 = -1073741811;
    }
    else if ( (unsigned int)UserIsWddmConnectedSession(v14, (__int64)v13, v15) )
    {
      if ( v41[8] )
      {
        PtiCurrent();
        v14 = MmUserProbeAddress;
        v13 = a2;
        if ( (unsigned __int64)a2 >= MmUserProbeAddress )
        {
          v13 = (_DWORD *)MmUserProbeAddress;
        }
        *v13 = *v13;
        v31 = *a2;
        if ( v31 )
        {
          CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(MmUserProbeAddress);
          ProbeForWrite(a3, 216LL * v31, CurrentProcessWow64Process != 0 ? 1 : 4);
          v19 = (_DWORD *)Win32AllocPoolWithQuotaZInitImpl(v18, 216LL * v31, 1665430357LL);
          v37 = v19;
          if ( !v19 )
          {
            ExRaiseStatus(STATUS_NO_MEMORY);
          }
          if ( v36 != (void (__fastcall *)(char *))-1LL )
          {
            BugCheckParameter4 = PtiCurrent();
            KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, (ULONG_PTR)v19, (ULONG_PTR)BugCheckParameter4);
          }
          v20 = PtiCurrent();
          BugCheckParameter2[0] = *((_QWORD *)v20 + 48);
          v14 = (__int64)BugCheckParameter2;
          *((_QWORD *)v20 + 48) = BugCheckParameter2;
          BugCheckParameter2[1] = (ULONG_PTR)v19;
          v36 = GreDeleteFastMutex;
          v34 = a1 & 4;
          if ( (a1 & 4) != 0 )
          {
            ProbeForWrite(a4, 4uLL, 4u);
          }
          else if ( a4 )
          {
            v21 = -1073741811;
            v32 = -1073741811;
            goto LABEL_22;
          }
          if ( Address )
          {
            v23 = PsGetCurrentProcessWow64Process(v14);
            ProbeForWrite(Address, 0x1CuLL, v23 != 0 ? 1 : 4);
          }
          v25 = 0;
          if ( v16 == 4 )
          {
            DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v14);
            v25 = (*(unsigned __int8 (**)(void))(DxgkWin32kInterface + 536))() != 0;
          }
          if ( v25 )
          {
            a1 = a1 & 0xEFFFFFF8 | 0x10000002;
          }
          if ( Address )
          {
            DrvSampleDisplayState((__int64)&v38);
          }
          v30[0] = 0;
          v26 = (enum DISPLAYCONFIG_TOPOLOGY_ID *)&v33;
          if ( v25 )
          {
            v26 = 0LL;
          }
          v21 = DrvQueryDisplayConfigAndLeaveUserCrit(a1, &v31, v19, v26);
          v32 = v21;
          if ( v21 >= 0 && v25 )
          {
            if ( v31 > 1 )
            {
              for ( i = 1; i < v31; ++i )
              {
                v29 = 54LL * i;
                if ( v19[29] != v19[v29 + 29] )
                {
                  break;
                }
                if ( v19[30] != v19[v29 + 30] )
                {
                  break;
                }
              }
              v33 = i < v31 ? 4 : 2;
            }
            else
            {
              v33 = 1;
            }
          }
          if ( v21 != -1073741789 )
          {
            if ( v21 == -2147483643 )
            {
              v21 = -1073741789;
              v32 = -1073741789;
            }
            else
            {
              v21 = QdcSdcTranslateStatusDefault(v21);
              v32 = v21;
            }
          }
          RtlCopyVolatileMemory(a3, v19, 216LL * v31);
          v14 = (__int64)a2;
          *a2 = v31;
          if ( v34 )
          {
            *a4 = v33;
          }
          if ( Address )
          {
            *Address = v38;
            *((_QWORD *)Address + 2) = v39;
            *((_DWORD *)Address + 6) = v40;
          }
        }
        else
        {
          v21 = -1073741811;
          v32 = -1073741811;
        }
      }
      else
      {
        v21 = -1073741637;
      }
    }
    else
    {
      v21 = -1073741790;
    }
  }
  else
  {
    v21 = -1073741823;
  }
LABEL_22:
  if ( v30[0] )
  {
    UserSessionSwitchLeaveCritWithNonPaged(v14, (__int64)v13, v15);
  }
  Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2);
  return (unsigned int)v21;
}
