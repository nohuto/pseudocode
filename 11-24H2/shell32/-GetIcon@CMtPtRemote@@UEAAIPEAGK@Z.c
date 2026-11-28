/*
 * XREFs of ?GetIcon@CMtPtRemote@@UEAAIPEAGK@Z @ 0x1801CA990
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z @ 0x18002153C (-GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z.c)
 *     ?RSGetTextValue@CRegSupport@@QEAAHPEBG0PEAGPEBK@Z @ 0x1800DA5E8 (-RSGetTextValue@CRegSupport@@QEAAHPEBG0PEAGPEBK@Z.c)
 *     ?_GetLegacyRegIconLabel@CMountPoint@@IEAAHPEAGKH@Z @ 0x1800DAE3C (-_GetLegacyRegIconLabel@CMountPoint@@IEAAHPEAGKH@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?IsDisconnectedNetDrive@CMtPtRemote@@UEAAHXZ @ 0x1805B5CF0 (-IsDisconnectedNetDrive@CMtPtRemote@@UEAAHXZ.c)
 */

enum SHSTOCKICONID __fastcall CMtPtRemote::GetIcon(CMtPtRemote *this, unsigned __int16 *a2, unsigned int a3)
{
  unsigned int v3; // esi
  __int64 v4; // rax
  enum SHSTOCKICONID result; // eax
  int v8; // edi
  enum SHSTOCKICONID v9; // [rsp+30h] [rbp-20h] BYREF
  WCHAR pszRoot[4]; // [rsp+38h] [rbp-18h] BYREF

  v9 = SIID_DRIVENET;
  *a2 = 0;
  v3 = a3;
  v4 = *((_QWORD *)this + 72);
  *(_DWORD *)pszRoot = a3;
  if ( *(_DWORD *)(v4 + 176) )
  {
    if ( CRegSupport::RSGetTextValue(
           this,
           L"_Autorun\\DefaultIcon",
           0LL,
           (unsigned __int8 *)a2,
           (const unsigned int *)pszRoot) )
    {
      result = PathParseIconLocationW(a2);
      v3 = *(_DWORD *)pszRoot;
      v9 = result;
      goto LABEL_11;
    }
    v3 = *(_DWORD *)pszRoot;
  }
  if ( (unsigned int)CMountPoint::_GetLegacyRegIconLabel(this, a2, v3, 1) )
  {
    result = PathParseIconLocationW(a2);
LABEL_7:
    v9 = result;
    goto LABEL_11;
  }
  if ( (unsigned int)CMtPtRemote::IsDisconnectedNetDrive(this) )
  {
    result = SIID_DRIVENETDISABLED;
    goto LABEL_7;
  }
  result = v9;
LABEL_11:
  if ( !*a2 )
  {
    GetShellIconLocationParts(result, a2, v3, (int *)&v9);
    result = v9;
  }
  if ( *((_DWORD *)this + 150) )
  {
    if ( result == *((_DWORD *)this + 151) )
      return result;
    v8 = 0;
    while ( v8 < 26 )
    {
      *(_QWORD *)pszRoot = 0LL;
      if ( (int)CMountPoint::GetMountPoint(v8, (struct CMountPoint **)pszRoot) < 0 )
      {
        ++v8;
      }
      else
      {
        if ( *(CMtPtRemote **)pszRoot == this )
        {
          PathBuildRootW(pszRoot, v8);
          SHChangeNotify(0x2000, 5u, pszRoot, 0LL);
          break;
        }
        ++v8;
      }
    }
    result = v9;
  }
  else
  {
    *((_DWORD *)this + 150) = 1;
  }
  *((_DWORD *)this + 151) = result;
  return result;
}
