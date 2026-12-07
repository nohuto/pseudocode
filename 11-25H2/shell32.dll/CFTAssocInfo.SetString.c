/*
 * XREFs of ?SetString@CFTAssocInfo@@UEAAJKPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetIconLocation@CFTAssocInfo@@IEAAJPEBG@Z
 *     ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z
 */

__int64 __fastcall CFTAssocInfo::SetString(CFTAssocInfo *this, int a2, const unsigned __int16 *a3)
{
  int v3; // edx
  int v4; // edx
  const unsigned __int16 *v6; // rdx

  if ( *((_DWORD *)this + 274) == 1 )
  {
    if ( a2 == 4 )
    {
      goto LABEL_11;
    }
    return 2147942487LL;
  }
  if ( *((_DWORD *)this + 274) != 2 || *((_DWORD *)this + 405) )
  {
    return 2147942487LL;
  }
  v3 = a2 - 8;
  if ( !v3 )
  {
LABEL_11:
    v6 = 0LL;
    return (unsigned int)CRegSupport::RSSetTextValue((CFTAssocInfo *)((char *)this + 8), v6, 0LL, a3, 0xFFFFFFFF) == 0
         ? 0x80004005
         : 0;
  }
  v4 = v3 - 120;
  if ( v4 )
  {
    if ( v4 == 128 )
    {
      return CFTAssocInfo::_SetIconLocation((const WCHAR *)this, a3);
    }
    return 2147942487LL;
  }
  v6 = L"shell";
  return (unsigned int)CRegSupport::RSSetTextValue((CFTAssocInfo *)((char *)this + 8), v6, 0LL, a3, 0xFFFFFFFF) == 0
       ? 0x80004005
       : 0;
}
