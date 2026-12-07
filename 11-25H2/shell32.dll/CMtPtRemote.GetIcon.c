/*
 * XREFs of ?GetIcon@CMtPtRemote@@UEAAIPEAGK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetLegacyRegIconLabel@CMountPoint@@IEAAHPEAGKH@Z
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z
 *     ?IsDisconnectedNetDrive@CMtPtRemote@@UEAAHXZ
 *     ?RSGetTextValue@CRegSupport@@QEAAHPEBG0PEAGPEBK@Z
 *     __security_check_cookie
 */

int __fastcall CMtPtRemote::GetIcon(CMtPtRemote *this, unsigned __int16 *a2, unsigned int a3)
{
  unsigned int v3; // esi
  __int64 v4; // rax
  int result; // eax
  int v8; // edi
  struct CMountPoint *v9; // [rsp+30h] [rbp-20h] BYREF
  int v10; // [rsp+38h] [rbp-18h] BYREF
  WCHAR pszRoot; // [rsp+40h] [rbp-10h] BYREF

  v10 = 9;
  *a2 = 0;
  v3 = a3;
  v4 = *((_QWORD *)this + 72);
  LODWORD(v9) = a3;
  if ( *(_DWORD *)(v4 + 176) )
  {
    if ( (unsigned int)CRegSupport::RSGetTextValue(
                         (REGSAM *)this,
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
  if ( CMtPtRemote::IsDisconnectedNetDrive(this) )
  {
    result = 10;
    goto LABEL_7;
  }
  result = v10;
LABEL_11:
  if ( !*a2 )
  {
    GetShellIconLocationParts((unsigned int)result, (__int64)a2, v3, (__int64)&v10);
    result = v10;
  }
  if ( *((_DWORD *)this + 150) )
  {
    if ( result == *((_DWORD *)this + 151) )
    {
      return result;
    }
    v8 = 0;
    while ( v8 < 26 )
    {
      v9 = 0LL;
      if ( (int)CMountPoint::GetMountPoint((unsigned int)v8, &v9) < 0 )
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
