/*
 * XREFs of ?_GetPath@COpenControlPanel@@AEAAJPEBGPEAGI_N@Z @ 0x18032DD5C
 * Callers:
 *     ?GetPath@COpenControlPanel@@UEAAJPEBGPEAGI@Z @ 0x18032BE40 (-GetPath@COpenControlPanel@@UEAAJPEBGPEAGI@Z.c)
 *     ?_GetPathWithLegacyCheck@COpenControlPanel@@AEAAJPEBGPEAGI_NPEA_N3@Z @ 0x18032DF84 (-_GetPathWithLegacyCheck@COpenControlPanel@@AEAAJPEBGPEAGI_NPEA_N3@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180037CE0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z @ 0x1801678F8 (-CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z.c)
 *     ?_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAGI4IPEAW4tagCPCAT@@PEA_N@Z @ 0x180183990 (-_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDLi.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?CPL_GetPreferredView@@YA?AW4CPVIEW@@XZ @ 0x18032AB18 (-CPL_GetPreferredView@@YA-AW4CPVIEW@@XZ.c)
 */

__int64 __fastcall COpenControlPanel::_GetPath(
        COpenControlPanel *this,
        const unsigned __int16 *a2,
        char *a3,
        unsigned int a4,
        bool a5)
{
  __int64 v5; // r14
  enum CPVIEW PreferredView; // ebx
  __int64 result; // rax
  bool v11; // r8
  enum tagCPCAT *v12; // rax
  const unsigned __int16 *v13; // rsi
  unsigned __int16 *v14; // r9
  unsigned __int16 *v15; // r11
  __int64 v16; // [rsp+20h] [rbp-E0h]
  unsigned int v17; // [rsp+30h] [rbp-D0h]
  unsigned int v18; // [rsp+40h] [rbp-C0h]
  bool v19; // [rsp+60h] [rbp-A0h] BYREF
  int v20; // [rsp+64h] [rbp-9Ch] BYREF
  __int128 v21; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v22[80]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v23[264]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 v24[264]; // [rsp+2E0h] [rbp+1E0h] BYREF
  unsigned __int16 v25[264]; // [rsp+4F0h] [rbp+3F0h] BYREF
  unsigned __int16 v26[264]; // [rsp+700h] [rbp+600h] BYREF

  v5 = a4;
  PreferredView = (unsigned int)CPL_GetPreferredView();
  result = CPL_GetControlPanelPath(PreferredView, v23);
  if ( (int)result >= 0 )
  {
    if ( !a2 )
    {
      result = StringCchCopyW(a3, (unsigned int)v5, (char *)v23);
      *((_BYTE *)this + 684) = 0;
      return result;
    }
    v21 = 0LL;
    v19 = 0;
    v11 = (unsigned int)GUIDFromStringW(a2, &v21) == 0;
    v20 = 0;
    if ( a5 || PreferredView )
      v12 = (enum tagCPCAT *)&v20;
    else
      v12 = 0LL;
    result = COpenControlPanel::_GetAppletPathAndPrimaryCategory(this, a2, v11, 0LL, 0LL, v24, v17, v26, v18, v12, &v19);
    if ( (int)result >= 0 )
    {
      v13 = L"%s\\%d\\::%s";
      if ( v19 )
      {
        if ( PreferredView )
        {
          LODWORD(v16) = v20;
          result = StringCchPrintfW((unsigned __int16 *)a3, v5, L"%s\\%d\\::%s", v23, v16, v24);
        }
        else
        {
          result = StringCchPrintfW((unsigned __int16 *)a3, v5, L"%s\\::%s", v23, v24);
        }
      }
      else
      {
        result = StringCchCopyW(a3, v5, (char *)v24);
      }
      if ( (int)result >= 0 && a5 )
      {
        if ( PreferredView )
        {
          v14 = v23;
        }
        else
        {
          result = SHStringFromGUIDW(&CLSID_ControlPanelCategory, v22, 39LL);
          if ( (int)result < 0 )
            return result;
          result = StringCchPrintfW(v25, 260LL, L"::%s", v22);
          if ( (int)result < 0 )
            return result;
          v14 = v25;
        }
        v15 = v24;
        if ( !v19 )
        {
          v15 = v26;
          v13 = L"%s\\%d\\%s";
        }
        LODWORD(v16) = v19 ? v20 : 0;
        return StringCchPrintfW((unsigned __int16 *)this + 82, 260LL, v13, v14, v16, v15);
      }
    }
  }
  return result;
}
