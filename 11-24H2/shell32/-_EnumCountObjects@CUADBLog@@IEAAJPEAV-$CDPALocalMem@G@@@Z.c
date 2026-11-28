/*
 * XREFs of ?_EnumCountObjects@CUADBLog@@IEAAJPEAV?$CDPALocalMem@G@@@Z @ 0x18004B7C0
 * Callers:
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x180049E04 (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x18051190C (-_RebuildSessionSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ @ 0x180511BBC (-_SnapRValuesSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     DPA_Create @ 0x18003D5F8 (DPA_Create.c)
 *     DPA_InsertPtr @ 0x1800400A0 (DPA_InsertPtr.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CUADBLog::_EnumCountObjects(__int64 a1, HDPA *a2)
{
  unsigned int v4; // ebx
  int v5; // edx
  WCHAR *v6; // r9
  const wchar_t *v7; // r10
  int v8; // r8d
  int v9; // ecx
  unsigned int v10; // edx
  int v11; // eax
  bool v12; // sf
  __int16 v13; // cx
  __int16 v14; // dx
  int v15; // ecx
  unsigned int v16; // edx
  int v17; // eax
  __int16 v18; // cx
  __int16 v19; // dx
  WCHAR *v20; // r9
  const wchar_t *v21; // r10
  int v22; // r8d
  int v23; // edx
  int v24; // ecx
  unsigned int v25; // edx
  int v26; // eax
  __int16 v27; // cx
  __int16 v28; // dx
  int v29; // ecx
  unsigned int v30; // edx
  int v31; // eax
  __int16 v32; // cx
  __int16 v33; // dx
  HKEY v34; // r15
  DWORD i; // esi
  WCHAR *v36; // r9
  WCHAR *v37; // r10
  int v38; // r8d
  int v39; // edx
  int v40; // ecx
  unsigned int v41; // edx
  int v42; // eax
  __int16 v43; // cx
  __int16 v44; // dx
  int v45; // ecx
  unsigned int v46; // edx
  int v47; // eax
  __int16 v48; // cx
  __int16 v49; // dx
  PWSTR v50; // rax
  PWSTR v51; // rbx
  int v53; // edi
  HDPA v54; // rax
  DWORD pcchValueName[4]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR String2[32]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v57[48]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR pszValueName[256]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR pszSrch[256]; // [rsp+2F0h] [rbp+1F0h] BYREF

  if ( *a2 || (v54 = DPA_Create(4), *a2 = v54, v4 = -2147024882, v54) )
    v4 = 0;
  String2[31] = 0;
  LOWORD(v5) = -1;
  v6 = String2;
  v7 = L"UEME_CTLSESSION";
  v8 = 31;
  do
  {
    --v8;
    if ( !(_WORD)v5 )
      break;
    v5 = *v7++;
    if ( (unsigned __int16)(v5 - 97) <= 0x19u )
    {
      v15 = v5 - 84;
      v16 = (int)((unsigned __int64)(-1321528399LL * (v5 - 84)) >> 32) >> 3;
      v17 = 26 * ((v16 >> 31) + v16);
      v12 = v17 + v15 < 0;
      v18 = v17 + v15;
      v19 = v18 + 26;
      if ( !v12 )
        v19 = v18;
      LOWORD(v5) = v19 + 97;
    }
    else if ( (unsigned __int16)(v5 - 65) <= 0x19u )
    {
      v9 = v5 - 52;
      v10 = (int)((unsigned __int64)(-1321528399LL * (v5 - 52)) >> 32) >> 3;
      v11 = 26 * ((v10 >> 31) + v10);
      v12 = v11 + v9 < 0;
      v13 = v11 + v9;
      v14 = v13 + 26;
      if ( !v12 )
        v14 = v13;
      LOWORD(v5) = v14 + 65;
    }
    *v6++ = v5;
  }
  while ( v8 );
  v20 = v57;
  v57[43] = 0;
  v21 = L"UEME_CTLCUACount:ctor";
  v22 = 43;
  LOWORD(v23) = -1;
  do
  {
    --v22;
    if ( !(_WORD)v23 )
      break;
    v23 = *v21++;
    if ( (unsigned __int16)(v23 - 97) <= 0x19u )
    {
      v29 = v23 - 84;
      v30 = (int)((unsigned __int64)(-1321528399LL * (v23 - 84)) >> 32) >> 3;
      v31 = 26 * ((v30 >> 31) + v30);
      v12 = v31 + v29 < 0;
      v32 = v31 + v29;
      v33 = v32 + 26;
      if ( !v12 )
        v33 = v32;
      LOWORD(v23) = v33 + 97;
    }
    else if ( (unsigned __int16)(v23 - 65) <= 0x19u )
    {
      v24 = v23 - 52;
      v25 = (int)((unsigned __int64)(-1321528399LL * (v23 - 52)) >> 32) >> 3;
      v26 = 26 * ((v25 >> 31) + v25);
      v12 = v26 + v24 < 0;
      v27 = v26 + v24;
      v28 = v27 + 26;
      if ( !v12 )
        v28 = v27;
      LOWORD(v23) = v28 + 65;
    }
    *v20++ = v23;
  }
  while ( v22 );
  v34 = *(HKEY *)(a1 + 1208);
  for ( i = 0; !v4; ++i )
  {
    pcchValueName[0] = 256;
    v4 = 1;
    if ( !SHEnumValueW(v34, i, pszValueName, pcchValueName, 0LL, 0LL, 0LL) )
    {
      v4 = 0;
      if ( CompareStringOrdinal(pszValueName, -1, String2, -1, 0) != 2
        && CompareStringOrdinal(pszValueName, -1, v57, -1, 0) != 2 )
      {
        v36 = pszSrch;
        pszSrch[255] = 0;
        v37 = pszValueName;
        v38 = 255;
        LOWORD(v39) = -1;
        do
        {
          --v38;
          if ( !(_WORD)v39 )
            break;
          v39 = *v37++;
          if ( (unsigned __int16)(v39 - 97) <= 0x19u )
          {
            v45 = v39 - 84;
            v46 = (int)((unsigned __int64)(-1321528399LL * (v39 - 84)) >> 32) >> 3;
            v47 = 26 * ((v46 >> 31) + v46);
            v12 = v47 + v45 < 0;
            v48 = v47 + v45;
            v49 = v48 + 26;
            if ( !v12 )
              v49 = v48;
            LOWORD(v39) = v49 + 97;
          }
          else if ( (unsigned __int16)(v39 - 65) <= 0x19u )
          {
            v40 = v39 - 52;
            v41 = (int)((unsigned __int64)(-1321528399LL * (v39 - 52)) >> 32) >> 3;
            v42 = 26 * ((v41 >> 31) + v41);
            v12 = v42 + v40 < 0;
            v43 = v42 + v40;
            v44 = v43 + 26;
            if ( !v12 )
              v44 = v43;
            LOWORD(v39) = v44 + 65;
          }
          *v36++ = v39;
        }
        while ( v38 );
        v50 = StrDupW(pszSrch);
        v51 = v50;
        if ( v50 )
        {
          if ( DPA_InsertPtr(*a2, 0x7FFFFFFF, v50) == -1 )
          {
            v53 = -2147024882;
          }
          else
          {
            v53 = 0;
            v51 = 0LL;
          }
          LocalFree(v51);
          v4 = 0;
          if ( v53 < 0 )
            v4 = v53;
        }
        else
        {
          v4 = -2147024882;
        }
      }
    }
  }
  return v4;
}
