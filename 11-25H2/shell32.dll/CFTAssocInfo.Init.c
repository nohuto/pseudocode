/*
 * XREFs of ?Init@CFTAssocInfo@@UEAAJKPEBG@Z
 * Callers:
 *     ?Init@CFTAssocInfo@@UEAAJKPEBG@Z
 *     ?InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z
 * Callees:
 *     ?_ClassIDToProgID@CFTAssocInfo@@IEAAJPEBGPEAGK@Z
 *     ?Init@CFTAssocInfo@@UEAAJKPEBG@Z
 *     ?RSInitRoot@CRegSupport@@QEAAXPEAUHKEY__@@PEBG1KKK@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

__int64 __fastcall CFTAssocInfo::Init(CFTAssocInfo *this, int a2, char *a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned int v8; // [rsp+28h] [rbp-80h]
  unsigned int v9; // [rsp+30h] [rbp-78h]
  unsigned __int16 v10[40]; // [rsp+40h] [rbp-68h] BYREF

  *((_DWORD *)this + 274) = a2;
  *((_WORD *)this + 550) = 0;
  *((_DWORD *)this + 405) = 0;
  v4 = -2147024809;
  if ( (a2 & 8) == 0 )
  {
    if ( a3 )
    {
      if ( !*(_WORD *)a3 || !a2 )
      {
        return v4;
      }
      if ( a2 != 1 || *(_WORD *)a3 == 46 )
      {
        v5 = 260LL;
        v6 = 576LL;
      }
      else
      {
        *((_WORD *)this + 288) = 46;
        v5 = 259LL;
        v6 = 578LL;
      }
      StringCchCopyW((char *)this + v6, v5, a3);
    }
    else if ( a2 != 2 )
    {
      return v4;
    }
    v4 = 0;
    CRegSupport::RSInitRoot(
      (CFTAssocInfo *)((char *)this + 8),
      HKEY_CLASSES_ROOT,
      (const unsigned __int16 *)this + 288,
      0LL,
      0x2001Fu,
      v8,
      v9);
    return v4;
  }
  v4 = CFTAssocInfo::_ClassIDToProgID(this, (WCHAR *)a3, v10);
  if ( (v4 & 0x80000000) == 0 )
  {
    return (unsigned int)CFTAssocInfo::Init(this, 2u, v10);
  }
  return v4;
}
