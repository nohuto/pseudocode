/*
 * XREFs of ?InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z @ 0x1805DF3D0
 * Callers:
 *     ?InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z @ 0x1805DF3D0 (-InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z.c)
 *     ?InitWithClassKey@CFTAssocInfo@@UEAAJPEAUHKEY__@@KPEBG@Z @ 0x1805DF570 (-InitWithClassKey@CFTAssocInfo@@UEAAJPEAUHKEY__@@KPEBG@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001D9E0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?RSInitRoot@CRegSupport@@QEAAXPEAUHKEY__@@PEBG1KKK@Z @ 0x1801BD21C (-RSInitRoot@CRegSupport@@QEAAXPEAUHKEY__@@PEBG1KKK@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?Init@CFTAssocInfo@@UEAAJKPEBG@Z @ 0x1805DF2C0 (-Init@CFTAssocInfo@@UEAAJKPEBG@Z.c)
 *     ?InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z @ 0x1805DF3D0 (-InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z.c)
 *     ?_ClassIDToProgID@CFTAssocInfo@@IEAAJPEBGPEAGK@Z @ 0x1805DFD80 (-_ClassIDToProgID@CFTAssocInfo@@IEAAJPEBGPEAGK@Z.c)
 */

__int64 __fastcall CFTAssocInfo::InitComplex(
        CFTAssocInfo *this,
        int a2,
        char *a3,
        unsigned int a4,
        unsigned __int16 *a5)
{
  int v7; // ebx
  int v9; // r10d
  char *v10; // r11
  unsigned int v12; // [rsp+28h] [rbp-180h]
  unsigned int v13; // [rsp+30h] [rbp-178h]
  unsigned __int16 v14[40]; // [rsp+40h] [rbp-168h] BYREF
  unsigned __int16 v15[112]; // [rsp+90h] [rbp-118h] BYREF

  v7 = -2147024809;
  if ( !a5 || !*a5 || !a4 )
    return (unsigned int)CFTAssocInfo::Init(this, a2, a3, a4);
  if ( a2 == 8 )
  {
    v7 = CFTAssocInfo::_ClassIDToProgID(this, (const unsigned __int16 *)a3, v14, a4);
    if ( v7 >= 0 )
      return (unsigned int)CFTAssocInfo::InitComplex(this, 2u, v14, a4, a5);
  }
  else if ( a3 )
  {
    if ( *(_WORD *)a3 )
    {
      if ( a2 )
      {
        v7 = StringCchCopyW((char *)this + 576, 260LL, a3);
        if ( v7 >= 0 )
        {
          *((_DWORD *)this + 274) = v9;
          v7 = StringCchCopyW((char *)this + 1100, 260LL, (char *)a5);
          if ( v7 >= 0 )
          {
            *((_DWORD *)this + 405) = a4;
            v7 = StringCchCopyW((char *)v15, 39LL, v10);
            if ( v7 >= 0 )
            {
              v7 = StringCchCatW(v15, 109LL, (char *)L"\\shell");
              if ( v7 >= 0 )
                CRegSupport::RSInitRoot(
                  (CFTAssocInfo *)((char *)this + 8),
                  HKEY_CLASSES_ROOT,
                  v15,
                  (const unsigned __int16 *)this + 550,
                  0x2001Fu,
                  v12,
                  v13);
            }
          }
        }
      }
    }
  }
  return (unsigned int)v7;
}
