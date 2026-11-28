/*
 * XREFs of ?LoadUserEnvironmentFromRegistry@CUser@@AEAAKPEBGW4_ENV_PASS@1@PEAPEAX@Z @ 0x140003F20
 * Callers:
 *     ?CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z @ 0x140003410 (-CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z.c)
 * Callees:
 *     ?SetUserEnvironmentVariable@@YAHPEAPEAXPEBG1H@Z @ 0x1400044C0 (-SetUserEnvironmentVariable@@YAHPEAPEAXPEBG1H@Z.c)
 *     ?BuildEnvironmentPath@@YAHPEAPEAXPEBG1@Z @ 0x140004890 (-BuildEnvironmentPath@@YAHPEAPEAXPEBG1@Z.c)
 *     WPP_SF_S @ 0x140011B80 (WPP_SF_S.c)
 *     ?ExpandUserEnvironmentStrings@@YAKPEAXPEBGPEAGK@Z @ 0x14003C164 (-ExpandUserEnvironmentStrings@@YAKPEAXPEBGPEAGK@Z.c)
 *     WPP_SF_ @ 0x140042D64 (WPP_SF_.c)
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 *     WPP_SF_SD @ 0x140075BD8 (WPP_SF_SD.c)
 */

__int64 __fastcall CUser::LoadUserEnvironmentFromRegistry(__int64 a1, const WCHAR *a2, int a3, PWSTR *a4)
{
  int v4; // esi
  WCHAR *v6; // rdi
  WCHAR *v7; // r12
  DWORD v8; // r14d
  unsigned __int32 v9; // r15d
  WCHAR *v10; // rax
  WCHAR *lpData; // rsi
  int v12; // eax
  int v13; // r9d
  WCHAR *v14; // r13
  NTSTATUS v15; // eax
  ULONG v16; // r13d
  unsigned __int16 *v17; // rax
  DWORD Type; // [rsp+40h] [rbp-2D8h] BYREF
  ULONG Length; // [rsp+44h] [rbp-2D4h] BYREF
  DWORD cbData; // [rsp+48h] [rbp-2D0h] BYREF
  DWORD cchValueName; // [rsp+4Ch] [rbp-2CCh] BYREF
  int v23; // [rsp+50h] [rbp-2C8h]
  PWSTR *Environment; // [rsp+58h] [rbp-2C0h]
  HKEY hKey; // [rsp+60h] [rbp-2B8h] BYREF
  int v26; // [rsp+68h] [rbp-2B0h]
  void *v27; // [rsp+70h] [rbp-2A8h]
  WCHAR *v28; // [rsp+78h] [rbp-2A0h]
  WCHAR *v29; // [rsp+80h] [rbp-298h]
  _UNICODE_STRING Destination; // [rsp+88h] [rbp-290h] BYREF
  DWORD v31; // [rsp+98h] [rbp-280h]
  __int64 v32; // [rsp+A0h] [rbp-278h]
  _UNICODE_STRING DestinationString; // [rsp+A8h] [rbp-270h] BYREF
  WCHAR ValueName[264]; // [rsp+C0h] [rbp-258h] BYREF

  Environment = a4;
  v23 = a3;
  v4 = (int)a2;
  v32 = a1;
  v6 = 0LL;
  v28 = 0LL;
  v7 = 0LL;
  cchValueName = 260;
  cbData = 0;
  Type = 0;
  v8 = 0;
  hKey = 0LL;
  v9 = RegOpenKeyExW(*(HKEY *)(a1 + 232), a2, 0, 0x20019u, &hKey);
  v26 = v9;
  if ( v9 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_SD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        61,
        (unsigned int)&WPP_d18938cb05be3c28afccee019e62b1d0_Traceguids,
        v4,
        v9);
    }
  }
  else
  {
    v10 = (WCHAR *)HeapAlloc(*(HANDLE *)(a1 + 8), 8u, 0x2000uLL);
    v6 = v10;
    v28 = v10;
    if ( v10 )
    {
      lpData = v10;
      v29 = v10;
      cbData = 0x2000;
      while ( !RegEnumValueW(hKey, v8, ValueName, &cchValueName, 0LL, &Type, (LPBYTE)lpData, &cbData) )
      {
        if ( cchValueName )
        {
          lpData[4095] = 0;
          if ( Type != 1 || v23 )
          {
            if ( Type != 2 || v23 != 1 )
              goto LABEL_19;
            v7 = (WCHAR *)HeapAlloc(*(HANDLE *)(a1 + 8), 8u, 0x2000uLL);
            v27 = v7;
            if ( v7 )
            {
              v14 = *Environment;
              DestinationString = 0LL;
              Destination = 0LL;
              Length = 0;
              if ( RtlInitUnicodeStringEx(&DestinationString, lpData) < 0 )
              {
                v16 = 0;
              }
              else
              {
                Destination.Buffer = v7;
                *(_DWORD *)&Destination.Length = 0x20000000;
                Length = 0;
                v15 = RtlExpandEnvironmentStrings_U(v14, &DestinationString, &Destination, &Length);
                if ( (int)(v15 + 0x80000000) < 0 || v15 == -1073741789 )
                  v16 = Length;
                else
                  v16 = 0;
              }
              if ( v16 > 0x1000 )
              {
                HeapFree(*(HANDLE *)(a1 + 8), 0, v7);
                v27 = 0LL;
                v17 = (unsigned __int16 *)HeapAlloc(*(HANDLE *)(a1 + 8), 8u, 2LL * v16);
                v7 = (WCHAR *)v17;
                v27 = v17;
                if ( v17 )
                  ExpandUserEnvironmentStrings(*Environment, (const unsigned __int16 *)lpData, v17, v16);
              }
            }
            if ( v7 )
            {
              v12 = 0;
              Type = 0;
              lpData = v7;
              v29 = v7;
            }
            else
            {
LABEL_19:
              v12 = -1;
              Type = -1;
            }
          }
          else
          {
            Type = 0;
            v12 = 0;
          }
          if ( !v12 )
          {
            if ( CompareStringW(0x7Fu, 1u, ValueName, -1, L"PATH", -1) == 2
              || CompareStringW(0x7Fu, 1u, ValueName, -1, L"LibPath", -1) == 2
              || CompareStringW(0x7Fu, 1u, ValueName, -1, L"Os2LibPath", -1) == 2 )
            {
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
              {
                WPP_SF_S(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  63LL,
                  &WPP_d18938cb05be3c28afccee019e62b1d0_Traceguids,
                  ValueName);
              }
              BuildEnvironmentPath(Environment, (const unsigned __int16 *)ValueName, (const unsigned __int16 *)lpData);
            }
            else
            {
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
              {
                WPP_SF_S(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  64LL,
                  &WPP_d18938cb05be3c28afccee019e62b1d0_Traceguids,
                  ValueName);
              }
              SetUserEnvironmentVariable(
                (void **)Environment,
                (const unsigned __int16 *)ValueName,
                (const unsigned __int16 *)lpData,
                v13);
            }
          }
          if ( v7 )
          {
            HeapFree(*(HANDLE *)(a1 + 8), 0, v7);
            v7 = 0LL;
            v27 = 0LL;
          }
        }
        v31 = ++v8;
        lpData = v6;
        v29 = v6;
        cbData = 0x2000;
        cchValueName = 260;
      }
    }
    else
    {
      v9 = 14;
      v26 = 14;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 62LL, &WPP_d18938cb05be3c28afccee019e62b1d0_Traceguids);
      }
    }
  }
  if ( v6 )
    HeapFree(*(HANDLE *)(a1 + 8), 0, v6);
  if ( hKey )
    RegCloseKey(hKey);
  return v9;
}
