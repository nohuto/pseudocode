/*
 * XREFs of xxxMNDragOver
 * Callers:
 *     NtUserMNDragOver
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAAEAV0@QEAUtagPOPUPMENU@@@Z
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxUnlockMenuStateInternal@@YAHPEAUtagMENUSTATE@@H@Z
 *     GetMenuStateWindow
 *     IsMFMWFPWindow
 *     safe_cast_fnid_to_PMENUWND
 *     xxxCallHandleMenuMessages
 */

__int64 __fastcall xxxMNDragOver(unsigned __int16 *a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rdi
  int v8; // eax
  __int64 MenuStateWindow; // rax
  __int64 *v10; // rbp
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rax
  int v17; // eax
  __int64 v19[2]; // [rsp+30h] [rbp-28h] BYREF
  ULONG_PTR BugCheckParameter3[3]; // [rsp+40h] [rbp-18h] BYREF

  SmartObjStackRefBase<tagPOPUPMENU>::Init(v19, 0LL);
  v6 = 0LL;
  v7 = *((_QWORD *)PtiCurrent(v5, v4) + 82);
  if ( v7
    && (v8 = *(_DWORD *)(v7 + 8), (v8 & 0x400) != 0)
    && (*(_DWORD *)(v7 + 8) = v8 | 0x8000,
        MenuStateWindow = GetMenuStateWindow((_QWORD *)v7),
        (v10 = (__int64 *)MenuStateWindow) != 0LL) )
  {
    ++*(_DWORD *)(v7 + 40);
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, MenuStateWindow);
    xxxCallHandleMenuMessages(v7, v10, 160, 0LL, *a1 | (a1[2] << 16));
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v11);
    LOBYTE(v12) = IsMFMWFPWindow(*(_QWORD *)(v7 + 80));
    if ( v12 )
    {
      v14 = safe_cast_fnid_to_PMENUWND(v13);
      if ( v14 )
      {
        v15 = *(_QWORD *)(v14 + 8);
        if ( v15 )
        {
          SmartObjStackRefBase<tagPOPUPMENU>::operator=(v19, v15);
          if ( *(_QWORD *)(*(_QWORD *)v19[0] + 40LL) )
          {
            v16 = **(_QWORD **)(*(_QWORD *)v19[0] + 40LL);
          }
          else
          {
            v16 = 0LL;
          }
          *(_QWORD *)(a2 + 8) = v16;
          *(_DWORD *)(a2 + 16) = *(_DWORD *)(v7 + 88);
          if ( *(_QWORD *)(*(_QWORD *)v19[0] + 8LL) )
          {
            v6 = **(_QWORD **)(*(_QWORD *)v19[0] + 8LL);
          }
          *(_QWORD *)(a2 + 24) = v6;
          v17 = *(_DWORD *)(v7 + 92);
          *(_DWORD *)a2 = v17;
          if ( (v17 & 2) != 0 )
          {
            ++*(_DWORD *)(a2 + 16);
          }
          LODWORD(v6) = 1;
        }
      }
    }
    xxxUnlockMenuStateInternal((struct tagMENUSTATE *)v7, 1LL);
    SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v19);
    return (unsigned int)v6;
  }
  else
  {
    SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v19);
    return 0LL;
  }
}
