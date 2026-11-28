/*
 * XREFs of ?LoadAndFindApplet@@YAHPEAPEAUCPLMODULE@@PEAPEAUHICON__@@PEAHPEBUCPLEXECINFO@@H@Z @ 0x180282BCC
 * Callers:
 *     ?CPL_FindCPLInfo@@YAJPEBG_NPEAPEAUHICON__@@PEAH@Z @ 0x180281BF0 (-CPL_FindCPLInfo@@YAJPEBG_NPEAPEAUHICON__@@PEAH@Z.c)
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z @ 0x180282304 (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     ?CPL_LoadCPLModule@@YAPEAUCPLMODULE@@PEBGH@Z @ 0x1801B7BB0 (-CPL_LoadCPLModule@@YAPEAUCPLMODULE@@PEBGH@Z.c)
 *     ?CPL_CallEntry@@YA_JPEBUCPLMODULE@@PEAUHWND__@@I_J2@Z @ 0x1801B8330 (-CPL_CallEntry@@YA_JPEBUCPLMODULE@@PEAUHWND__@@I_J2@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z @ 0x18039D608 (-CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z.c)
 */

__int64 __fastcall LoadAndFindApplet(
        struct CPLMODULE **a1,
        HICON *a2,
        unsigned int *a3,
        const struct CPLEXECINFO *a4,
        unsigned int a5)
{
  unsigned int v7; // edi
  unsigned int v8; // ebx
  struct CPLMODULE *CPLModule; // rax
  struct CPLMODULE *v11; // rbp
  unsigned int *v12; // r14
  const WCHAR *v13; // r12
  unsigned int v14; // r14d
  int v15; // eax
  const WCHAR *v16; // rdx
  char **ItemPtr; // rax
  HICON *v18; // rax
  WCHAR pszMenu[264]; // [rsp+40h] [rbp-268h] BYREF

  v7 = 0;
  v8 = 0;
  CPLModule = CPL_LoadCPLModule((const unsigned __int16 *)a4 + 2, a5);
  v11 = CPLModule;
  if ( CPLModule )
  {
    v12 = (unsigned int *)*((_QWORD *)CPLModule + 70);
    if ( v12 )
    {
      v13 = (const WCHAR *)((char *)a4 + 524);
      if ( *((_WORD *)a4 + 262) )
      {
        v14 = *v12;
        if ( *v13 == 64 && (v15 = StrToIntW((PCWSTR)a4 + 263), v7 = v15, v15 >= 0) && v15 < v14 )
        {
          v8 = 1;
        }
        else
        {
          v16 = (const WCHAR *)*((_QWORD *)a4 + 131);
          if ( v16 && !StrCmpICW(L"Setup", v16) )
            CPL_CallEntry((HANDLE *)v11, 0LL, 0xC8u, 0LL, 0LL);
          v7 = 0;
          if ( v14 )
          {
            do
            {
              memset_0(pszMenu, 0, 0x208uLL);
              ItemPtr = (char **)DSA_GetItemPtr(*((HDSA *)v11 + 70), v7);
              StringCchCopyW((char *)pszMenu, 260LL, *ItemPtr);
              SHStripMneumonicW(pszMenu);
              if ( !lstrcmpiW(v13, pszMenu) )
                break;
              if ( v14 == 1 )
                break;
              ++v7;
            }
            while ( v7 < v14 );
            if ( v7 < v14 )
              v8 = 1;
          }
        }
        if ( !v8 )
        {
          CPL_ReleaseModuleReference(v11);
          *a1 = 0LL;
          return v8;
        }
      }
      else
      {
        v8 = 1;
      }
      if ( a2 )
      {
        v18 = (HICON *)DSA_GetItemPtr(*((HDSA *)v11 + 70), v7);
        *a2 = CopyIcon(v18[5]);
      }
      *a3 = v7;
      *a1 = v11;
    }
  }
  return v8;
}
