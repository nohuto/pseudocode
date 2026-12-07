/*
 * XREFs of ?GetProcessImageInfoByPID@Common@@YAJKPEAGPEAK01@Z
 * Callers:
 *     ?GetProcessNameByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z
 *     ?GetProcessParentDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z
 *     ?GetProcessWorkingDirectoryByPID@Common@@YAJK_NPEAGPEAK@Z
 *     ?SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall Common::GetProcessImageInfoByPID(
        DWORD dwProcessId,
        char *a2,
        unsigned __int16 *a3,
        char *a4,
        unsigned __int16 *a5)
{
  signed int v9; // edi
  signed int v10; // esi
  int v11; // ebp
  HANDLE v12; // rbx
  wchar_t *v13; // rax
  wchar_t *v14; // rdx
  __int64 v15; // r9
  _WORD *v16; // rax
  unsigned int v17; // r8d
  __int64 v18; // rcx
  __int64 v19; // r8
  signed __int64 v20; // rdx
  __int16 v21; // ax
  char *v22; // rax
  signed int LastError; // eax
  signed int v25; // eax
  DWORD dwSize; // [rsp+20h] [rbp-888h] BYREF
  unsigned __int64 v27; // [rsp+28h] [rbp-880h] BYREF
  WCHAR ExeName[1040]; // [rsp+30h] [rbp-878h] BYREF

  v9 = 0;
  v10 = 0;
  v11 = 0;
  memset_0(ExeName, 0, sizeof(ExeName));
  dwSize = 1040;
  v12 = OpenProcess(0x1000u, 0, dwProcessId);
  if ( v12 )
  {
    goto LABEL_29;
  }
  LastError = GetLastError();
  v9 = LastError;
  if ( LastError > 0 )
  {
    v9 = (unsigned __int16)LastError | 0x80070000;
  }
  if ( v9 >= 0 )
  {
LABEL_29:
    if ( !QueryFullProcessImageNameW(v12, 0, ExeName, &dwSize) )
    {
      v25 = GetLastError();
      v9 = v25;
      if ( v25 > 0 )
      {
        v9 = (unsigned __int16)v25 | 0x80070000;
      }
      if ( v9 < 0 )
      {
        goto LABEL_20;
      }
    }
    v13 = wcsrchr(ExeName, 0x5Cu);
    if ( !v13 )
    {
      v9 = -2147418113;
LABEL_20:
      if ( v12 )
      {
        CloseHandle(v12);
      }
      if ( v9 >= 0 )
      {
        if ( v10 < 0 )
        {
          return (unsigned int)v10;
        }
        return (unsigned int)v11;
      }
      return (unsigned int)v9;
    }
    v14 = v13 + 1;
    *v13 = 0;
    if ( a2 )
    {
      if ( v13 == (wchar_t *)-2LL )
      {
        v17 = -2147024809;
      }
      else
      {
        v15 = 0x7FFFFFFFLL;
        v16 = v13 + 1;
        do
        {
          if ( !*v16 )
          {
            break;
          }
          ++v16;
          --v15;
        }
        while ( v15 );
        v10 = -2147024809;
        v17 = v15 == 0 ? 0x80070057 : 0;
        if ( v15 )
        {
          v18 = *(unsigned int *)a3;
          if ( (unsigned __int64)(v18 - 1) > 0x7FFFFFFE )
          {
            if ( *(_DWORD *)a3 )
            {
              *(_WORD *)a2 = 0;
            }
          }
          else
          {
            v19 = 2147483646 - v18;
            v20 = (char *)v14 - a2;
            do
            {
              if ( !(v19 + v18) )
              {
                break;
              }
              v21 = *(_WORD *)&a2[v20];
              if ( !v21 )
              {
                break;
              }
              *(_WORD *)a2 = v21;
              a2 += 2;
              --v18;
            }
            while ( v18 );
            v22 = a2 - 2;
            if ( v18 )
            {
              v22 = a2;
            }
            v10 = v18 == 0 ? 0x8007007A : 0;
            *(_WORD *)v22 = 0;
          }
          *(_DWORD *)a3 = v15 != 0 ? 0x7FFFFFFF - v15 + 1 : 1;
          goto LABEL_19;
        }
      }
      v10 = v17;
    }
LABEL_19:
    if ( a4 )
    {
      v27 = 0LL;
      v11 = StringCchLengthW(ExeName, 0x7FFFFFFFuLL, &v27);
      if ( v11 >= 0 )
      {
        v11 = StringCchCopyW(a4, *(unsigned int *)a5, (char *)ExeName);
        *(_DWORD *)a5 = v27 + 1;
      }
    }
    goto LABEL_20;
  }
  return (unsigned int)v9;
}
