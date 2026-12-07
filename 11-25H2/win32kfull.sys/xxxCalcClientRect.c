/*
 * XREFs of xxxCalcClientRect
 * Callers:
 *     ?xxxRedrawHungWindow@@YAXPEAUtagWND@@PEAUHRGN__@@@Z
 *     NtUserUpdateClientRect
 *     xxxRealDefWindowProc
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??0Win32HMThreadLockAlwaysMenuNoModify@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1Win32HMThreadLockAlwaysMenuNoModify@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ?GetWindowBordersWithDpiAwareness@@YAHPEBUtagWND@@_N1I@Z
 *     ?xxxMenuBarCompute@Menus@@YAHPEAUtagWND@@_NHHH@Z
 *     AreUserModeMenusEnabled
 *     GetCaptionHeight
 *     GetDpiDependentMetric
 *     GetWindowDpiLastNotify
 *     SetOrClrWF
 *     xxxMenuBarCompute
 *     xxxWindowEvent
 */

_QWORD *__fastcall xxxCalcClientRect(struct tagWND *a1, _DWORD *a2, int a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rsi
  int v8; // edi
  int WindowBordersWithDpiAwareness; // eax
  signed int v10; // r15d
  int v11; // r13d
  int v12; // edi
  int v13; // r14d
  __int64 v14; // rdx
  bool v15; // zf
  struct tagMENU *v16; // rdx
  int v17; // eax
  int v18; // esi
  __int64 v19; // rdx
  int v20; // ecx
  unsigned int WindowDpiLastNotify; // eax
  __int64 v22; // rax
  int DpiDependentMetric; // r13d
  int v24; // ecx
  unsigned int v25; // eax
  __int64 v26; // rax
  int v27; // edi
  __int64 v28; // rcx
  int v29; // eax
  __int64 v30; // rcx
  __int128 v32; // [rsp+38h] [rbp-38h]
  _BYTE v33[16]; // [rsp+48h] [rbp-28h] BYREF
  __int64 *v34[2]; // [rsp+58h] [rbp-18h] BYREF
  struct tagMENU *v35; // [rsp+68h] [rbp-8h]
  char v36; // [rsp+B0h] [rbp+40h]
  int v38; // [rsp+C8h] [rbp+58h]

  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v34, (__int64)a2);
  v36 = *(_BYTE *)(*((_QWORD *)a1 + 5) + 16LL) & 0xF;
  SetOrClrWF(0, a1, 0xFu, 1);
  SetOrClrWF(0, a1, 0x410u, 1);
  v6 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v6 + 31) & 0x20) != 0 )
  {
    a2[2] = *a2;
    a2[3] = a2[1];
  }
  else
  {
    v7 = HIDWORD(*(_QWORD *)a2);
    v8 = HIDWORD(*(_QWORD *)a2);
    v32 = *(_OWORD *)a2;
    if ( (*(_BYTE *)(v6 + 30) & 0xC0) == 0xC0 )
    {
      SetOrClrWF(1, a1, 8u, 1);
      v8 = GetCaptionHeight((__int64)a1) + v7;
    }
    WindowBordersWithDpiAwareness = GetWindowBordersWithDpiAwareness(a1, v5, 0, 0);
    v10 = v32 + WindowBordersWithDpiAwareness;
    v11 = DWORD2(v32) - WindowBordersWithDpiAwareness;
    LODWORD(v32) = v32 + WindowBordersWithDpiAwareness;
    v12 = v8 + WindowBordersWithDpiAwareness;
    DWORD2(v32) -= WindowBordersWithDpiAwareness;
    DWORD1(v32) = v12;
    v13 = HIDWORD(v32) - WindowBordersWithDpiAwareness;
    v38 = WindowBordersWithDpiAwareness;
    if ( AreUserModeMenusEnabled() )
    {
      v12 += Menus::xxxMenuBarCompute(a1, a3 != 0, v12 - (int)v7, v38, v11 - v10);
      DWORD1(v32) = v12;
    }
    else if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0) != 0x40 )
    {
      v14 = *((_QWORD *)a1 + 21);
      v35 = 0LL;
      SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v34, v14);
      v15 = v35 == 0LL;
      if ( !v35 )
      {
        v15 = *v34[0] == 0;
      }
      if ( !v15 )
      {
        SetOrClrWF(1, a1, 1u, 1);
        if ( !a3 )
        {
          v16 = v35;
          if ( !v35 )
          {
            v16 = (struct tagMENU *)*v34[0];
          }
          Win32HMThreadLockAlwaysMenuNoModify::Win32HMThreadLockAlwaysMenuNoModify(
            (Win32HMThreadLockAlwaysMenuNoModify *)v33,
            v16);
          v12 += xxxMenuBarCompute(v34, (__int64)a1, v12 - (int)v7, v38, v11 - v10);
          DWORD1(v32) = v12;
          Win32HMThreadLockAlwaysMenuNoModify::~Win32HMThreadLockAlwaysMenuNoModify((Win32HMThreadLockAlwaysMenuNoModify *)v33);
        }
      }
    }
    v17 = v13;
    if ( v12 >= v13 )
    {
      v13 = v12;
    }
    HIDWORD(v32) = v13;
    if ( v10 < v11 )
    {
      if ( v12 < v17 )
      {
        v18 = v11;
        DWORD2(v32) = v11;
        if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 25LL) & 2) != 0 )
        {
          DWORD2(v32) = v11;
          if ( v11 - v10 >= 4 )
          {
            DWORD2(v32) = v11;
            if ( v13 - v12 >= 4 )
            {
              SetOrClrWF(1, a1, 0x410u, 1);
              v10 += 2;
              v18 = v11 - 2;
              v12 += 2;
              *(_QWORD *)&v32 = __PAIR64__(v12, v10);
              v13 -= 2;
              DWORD2(v32) = v11 - 2;
              HIDWORD(v32) = v13;
            }
          }
        }
        v19 = *((_QWORD *)a1 + 5);
        if ( (*(_BYTE *)(v19 + 30) & 0x10) != 0 )
        {
          v20 = *(_DWORD *)(v19 + 288) & 0xF;
          if ( v20 == 3 )
          {
            WindowDpiLastNotify = (*(_DWORD *)(v19 + 288) >> 8) & 0x1FF;
          }
          else if ( (*(_DWORD *)(v19 + 232) & 0x400) != 0 )
          {
            WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)a1);
          }
          else if ( !v20
                 && (v22 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 496LL)) != 0
                 && (*(_DWORD *)(**(_QWORD **)(v22 + 8) + 64LL) & 1) != 0 )
          {
            WindowDpiLastNotify = 96;
          }
          else
          {
            WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) + 272LL);
          }
          DpiDependentMetric = GetDpiDependentMetric(1, WindowDpiLastNotify);
          if ( v13 - v12 > DpiDependentMetric )
          {
            SetOrClrWF(1, a1, 4u, 1);
            if ( !a3 )
            {
              HIDWORD(v32) = v13 - DpiDependentMetric;
            }
          }
        }
        v5 = *((_QWORD *)a1 + 5);
        if ( (*(_BYTE *)(v5 + 30) & 0x20) != 0 )
        {
          v24 = *(_DWORD *)(v5 + 288) & 0xF;
          if ( v24 == 3 )
          {
            v25 = (*(_DWORD *)(v5 + 288) >> 8) & 0x1FF;
          }
          else if ( (*(_DWORD *)(v5 + 232) & 0x400) != 0 )
          {
            v25 = GetWindowDpiLastNotify((__int64)a1);
          }
          else if ( !v24
                 && (v26 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 496LL)) != 0
                 && (*(_DWORD *)(**(_QWORD **)(v26 + 8) + 64LL) & 1) != 0 )
          {
            v25 = 96;
          }
          else
          {
            v25 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) + 272LL);
          }
          v27 = GetDpiDependentMetric(0, v25);
          if ( v18 - v10 >= v27 )
          {
            SetOrClrWF(1, a1, 2u, 1);
            if ( !a3 )
            {
              v28 = *((_QWORD *)a1 + 5);
              v29 = *(unsigned __int8 *)(v28 + 25);
              v5 = v29 ^ (unsigned int)*(unsigned __int8 *)(v28 + 26);
              if ( (((unsigned __int8)v29 ^ *(_BYTE *)(v28 + 26)) & 0x40) != 0 )
              {
                LODWORD(v32) = v27 + v10;
              }
              else
              {
                DWORD2(v32) = v18 - v27;
              }
            }
          }
        }
      }
    }
    else
    {
      DWORD2(v32) = v10;
    }
    *(_OWORD *)a2 = v32;
  }
  v30 = *((_QWORD *)a1 + 5);
  if ( v36 != (*(_BYTE *)(v30 + 16) & 0xF) && *(char *)(v30 + 23) < 0 )
  {
    xxxWindowEvent(0x8004u, a1, 0, 0, 1);
  }
  return SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v34, v5);
}
