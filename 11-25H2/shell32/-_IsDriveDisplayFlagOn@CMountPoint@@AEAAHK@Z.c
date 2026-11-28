/*
 * XREFs of ?_IsDriveDisplayFlagOn@CMountPoint@@AEAAHK@Z @ 0x1801AB950
 * Callers:
 *     ?GetDisplayName@CMountPoint@@QEAAJPEAGK@Z @ 0x1801AB514 (-GetDisplayName@CMountPoint@@QEAAJPEAGK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMountPoint::_IsDriveDisplayFlagOn(CMountPoint *this, int a2)
{
  int Value; // ebx
  __int64 v5; // rbx
  int v6; // ebp
  _DWORD *v7; // rsi
  _QWORD *v8; // r14
  unsigned int v9; // ebx
  unsigned int v10; // esi
  unsigned int v11; // eax
  int v12; // eax
  int v13; // r8d
  __int64 i; // rcx
  int v15; // edi
  int v16; // edi
  int v17; // edi
  int v18; // edi
  unsigned int v19; // ebx
  DWORD pcbData; // [rsp+30h] [rbp-38h] BYREF

  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
  if ( Value != dword_18075DC28 )
  {
    pcbData = 4;
    if ( SHRegGetValueFromHKCUHKLM(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
           L"ShowDriveLettersFirst",
           24,
           0LL,
           &dword_180765124,
           &pcbData) )
    {
      dword_180765124 = 0;
    }
    dword_18075DC28 = Value;
  }
  v5 = 5LL;
  v6 = SHGlobalCounterGetValue(GLOBALCOUNTER_RESTRICTIONS);
  if ( dword_18075DC24 != v6 )
  {
    v7 = dword_180765110;
    v8 = &off_18065C230;
    do
    {
      *v7++ = SHWindowsPolicy(*v8++);
      --v5;
    }
    while ( v5 );
    dword_18075DC24 = v6;
  }
  v9 = 0;
  switch ( a2 )
  {
    case 1:
      v9 = dword_180765124 & 1;
      break;
    case 2:
      v9 = dword_180765124 & 4;
      break;
    case 3:
      v9 = dword_180765124 & 2;
      break;
  }
  v10 = v9;
  if ( (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 368LL))(this) )
  {
    v11 = dword_180765120;
  }
  else
  {
    v12 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 600LL))(this);
    v13 = 0;
    for ( i = 0LL; (unsigned int)i < 4; i = (unsigned int)(i + 1) )
    {
      if ( v12 == dword_180682F00[2 * i] )
      {
        _mm_lfence();
        v13 = dword_180682F00[2 * i + 1];
        break;
      }
    }
    v11 = dword_180765110[v13];
  }
  v15 = a2 - 1;
  if ( v15 )
  {
    v16 = v15 - 1;
    if ( v16 )
    {
      v17 = v16 - 1;
      if ( v17 )
      {
        v18 = v17 - 1;
        if ( !v18 )
        {
          v19 = v11 >> 2;
          return (v19 & 1) == 0;
        }
        if ( v18 == 1 )
        {
          v19 = v11 >> 4;
          return (v19 & 1) == 0;
        }
      }
      else
      {
        v9 = 0;
        if ( (v11 & 1) == 0 )
          return v10;
      }
    }
    else if ( (v11 & 2) != 0 )
    {
      return 1;
    }
  }
  else if ( (v11 & 2) != 0 )
  {
    return 1;
  }
  return v9;
}
