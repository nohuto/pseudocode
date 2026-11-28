/*
 * XREFs of ?_QualifyCommandToDrive@CMountPoint@@IEAAXPEAGK@Z @ 0x180485E00
 * Callers:
 *     ?_ProcessAutoRunFile@CMountPoint@@QEAAHXZ @ 0x180485470 (-_ProcessAutoRunFile@CMountPoint@@QEAAHXZ.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001D9E0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CMountPoint::_QualifyCommandToDrive(CMountPoint *this, unsigned __int16 *a2)
{
  __int64 v4; // r10
  LPWSTR ArgsW; // rax
  WCHAR FileName[264]; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR pszPath[264]; // [rsp+230h] [rbp+130h] BYREF

  if ( (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 624LL))(this) )
  {
    if ( (int)StringCchCopyW((char *)pszPath, 260LL, (char *)a2) >= 0 )
    {
      PathRemoveArgsW(pszPath);
      PathUnquoteSpacesW(pszPath);
      if ( PathIsRelativeW(pszPath) )
      {
        if ( (int)StringCchCopyW((char *)FileName, 260LL, (char *)this + 52) >= 0 )
        {
          if ( pszPath[0] == 46 )
          {
            do
            {
              if ( *(_WORD *)(v4 + 2) != 46 || *(_WORD *)(v4 + 4) != 92 && *(_WORD *)(v4 + 4) != 47 )
                break;
              v4 += 6LL;
            }
            while ( *(_WORD *)v4 == 46 );
          }
          if ( (int)StringCchCatW(FileName, 260LL, (char *)v4) >= 0 )
          {
            if ( GetFileAttributesW(FileName) != -1
              || (StringCchCatW(FileName, 260LL, (char *)L".exe"), GetFileAttributesW(FileName) != -1) )
            {
              PathQuoteSpacesW(FileName);
              ArgsW = PathGetArgsW(a2);
              if ( ArgsW )
              {
                if ( *ArgsW )
                  StringCchCatW(FileName, 260LL, (char *)ArgsW - 2);
              }
              StringCchCopyW((char *)a2, 260LL, (char *)FileName);
            }
          }
        }
      }
    }
  }
}
