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
        const void *a2,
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
  HANDLE v11; // r12
  int v13; // edx
  int v14; // ecx
  ULONG64 v15; // rdx
  char *v16; // r14
  __int64 SessionState; // rax
  unsigned int v18; // eax
  int v19; // [rsp+44h] [rbp-364h]
  int v20; // [rsp+48h] [rbp-360h]
  wchar_t *Str1; // [rsp+78h] [rbp-330h]
  __int64 v26; // [rsp+90h] [rbp-318h] BYREF
  __int128 v27; // [rsp+98h] [rbp-310h]
  __int64 v28; // [rsp+A8h] [rbp-300h]
  __int64 v29; // [rsp+B0h] [rbp-2F8h] BYREF
  __int128 v30; // [rsp+B8h] [rbp-2F0h]
  __int64 v31; // [rsp+C8h] [rbp-2E0h]
  _BYTE v32[56]; // [rsp+D0h] [rbp-2D8h] BYREF
  char v33; // [rsp+108h] [rbp-2A0h] BYREF
  char v34; // [rsp+128h] [rbp-280h] BYREF
  _WORD v35[264]; // [rsp+150h] [rbp-258h] BYREF

  Str1 = 0LL;
  v8 = -1;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v20 = 0;
  v19 = 0;
  v9 = 0LL;
  v10 = 0LL;
  if ( a5 >= 0 && a7 >= 0 && a3 >= 0 && (!a1 || !a2) )
  {
    v11 = *(HANDLE *)(W32GetUserSessionState(0LL) + 51056);
    if ( v11 && v11 == PsGetCurrentProcessId() )
    {
      UmfdDispatchWinLogonEscape(a6);
      return 0LL;
    }
    if ( UmfdHostLifeTimeManager::IsCurrentProcessUmfdHost() )
    {
      UmfdDispatchEscape(a6);
      return 0LL;
    }
    v14 = (int)a2;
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
            v16 = a8;
            ProbeForWrite(a8, a7, 1u);
            v9 = a8;
LABEL_46:
            SessionState = W32GetSessionState(v14, v13);
            EUDCCountRegion::EUDCCountRegion(
              (EUDCCountRegion *)v32,
              (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4872LL));
            if ( v32[48] )
            {
              if ( v20 && v10 )
              {
                PushThreadGuardedObject((__int64)&v26, (__int64)v10, (__int64)Win32FreePool);
              }
              if ( v19 && v9 )
              {
                PushThreadGuardedObject((__int64)&v29, (__int64)v9, (__int64)Win32FreePool);
              }
              if ( Str1 )
              {
                v18 = GreNamedEscape(Str1, a4, a5, v10, a7, v9);
              }
              else
              {
                v18 = GreExtEscape(a1, a4, a5, (char *)v10, a7, v9);
              }
              v8 = v18;
              if ( v20 && v10 )
              {
                PopThreadGuardedObject((__int64)&v26);
              }
              if ( v19 && v9 )
              {
                PopThreadGuardedObject((__int64)&v29);
              }
            }
            EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v32);
            if ( a7 && v9 != v16 )
            {
              if ( (unsigned __int64)&v16[a7] > MmUserProbeAddress || &v16[a7] <= v16 )
              {
                *(_BYTE *)MmUserProbeAddress = 0;
              }
              memmove(v16, v9, a7);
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
            v19 = 1;
          }
          else
          {
            v9 = &v34;
          }
          memset_0(v9, 0, a7);
        }
        v16 = a8;
        goto LABEL_46;
      }
      if ( GreIsUMPD(a1) )
      {
        if ( a5 > 32 )
        {
          v14 = (_DWORD)a6 + a5;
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
        v20 = 1;
        goto LABEL_31;
      }
      v10 = (struct tagUMFD_WINLOGON_ESCAPE_ARGUMENT *)&v33;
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
      Str1 = v35;
      v15 = (ULONG64)a2 + 2 * a3;
      if ( v15 < (unsigned __int64)a2 || v15 > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(v35, a2, 2LL * a3);
      v35[a3] = 0;
      goto LABEL_18;
    }
  }
LABEL_68:
  if ( v19 && v9 )
  {
    Win32FreePool(v9);
  }
  if ( v20 )
  {
    if ( v10 )
    {
      Win32FreePool(v10);
    }
  }
  return v8;
}
