/*
 * XREFs of NtGdiExtEscape
 * Callers:
 *     <none>
 * Callees:
 *     ??0EUDCCountRegion@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GreExtEscape@@YAHPEAUHDC__@@HHPEADH1W4EntryPoint@RFONTOBJ@@@Z
 *     ?GreIsUMPD@@YA_NPEAUHDC__@@@Z
 *     ?GreScalingDispatchEscape@@YAJPEAUtagGDISCALE_ESCAPE_ARGUMENT@@@Z
 *     ?IsCurrentProcessUmfdHost@UmfdHostLifeTimeManager@@SA_NXZ
 *     ?UmfdDispatchEscape@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 *     ?UmfdDispatchWinLogonEscape@@YAXPEAUtagUMFD_WINLOGON_ESCAPE_ARGUMENT@@@Z
 *     __security_check_cookie
 *     GreNamedEscape
 *     memmove
 *     memset_0
 *     PALLOCNOZ
 */

__int64 __fastcall NtGdiExtEscape(
        __int64 a1,
        char *a2,
        int a3,
        unsigned int a4,
        int a5,
        struct tagUMFD_WINLOGON_ESCAPE_ARGUMENT *a6,
        int a7,
        char *a8)
{
  unsigned int v8; // r13d
  char *v9; // rdi
  struct tagUMFD_WINLOGON_ESCAPE_ARGUMENT *v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rcx
  HANDLE v13; // r12
  char *v15; // rcx
  ULONG64 v16; // rdx
  char *v17; // r14
  __int64 SessionState; // rax
  unsigned int v19; // eax
  int v20; // [rsp+44h] [rbp-364h]
  int v21; // [rsp+48h] [rbp-360h]
  wchar_t *Str1; // [rsp+78h] [rbp-330h]
  __int64 v27; // [rsp+90h] [rbp-318h] BYREF
  __int128 v28; // [rsp+98h] [rbp-310h]
  __int64 v29; // [rsp+A8h] [rbp-300h]
  __int64 v30; // [rsp+B0h] [rbp-2F8h] BYREF
  __int128 v31; // [rsp+B8h] [rbp-2F0h]
  __int64 v32; // [rsp+C8h] [rbp-2E0h]
  _BYTE v33[56]; // [rsp+D0h] [rbp-2D8h] BYREF
  char v34; // [rsp+108h] [rbp-2A0h] BYREF
  char v35; // [rsp+128h] [rbp-280h] BYREF
  _WORD v36[264]; // [rsp+150h] [rbp-258h] BYREF

  Str1 = 0LL;
  v8 = -1;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v21 = 0;
  v20 = 0;
  v9 = 0LL;
  v10 = 0LL;
  if ( a5 >= 0 && a7 >= 0 && a3 >= 0 && (!a1 || !a2) )
  {
    v13 = *(HANDLE *)(W32GetUserSessionState(0LL, a2) + 51056);
    if ( v13 && v13 == PsGetCurrentProcessId() )
    {
      UmfdDispatchWinLogonEscape(a6);
      return 0LL;
    }
    if ( UmfdHostLifeTimeManager::IsCurrentProcessUmfdHost(v12, v11) )
    {
      UmfdDispatchEscape(a6);
      return 0LL;
    }
    v15 = a2;
    if ( !a2 )
    {
LABEL_18:
      if ( Str1 && !_wcsicmp(Str1, L"GSESC") && (int)GreScalingDispatchEscape(a6) >= 0 )
      {
        return 0LL;
      }
      if ( !a5 )
      {
LABEL_35:
        if ( a7 )
        {
          if ( GreIsUMPD(a1) )
          {
            v17 = a8;
            ProbeForWrite(a8, a7, 1u);
            v9 = a8;
LABEL_46:
            SessionState = W32GetSessionState(v15);
            EUDCCountRegion::EUDCCountRegion(
              (EUDCCountRegion *)v33,
              (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4872LL));
            if ( v33[48] )
            {
              if ( v21 && v10 )
              {
                PushThreadGuardedObject((__int64)&v27, (__int64)v10, (__int64)Win32FreePool);
              }
              if ( v20 && v9 )
              {
                PushThreadGuardedObject((__int64)&v30, (__int64)v9, (__int64)Win32FreePool);
              }
              if ( Str1 )
              {
                v19 = GreNamedEscape(Str1, a4, a5, v10, a7, v9);
              }
              else
              {
                v19 = GreExtEscape(a1, a4, a5, (char *)v10, a7, v9);
              }
              v8 = v19;
              if ( v21 && v10 )
              {
                PopThreadGuardedObject((__int64)&v27);
              }
              if ( v20 && v9 )
              {
                PopThreadGuardedObject((__int64)&v30);
              }
            }
            EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v33);
            if ( a7 && v9 != v17 )
            {
              if ( (unsigned __int64)&v17[a7] > MmUserProbeAddress || &v17[a7] <= v17 )
              {
                *(_BYTE *)MmUserProbeAddress = 0;
              }
              memmove(v17, v9, a7);
            }
            goto LABEL_68;
          }
          if ( a7 > 32 )
          {
            if ( a7 <= 40960000 )
            {
              v9 = (char *)PALLOCNOZ(a7, 1886221383LL);
            }
            if ( !v9 )
            {
              goto LABEL_68;
            }
            v20 = 1;
          }
          else
          {
            v9 = &v35;
          }
          memset_0(v9, 0, a7);
        }
        v17 = a8;
        goto LABEL_46;
      }
      if ( GreIsUMPD(a1) )
      {
        if ( a5 > 32 )
        {
          v15 = (char *)a6 + a5;
          v10 = a6;
          goto LABEL_35;
        }
      }
      else if ( a5 > 32 )
      {
        if ( a5 <= 40960000 )
        {
          v10 = (struct tagUMFD_WINLOGON_ESCAPE_ARGUMENT *)PALLOCNOZ(a5, 1886221383LL);
        }
        if ( !v10 )
        {
          goto LABEL_68;
        }
        v21 = 1;
        goto LABEL_31;
      }
      v10 = (struct tagUMFD_WINLOGON_ESCAPE_ARGUMENT *)&v34;
LABEL_31:
      if ( (struct tagUMFD_WINLOGON_ESCAPE_ARGUMENT *)((char *)a6 + a5) < a6
        || (unsigned __int64)a6 + a5 > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(v10, a6, a5);
      goto LABEL_35;
    }
    if ( a3 <= 260 )
    {
      Str1 = v36;
      v16 = (ULONG64)&a2[2 * a3];
      if ( v16 < (unsigned __int64)a2 || v16 > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(v36, a2, 2LL * a3);
      v36[a3] = 0;
      goto LABEL_18;
    }
  }
LABEL_68:
  if ( v20 && v9 )
  {
    Win32FreePool(v9);
  }
  if ( v21 )
  {
    if ( v10 )
    {
      Win32FreePool(v10);
    }
  }
  return v8;
}
