/*
 * XREFs of ?CPL_FindCPLInfo@@YAJPEBG_NPEAPEAUHICON__@@PEAH@Z @ 0x180281BF0
 * Callers:
 *     ?GetWowCplInfo@COpenControlPanel@@UEAAJPEBGPEAPEAUHICON__@@PEAH@Z @ 0x180324A40 (-GetWowCplInfo@COpenControlPanel@@UEAAJPEBGPEAPEAUHICON__@@PEAH@Z.c)
 *     ?_GetIconLocationW@CCtrlExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z @ 0x180495630 (-_GetIconLocationW@CCtrlExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z.c)
 * Callees:
 *     CPL_ParseCommandLine @ 0x1801CD8A8 (CPL_ParseCommandLine.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?LoadAndFindApplet@@YAHPEAPEAUCPLMODULE@@PEAPEAUHICON__@@PEAHPEBUCPLEXECINFO@@H@Z @ 0x180282BCC (-LoadAndFindApplet@@YAHPEAPEAUCPLMODULE@@PEAPEAUHICON__@@PEAHPEBUCPLEXECINFO@@H@Z.c)
 *     ?CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z @ 0x18039D608 (-CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPL_FindCPLInfo(unsigned __int16 *a1, char a2, HICON *a3, int *a4)
{
  HRESULT v7; // ebx
  __int64 v8; // rdx
  LPVOID *ppv; // [rsp+20h] [rbp-E0h]
  HICON hIcon; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID v12; // [rsp+48h] [rbp-B8h] BYREF
  int v13; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t v14[260]; // [rsp+54h] [rbp-ACh] BYREF
  wchar_t v15[262]; // [rsp+25Ch] [rbp+15Ch] BYREF
  const unsigned __int16 *v16; // [rsp+468h] [rbp+368h] BYREF

  v7 = -2147467259;
  if ( a2 )
  {
    v12 = 0LL;
    v7 = CoCreateInstance(&CLSID_OpenControlPanel, 0LL, 0x40004u, &GUID_f11cbea6_468c_4247_9726_6c75dcd1604c, &v12);
    if ( v7 >= 0 )
    {
      hIcon = 0LL;
      v7 = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, HICON *, int *))(*(_QWORD *)v12 + 32LL))(
             v12,
             a1,
             &hIcon,
             a4);
      if ( v7 >= 0 )
        *a3 = DuplicateIcon(0LL, hIcon);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  else
  {
    hIcon = 0LL;
    memset_0(&v13, 0, 0x420uLL);
    CPL_ParseCommandLine(v14, v8, &v13, v15, (__int64)ppv, &v16, a1, 1);
    if ( (unsigned int)LoadAndFindApplet((struct CPLMODULE **)&hIcon, a3, a4, (const struct CPLEXECINFO *)&v13, 0) )
    {
      CPL_ReleaseModuleReference((struct CPLMODULE *)hIcon);
      return 0;
    }
  }
  return (unsigned int)v7;
}
