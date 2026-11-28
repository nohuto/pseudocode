/*
 * XREFs of ?_Callback@CCheckDiskDialog@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z @ 0x1801905B8
 * Callers:
 *     ?s_Callback@CCheckDiskDialog@@CAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z @ 0x180190550 (-s_Callback@CCheckDiskDialog@@CAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z.c)
 * Callees:
 *     ?_FormatMessageFromId@@YAJHPEAGKZZ @ 0x18005D998 (-_FormatMessageFromId@@YAJHPEAGKZZ.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x18006A938 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?_ClearTLS@CCheckDiskDialog@@AEAAXXZ @ 0x18022FA20 (-_ClearTLS@CCheckDiskDialog@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled__ @ 0x18025D9C4 (MessageBoxHelper--ShellMessageBoxTextScaled__.c)
 *     ?_GetTimeRemainingText@CCheckDiskDialog@@AEAAJ_KPEAGI@Z @ 0x18026234C (-_GetTimeRemainingText@CCheckDiskDialog@@AEAAJ_KPEAGI@Z.c)
 *     ?_OnCheckDiskComplete@CCheckDiskDialog@@AEAAJHK@Z @ 0x18026272C (-_OnCheckDiskComplete@CCheckDiskDialog@@AEAAJHK@Z.c)
 *     ?_OnInUseQueryUser@CCheckDiskDialog@@AEAAJPEAH@Z @ 0x180262994 (-_OnInUseQueryUser@CCheckDiskDialog@@AEAAJPEAH@Z.c)
 *     ?_OnNeedRestartQueryUser@CCheckDiskDialog@@AEAAJPEAH@Z @ 0x180262AAC (-_OnNeedRestartQueryUser@CCheckDiskDialog@@AEAAJPEAH@Z.c)
 */

char __fastcall CCheckDiskDialog::_Callback(__int64 a1, int a2, int a3, unsigned int *a4)
{
  int v4; // esi
  int v7; // edx
  int v8; // edx
  int v9; // edx
  unsigned __int8 v10; // al
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rax
  WPARAM v14; // r14
  int TimeRemainingText; // edi
  HWND v16; // rcx
  WCHAR *v17; // r9
  WPARAM v18; // r8
  UINT v19; // edx
  bool v20; // al
  int v21; // edx
  int v22; // edx
  int v23; // edx
  unsigned int v24; // eax
  unsigned int v25; // r14d
  __int64 v26; // rdx
  int v28[4]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR Buffer[176]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v30[256]; // [rsp+1A0h] [rbp+A0h] BYREF

  v4 = *(_DWORD *)(a1 + 56);
  if ( !v4 )
  {
    CCheckDiskDialog::_ClearTLS((CCheckDiskDialog *)a1);
    return v4;
  }
  *(_DWORD *)(a1 + 40) = -2147418113;
  if ( a2 > 13 )
  {
    v21 = a2 - 14;
    if ( !v21 )
    {
      v26 = *((_QWORD *)a4 + 1);
      if ( v26 )
      {
        SHAnsiToUnicodeCP(1LL, v26, v30, 256LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
          a1 + 96,
          (__int64)v30);
      }
      return v4;
    }
    v22 = v21 - 11;
    if ( !v22 )
    {
      v24 = *(_DWORD *)(a1 + 76);
      v25 = 0;
      if ( *a4 < v24 )
        ++*(_DWORD *)(a1 + 80);
      if ( !v24 && !*(_DWORD *)(a1 + 80) )
      {
        SendMessageW(*(HWND *)(a1 + 16), 0x467u, 0LL, 0LL);
        SendMessageW(*(HWND *)(a1 + 16), 0x46Bu, 0LL, 0LL);
      }
      *(_DWORD *)(a1 + 76) = *a4;
      if ( *(_DWORD *)(a1 + 84) )
      {
        v25 = (*a4 + 100 * *(_DWORD *)(a1 + 80)) / *(_DWORD *)(a1 + 84);
        if ( v25 >= 0x64 )
          v25 = 99;
      }
      if ( *(_DWORD *)(a1 + 72) )
        goto LABEL_51;
      v18 = v25;
      v17 = 0LL;
      v19 = 1130;
      goto LABEL_50;
    }
    v23 = v22 - 7;
    if ( !v23 )
    {
      v12 = 28824LL;
      v11 = 28831LL;
      goto LABEL_13;
    }
    if ( v23 != 1 )
      return v4;
    v28[0] = 0;
    CCheckDiskDialog::_OnInUseQueryUser((CCheckDiskDialog *)a1, v28);
    LOBYTE(v4) = v28[0];
    v20 = v28[0] != 0;
LABEL_33:
    *(_BYTE *)a4 = v20;
    *(_DWORD *)(a1 + 120) = 1;
    v10 = *(_BYTE *)a4;
    goto LABEL_10;
  }
  if ( a2 == 13 )
  {
    v28[0] = 0;
    if ( *(_DWORD *)(a1 + 88) )
    {
      v4 = 1;
    }
    else
    {
      CCheckDiskDialog::_OnNeedRestartQueryUser((CCheckDiskDialog *)a1, v28);
      v4 = v28[0];
    }
    v20 = v4 == 1;
    goto LABEL_33;
  }
  if ( !a2 )
  {
    v13 = 0LL;
    if ( a3 == 24 )
    {
      v13 = a4[5];
    }
    else if ( a3 != 16 )
    {
LABEL_51:
      *(_DWORD *)(a1 + 40) = 0;
      return v4;
    }
    v14 = *a4;
    TimeRemainingText = 0;
    if ( (_DWORD)v13 )
    {
      TimeRemainingText = CCheckDiskDialog::_GetTimeRemainingText(
                            (CCheckDiskDialog *)a1,
                            100 * v13,
                            v30,
                            (unsigned int)a4);
      if ( !TimeRemainingText )
        TimeRemainingText = _FormatMessageFromId(0x70C8u, Buffer, 0xAAu, v30);
    }
    else
    {
      Buffer[0] = 0;
    }
    if ( !*(_DWORD *)(a1 + 76) && !*(_DWORD *)(a1 + 80) )
    {
      SendMessageW(*(HWND *)(a1 + 16), 0x467u, 0LL, 0LL);
      SendMessageW(*(HWND *)(a1 + 16), 0x46Bu, 0LL, 0LL);
    }
    v16 = *(HWND *)(a1 + 16);
    *(_DWORD *)(a1 + 76) = v14;
    SendMessageW(v16, 0x46Au, v14, 0LL);
    if ( TimeRemainingText )
      goto LABEL_51;
    v17 = Buffer;
    v18 = 0LL;
    v19 = 1132;
LABEL_50:
    SendMessageW(*(HWND *)(a1 + 16), v19, v18, (LPARAM)v17);
    goto LABEL_51;
  }
  v7 = a2 - 6;
  if ( !v7 )
  {
    MessageBoxHelper::ShellMessageBoxTextScaled__(g_hinst, *(HWND *)(a1 + 16), (LPCWSTR)0x7089, 0LL, 0x30u);
    *(_DWORD *)(a1 + 40) = -2147024891;
    goto LABEL_16;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v11 = 28685LL;
    goto LABEL_12;
  }
  v9 = v8 - 3;
  if ( !v9 )
  {
    v11 = 28688LL;
LABEL_12:
    v12 = 0LL;
LABEL_13:
    MessageBoxHelper::ShellMessageBoxTextScaled__(g_hinst, *(HWND *)(a1 + 16), (LPCWSTR)v11, (LPCWSTR)v12, 0x30u);
    *(_DWORD *)(a1 + 40) = -2147467259;
LABEL_16:
    LOBYTE(v4) = 0;
    *(_DWORD *)(a1 + 120) = 1;
    return v4;
  }
  if ( v9 == 1 )
  {
    *(_DWORD *)(a1 + 60) = 0;
    CCheckDiskDialog::_OnCheckDiskComplete((CCheckDiskDialog *)a1, *(_BYTE *)a4, a4[1]);
    LOBYTE(v4) = *(_BYTE *)a4;
    v10 = *(_BYTE *)a4;
LABEL_10:
    *(_DWORD *)(a1 + 40) = v10 == 0 ? 0x80004005 : 0;
  }
  return v4;
}
