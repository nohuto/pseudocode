/*
 * XREFs of _anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry @ 0x1803A33B8
 * Callers:
 *     ?SaveSettings@StartList@@AEAAJXZ @ 0x1803A2A44 (-SaveSettings@StartList@@AEAAJXZ.c)
 * Callees:
 *     WPP_SF_S @ 0x180172A54 (WPP_SF_S.c)
 *     WPP_SF_SSd @ 0x18038F5E4 (WPP_SF_SSd.c)
 *     ??0_Trace@@QEAA@PEBGPEAJ@Z @ 0x18039E3AC (--0_Trace@@QEAA@PEBGPEAJ@Z.c)
 *     ??1_Trace@@QEAA@XZ @ 0x18039E454 (--1_Trace@@QEAA@XZ.c)
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x18039E5F0 (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x18039EE64 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z @ 0x18039F450 (-SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry(
        HKEY hKey,
        LPCWSTR lpSubKey,
        const WCHAR *a3,
        const BYTE *a4)
{
  int v8; // eax
  const wchar_t *v9; // rsi
  _QWORD *v10; // rcx
  USHORT v11; // dx
  unsigned int v12; // ebx
  __int64 v13; // rdx
  int v14; // r8d
  _BYTE v16[16]; // [rsp+30h] [rbp-30h] BYREF
  HKEY v17[4]; // [rsp+40h] [rbp-20h] BYREF
  int v18; // [rsp+80h] [rbp+20h] BYREF

  v18 = 0;
  _Trace::_Trace((_Trace *)v16, L"`anonymous-namespace'::WriteAccessibilityConfigStringListToRegistry", &v18);
  memset(v17, 0, 24);
  v8 = ATL::CRegKey::Open(v17, hKey, lpSubKey, 0x20006u);
  v9 = L"HKLM";
  if ( hKey != HKEY_LOCAL_MACHINE )
    v9 = L"HKCU";
  if ( v8 )
  {
    if ( v8 > 0 )
      v8 = (unsigned __int16)v8 | 0x80070000;
    v18 = v8;
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v11 = 22;
LABEL_15:
      WPP_SF_SSd(v10[2], v11, &WPP_b2dc2e71979d39f20ca732ac2f7d3a6f_Traceguids, v9, (const wchar_t *)lpSubKey, v8);
    }
  }
  else
  {
    v8 = ATL::CRegKey::SetStringValue(v17, a3, a4);
    if ( v8 )
    {
      if ( v8 > 0 )
        v8 = (unsigned __int16)v8 | 0x80070000;
      v18 = v8;
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        v11 = 23;
        goto LABEL_15;
      }
    }
    else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x18u,
        (__int64)&WPP_b2dc2e71979d39f20ca732ac2f7d3a6f_Traceguids,
        (const wchar_t *)a4);
    }
  }
  v12 = v18;
  ATL::CRegKey::Close(v17);
  _Trace::~_Trace((_Trace *)v16, v13, v14);
  return v12;
}
