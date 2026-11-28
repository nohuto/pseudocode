/*
 * XREFs of ?ShowPrepareDiscDialog@CUdfFormatter@@SA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z @ 0x1803875D0
 * Callers:
 *     ?PrepareDiscForBurnRunDllW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z @ 0x180251E80 (-PrepareDiscForBurnRunDllW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z.c)
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z @ 0x180257000 (-_EnsureUserIntentForDisc@CCDBurn@@CA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z.c)
 *     ?HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z @ 0x180263044 (-HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z.c)
 * Callees:
 *     ?Release@CFormatEngine@@UEAAKXZ @ 0x18022ED30 (-Release@CFormatEngine@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?CDBurn_MediaSupportedForBurn@@YAXHPEAH0@Z @ 0x18024FA58 (-CDBurn_MediaSupportedForBurn@@YAXHPEAH0@Z.c)
 *     ?CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z @ 0x18024FC54 (-CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z.c)
 *     ?_GetCachedDriveInfoForDriveIndex@CCDBurn@@CAJHPEAGKPEAKPEAH2@Z @ 0x180257E38 (-_GetCachedDriveInfoForDriveIndex@CCDBurn@@CAJHPEAGKPEAKPEAH2@Z.c)
 *     ??1CUdfFormatter@@AEAA@XZ @ 0x180386CFC (--1CUdfFormatter@@AEAA@XZ.c)
 *     ?DoFormat@CUdfFormatter@@AEAA?AW4DialogResult@CPrepareDiscDialog@@PEBGG@Z @ 0x180386D70 (-DoFormat@CUdfFormatter@@AEAA-AW4DialogResult@CPrepareDiscDialog@@PEBGG@Z.c)
 *     ?Initialize@CUdfFormatter@@AEAAJH@Z @ 0x180387478 (-Initialize@CUdfFormatter@@AEAAJH@Z.c)
 *     ?Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z @ 0x180488450 (-Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CUdfFormatter::ShowPrepareDiscDialog(HWND a1, int a2, int a3)
{
  __int64 v4; // rdi
  int v6; // r14d
  int v7; // r15d
  unsigned int v8; // ebx
  unsigned int *v9; // r9
  __int64 v10; // rsi
  unsigned int i; // ebx
  int v12; // ecx
  int v13; // eax
  int v15; // [rsp+30h] [rbp-99h] BYREF
  int v16; // [rsp+34h] [rbp-95h] BYREF
  LPARAM lParam; // [rsp+38h] [rbp-91h] BYREF
  __int128 v18; // [rsp+40h] [rbp-89h]
  int v19; // [rsp+50h] [rbp-79h]
  __int64 v20; // [rsp+58h] [rbp-71h]
  void **v21; // [rsp+60h] [rbp-69h] BYREF
  CFormatEngine *v22; // [rsp+68h] [rbp-61h]
  int v23; // [rsp+70h] [rbp-59h]
  __int64 v24; // [rsp+78h] [rbp-51h]
  int v25; // [rsp+80h] [rbp-49h]
  char v26[36]; // [rsp+84h] [rbp-45h] BYREF
  int v27; // [rsp+A8h] [rbp-21h]
  int v28[3]; // [rsp+ACh] [rbp-1Dh] BYREF
  __int64 v29; // [rsp+B8h] [rbp-11h]
  __int64 v30; // [rsp+C0h] [rbp-9h]
  __int16 v31; // [rsp+C8h] [rbp-1h]
  __int64 v32; // [rsp+D0h] [rbp+7h]

  v4 = a2;
  v6 = 1;
  do
  {
    v7 = 0;
    v8 = 1;
    lParam = 0xFFFFFFFFLL;
    v18 = 0LL;
    v19 = 0;
    v20 = 0LL;
    if ( (int)CUdfFormatter::Initialize((CUdfFormatter *)&lParam, v4) >= 0 )
    {
      v15 = 0;
      if ( (int)CCDBurn::_GetCachedDriveInfoForDriveIndex(v4, 0LL, 0, v9, 0LL, &v15) >= 0 )
        v8 = v15 != 0;
      if ( !a3 && v8 )
        v6 = 0;
      v10 = v18;
      for ( i = 0; ; ++i )
      {
        v12 = 0;
        if ( i >= *(_DWORD *)(v10 + 856) )
          break;
        if ( !StrCmpICW((LPCWSTR)(*(_QWORD *)(v10 + 848) + 136LL + 208LL * i), L"UDF") )
        {
          v12 = 1;
          break;
        }
      }
      v21 = &CPrepareDiscDialog::`vftable';
      v22 = (CFormatEngine *)v18;
      v23 = v4;
      v24 = 0LL;
      v27 = v12;
      v28[0] = 0;
      v28[1] = v6;
      v29 = 0LL;
      v30 = 0LL;
      v31 = 0;
      v32 = 0LL;
      v6 = 1;
      _InterlockedAdd((volatile signed __int32 *)(v18 + 8), 1u);
      v25 = 1;
      *(_WORD *)v26 = 0;
      v16 = 0;
      CDBurn_MediaSupportedForBurn(v4, v28, &v16);
      v13 = CPrepareDiscDialog::Show(
              (CPrepareDiscDialog *)&v21,
              a1,
              (HWND *)&CUdfFormatter::s_rghwndCurrentWindowForDrives[v4]);
      v8 = v25;
      if ( v13 == 1 && v25 == 2 )
      {
        v8 = CUdfFormatter::DoFormat((int *)&lParam, v26, v31);
        if ( !v8 )
        {
          if ( HIDWORD(lParam) )
          {
            v7 = 1;
            CDBurn_SetHardwareCompatibilityWithUDF(v4, 0);
          }
        }
      }
      v21 = &CPrepareDiscDialog::`vftable';
      CFormatEngine::Release(v22);
    }
    CUdfFormatter::~CUdfFormatter((CUdfFormatter *)&lParam);
  }
  while ( v7 );
  return v8;
}
