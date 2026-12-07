/*
 * XREFs of NtUserGetWindowCompositionAttribute
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?_GetWindowCompositionInfo@@YAHPEBUtagWND@@PEAUWINDOWCOMPOSITIONINFO@@@Z
 *     ?GetPhysicalFrameBounds@WindowMargins@@YA?AUtagRECT@@PEAUtagWND@@@Z
 *     ?GetWindowCompositionCornerStyle@@YAJPEAUtagWND@@PEAW4CORNER_STYLE@@@Z
 *     ?IsWindowNCRenderingEnabled@@YA_NPEBUtagWND@@@Z
 *     __security_check_cookie
 *     _IsTopLevelWindow
 *     DwmSyncGetCompositionAttribute
 *     IsTopLevelOrLayeredChildWindow
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RtlCopyFromUser
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetWindowCompositionAttribute(__int64 a1, volatile void *a2)
{
  NTSTATUS WindowCompositionCornerStyle; // edi
  __int64 v4; // rsi
  __m128i v5; // xmm6
  size_t v6; // r14
  __int64 v7; // rcx
  __int64 CurrentProcessWow64Process; // rax
  int v9; // ebx
  void *v10; // r15
  __int64 v11; // rdx
  __int64 v12; // rcx
  const struct tagWND *v13; // r14
  int v14; // eax
  __int64 v15; // rcx
  int v16; // ebx
  int v17; // ebx
  int v18; // ebx
  int v19; // ebx
  int v20; // ebx
  int v21; // r8d
  ULONG v22; // eax
  bool v23; // sf
  struct tagRECT *v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  struct tagWND *v28; // r8
  bool v29; // zf
  __int64 v30; // rax
  LONG *v31; // rbx
  int v32; // ebx
  int v33; // ebx
  int v34; // ebx
  int v35; // ebx
  int v36; // ebx
  int v37; // ebx
  int v38; // ebx
  int v39; // ebx
  int v40; // ebx
  int v41; // [rsp+20h] [rbp-278h]
  struct tagRECT Src; // [rsp+28h] [rbp-270h] BYREF
  __int64 v43; // [rsp+38h] [rbp-260h]
  __int64 v44; // [rsp+58h] [rbp-240h] BYREF
  void *v45; // [rsp+60h] [rbp-238h]
  size_t Size; // [rsp+68h] [rbp-230h]
  __m128i Destination; // [rsp+70h] [rbp-228h] BYREF
  SIZE_T Length; // [rsp+80h] [rbp-218h]
  void *v49[2]; // [rsp+88h] [rbp-210h]
  SIZE_T v50; // [rsp+98h] [rbp-200h]
  __int64 v51[3]; // [rsp+B0h] [rbp-1E8h] BYREF
  _OWORD v52[3]; // [rsp+C8h] [rbp-1D0h] BYREF
  __int64 v53; // [rsp+F8h] [rbp-1A0h]
  _OWORD v54[3]; // [rsp+100h] [rbp-198h] BYREF
  __int64 v55; // [rsp+130h] [rbp-168h]
  _OWORD v56[3]; // [rsp+138h] [rbp-160h] BYREF
  __int64 v57; // [rsp+168h] [rbp-130h]
  _OWORD v58[3]; // [rsp+170h] [rbp-128h] BYREF
  __int64 v59; // [rsp+1A0h] [rbp-F8h]
  _OWORD v60[3]; // [rsp+1A8h] [rbp-F0h] BYREF
  __int64 v61; // [rsp+1D8h] [rbp-C0h]
  _OWORD v62[3]; // [rsp+1E0h] [rbp-B8h] BYREF
  __int64 v63; // [rsp+210h] [rbp-88h]
  _OWORD v64[3]; // [rsp+218h] [rbp-80h] BYREF
  __int64 v65; // [rsp+248h] [rbp-50h]

  v44 = a1;
  WindowCompositionCornerStyle = STATUS_INVALID_PARAMETER;
  v41 = -1073741811;
  *(_OWORD *)v49 = 0LL;
  v50 = 0LL;
  v4 = 0LL;
  Size = 0LL;
  Src = 0LL;
  v43 = 0LL;
  Destination = 0LL;
  Length = 0LL;
  RtlCopyFromUser(&Destination, a2, 0x18uLL);
  v5 = Destination;
  *(__m128i *)v49 = Destination;
  v50 = Length;
  v6 = (unsigned int)Length;
  CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v7);
  ProbeForWrite(
    (volatile void *)_mm_srli_si128(v5, 8).m128i_i64[0],
    (unsigned int)v6,
    CurrentProcessWow64Process != 0 ? 1 : 4);
  v9 = _mm_cvtsi128_si32(v5);
  if ( (unsigned int)(v9 - 1) <= 0x24 )
  {
    Size = *(_QWORD *)&word_140377718[8 * Destination.m128i_i32[0]];
    WindowCompositionCornerStyle = v6 < Size ? 0xC0000023 : 0;
    v41 = WindowCompositionCornerStyle;
  }
  if ( WindowCompositionCornerStyle < 0 )
  {
    goto LABEL_27;
  }
  v10 = 0LL;
  v45 = 0LL;
  EnterLeaveCritShared::EnterLeaveCritShared(v51, 1LL);
  v13 = (const struct tagWND *)ValidateHwnd(a1);
  if ( !v13 )
  {
LABEL_29:
    WindowCompositionCornerStyle = STATUS_INVALID_HANDLE;
LABEL_30:
    v41 = WindowCompositionCornerStyle;
    goto LABEL_12;
  }
  if ( v9 == 18 || v9 == 23 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 18852);
  }
  if ( v9 == 21 )
  {
    v14 = (*((_DWORD *)v13 + 96) >> 2) & 1;
    goto LABEL_11;
  }
  if ( !IsTopLevelWindow((__int64)v13) && (v9 != 20 || !(unsigned int)IsTopLevelOrLayeredChildWindow((__int64)v13)) )
  {
    WindowCompositionCornerStyle = STATUS_INVALID_HANDLE;
LABEL_54:
    v41 = WindowCompositionCornerStyle;
    goto LABEL_14;
  }
  switch ( v9 )
  {
    case 1:
      v14 = (unsigned __int8)IsWindowNCRenderingEnabled(v13);
LABEL_11:
      Src.left = v14;
      goto LABEL_12;
    case 20:
      memset(v52, 0, sizeof(v52));
      v53 = 0LL;
      if ( !_GetWindowCompositionInfo(v13, (struct WINDOWCOMPOSITIONINFO *)v52) )
      {
        goto LABEL_12;
      }
      v29 = (v52[0] & 0x1000) == 0;
      goto LABEL_68;
    case 24:
      memset(v54, 0, sizeof(v54));
      v55 = 0LL;
      if ( !_GetWindowCompositionInfo(v13, (struct WINDOWCOMPOSITIONINFO *)v54) )
      {
        goto LABEL_12;
      }
      v29 = (v54[0] & 0x4000) == 0;
      goto LABEL_68;
    case 25:
      memset(v56, 0, sizeof(v56));
      v57 = 0LL;
      if ( !_GetWindowCompositionInfo(v13, (struct WINDOWCOMPOSITIONINFO *)v56) )
      {
        goto LABEL_12;
      }
      v29 = (v56[0] & 0x8000) == 0;
      goto LABEL_68;
    case 26:
      memset(v58, 0, sizeof(v58));
      v59 = 0LL;
      if ( !_GetWindowCompositionInfo(v13, (struct WINDOWCOMPOSITIONINFO *)v58) )
      {
        goto LABEL_12;
      }
      v29 = (v58[0] & 0x10000) == 0;
      goto LABEL_68;
    case 27:
      WindowCompositionCornerStyle = GetWindowCompositionCornerStyle(v13, (enum CORNER_STYLE *)&Src);
      v41 = WindowCompositionCornerStyle;
      goto LABEL_12;
    case 29:
      memset(v60, 0, sizeof(v60));
      v61 = 0LL;
      if ( !_GetWindowCompositionInfo(v13, (struct WINDOWCOMPOSITIONINFO *)v60) )
      {
        goto LABEL_12;
      }
      v29 = (v60[0] & 0x20000) == 0;
      goto LABEL_68;
    case 34:
      memset(v62, 0, sizeof(v62));
      v63 = 0LL;
      if ( !_GetWindowCompositionInfo(v13, (struct WINDOWCOMPOSITIONINFO *)v62) )
      {
        goto LABEL_12;
      }
      v29 = DWORD2(v62[0]) == 0;
LABEL_68:
      if ( !v29 )
      {
        Src.left = 1;
      }
      goto LABEL_12;
    case 35:
      goto LABEL_53;
  }
  if ( v9 != 30 )
  {
    if ( (unsigned int)(v9 - 31) <= 1 )
    {
      WindowCompositionCornerStyle = STATUS_INVALID_PARAMETER;
      goto LABEL_30;
    }
    if ( v9 != 37 )
    {
      if ( (unsigned int)IsWindowDesktopComposed((__int64)v13) )
      {
        goto LABEL_12;
      }
      goto LABEL_29;
    }
LABEL_53:
    WindowCompositionCornerStyle = STATUS_INVALID_PARAMETER;
    goto LABEL_54;
  }
  memset(v64, 0, sizeof(v64));
  v65 = 0LL;
  if ( _GetWindowCompositionInfo(v13, (struct WINDOWCOMPOSITIONINFO *)v64) )
  {
    v14 = v65;
    goto LABEL_11;
  }
LABEL_12:
  if ( WindowCompositionCornerStyle >= 0 )
  {
    v10 = (void *)ReferenceDwmApiPort(v12, v11);
    v45 = v10;
  }
LABEL_14:
  UserSessionSwitchLeaveCrit(v12, v11);
  if ( WindowCompositionCornerStyle < 0 )
  {
    goto LABEL_26;
  }
  if ( v9 > 17 )
  {
    if ( v9 > 26 )
    {
      v37 = v9 - 27;
      if ( !v37 )
      {
        goto LABEL_26;
      }
      v38 = v37 - 1;
      if ( !v38 )
      {
        goto LABEL_92;
      }
      v39 = v38 - 1;
      if ( !v39 )
      {
        goto LABEL_26;
      }
      v40 = v39 - 1;
      if ( !v40 )
      {
        goto LABEL_26;
      }
      v36 = v40 - 3;
      if ( !v36 )
      {
        goto LABEL_92;
      }
    }
    else
    {
      if ( v9 == 26 )
      {
        goto LABEL_26;
      }
      v32 = v9 - 18;
      if ( !v32 )
      {
        goto LABEL_26;
      }
      v33 = v32 - 1;
      if ( !v33 )
      {
        goto LABEL_92;
      }
      v34 = v33 - 1;
      if ( !v34 )
      {
        goto LABEL_26;
      }
      v35 = v34 - 1;
      if ( !v35 )
      {
        goto LABEL_26;
      }
      v36 = v35 - 2;
      if ( !v36 )
      {
        goto LABEL_26;
      }
    }
    if ( (unsigned int)(v36 - 1) < 2 )
    {
      goto LABEL_26;
    }
    goto LABEL_92;
  }
  if ( v9 == 17 )
  {
    goto LABEL_92;
  }
  if ( v9 <= 9 )
  {
    if ( v9 != 9 )
    {
      v16 = v9 - 1;
      if ( !v16 )
      {
        goto LABEL_26;
      }
      v17 = v16 - 1;
      if ( v17 )
      {
        v18 = v17 - 1;
        if ( v18 )
        {
          v19 = v18 - 1;
          if ( v19 )
          {
            v20 = v19 - 1;
            if ( !v20 )
            {
              v21 = 5;
LABEL_25:
              WindowCompositionCornerStyle = DwmSyncGetCompositionAttribute(v10, a1, v21, &Src);
              v10 = 0LL;
              goto LABEL_26;
            }
            if ( v20 == 3 )
            {
              EnterLeaveCritShared::EnterLeaveCritShared(&v44, 1LL);
              v25 = (struct tagRECT *)ValidateHwnd(a1);
              if ( v25 )
              {
                Src = *WindowMargins::GetPhysicalFrameBounds((WindowMargins *)&Destination, v25, v28);
                WindowCompositionCornerStyle = 0;
              }
              else
              {
                WindowCompositionCornerStyle = STATUS_INVALID_HANDLE;
              }
              UserSessionSwitchLeaveCrit(v27, v26);
              goto LABEL_26;
            }
          }
        }
      }
    }
LABEL_92:
    WindowCompositionCornerStyle = STATUS_INVALID_PARAMETER;
    goto LABEL_26;
  }
  if ( v9 != 12 )
  {
    goto LABEL_92;
  }
  v30 = PsGetCurrentProcessWow64Process(v15);
  v31 = (LONG *)v49[1];
  ProbeForRead(v49[1], 4uLL, v30 != 0 ? 1 : 4);
  Src.left = *v31;
  WindowCompositionCornerStyle = v41;
  if ( v41 >= 0 )
  {
    v21 = 12;
    goto LABEL_25;
  }
LABEL_26:
  DereferenceDwmApiPort((__int64)v10);
  if ( WindowCompositionCornerStyle >= 0 )
  {
    memmove(v49[1], &Src, Size);
    v23 = WindowCompositionCornerStyle < 0;
    goto LABEL_28;
  }
LABEL_27:
  v22 = RtlNtStatusToDosError(WindowCompositionCornerStyle);
  UserSetLastError(v22);
  v23 = WindowCompositionCornerStyle < 0;
LABEL_28:
  LOBYTE(v4) = !v23;
  return v4;
}
