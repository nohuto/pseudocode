/*
 * XREFs of ?GetIcon@CMtPtRemote@@UEAAIPEAGK@Z @ 0x1801C4810
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z @ 0x18001E2AC (-GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z.c)
 *     ?RSGetTextValue@CRegSupport@@QEAAHPEBG0PEAGPEBK@Z @ 0x1800B5DB8 (-RSGetTextValue@CRegSupport@@QEAAHPEBG0PEAGPEBK@Z.c)
 *     ?_GetLegacyRegIconLabel@CMountPoint@@IEAAHPEAGKH@Z @ 0x1800B660C (-_GetLegacyRegIconLabel@CMountPoint@@IEAAHPEAGKH@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?IsDisconnectedNetDrive@CMtPtRemote@@UEAAHXZ @ 0x1805CC520 (-IsDisconnectedNetDrive@CMtPtRemote@@UEAAHXZ.c)
 */

enum SHSTOCKICONID __fastcall CMtPtRemote::GetIcon(CMtPtRemote *this, unsigned __int16 *a2, unsigned int a3)
{
  unsigned int v3; // esi
  __int64 v4; // rax
  enum SHSTOCKICONID result; // eax
  int v8; // edi
  struct CMountPoint *v9; // [rsp+30h] [rbp-20h] BYREF
  enum SHSTOCKICONID v10; // [rsp+38h] [rbp-18h] BYREF
  WCHAR pszRoot; // [rsp+40h] [rbp-10h] BYREF

  v10 = SIID_DRIVENET;
  *a2 = 0;
  v3 = a3;
  v4 = *((_QWORD *)this + 72);
  LODWORD(v9) = a3;
  if ( *(_DWORD *)(v4 + 176) )
  {
    if ( CRegSupport::RSGetTextValue(
           this,
           L"_Autorun\\DefaultIcon",
           0LL,
           (unsigned __int8 *)a2,
           (const unsigned int *)&v9) )
    {
      result = PathParseIconLocationW(a2);
      v3 = (unsigned int)v9;
      v10 = result;
      goto LABEL_11;
    }
    v3 = (unsigned int)v9;
  }
  if ( (unsigned int)CMountPoint::_GetLegacyRegIconLabel(this, a2, v3, 1) )
  {
    result = PathParseIconLocationW(a2);
LABEL_7:
    v10 = result;
    goto LABEL_11;
  }
  if ( (unsigned int)CMtPtRemote::IsDisconnectedNetDrive(this) )
  {
    result = SIID_DRIVENETDISABLED;
    goto LABEL_7;
  }
  result = v10;
LABEL_11:
  if ( !*a2 )
  {
    GetShellIconLocationParts(result, a2, v3, (int *)&v10);
    result = v10;
  }
  if ( *((_DWORD *)this + 150) )
  {
    if ( result == *((_DWORD *)this + 151) )
      return result;
    v8 = 0;
    while ( v8 < 26 )
    {
      v9 = 0LL;
      if ( (int)CMountPoint::GetMountPoint(v8, &v9) < 0 )
      {
        ++v8;
      }
      else
      {
        if ( v9 == this )
        {
          PathBuildRootW(&pszRoot, v8);
          SHChangeNotify(0x2000, 5u, &pszRoot, 0LL);
          break;
        }
        ++v8;
      }
    }
    result = v10;
  }
  else
  {
    *((_DWORD *)this + 150) = 1;
  }
  *((_DWORD *)this + 151) = result;
  return result;
}
