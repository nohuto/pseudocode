/*
 * XREFs of ?_GetDestNames@CFSDropTargetHelper@@AEAAJPEBGPEAPEAG@Z @ 0x18046FFD8
 * Callers:
 *     ?_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z @ 0x1804701F4 (-_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z.c)
 * Callees:
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x18018F300 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?RemapDestNamesA@@YAJPEBGPEBDPEAPEAG@Z @ 0x18046ED20 (-RemapDestNamesA@@YAJPEBGPEBDPEAPEAG@Z.c)
 *     ?RemapDestNamesW@@YAJPEBG0PEAPEAG@Z @ 0x18046EE2C (-RemapDestNamesW@@YAJPEBG0PEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFSDropTargetHelper::_GetDestNames(
        CFSDropTargetHelper *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  unsigned int v3; // ebx
  __int64 v5; // rcx
  const WCHAR *v8; // rax
  unsigned int v9; // eax
  const void *v10; // rcx
  __int64 v11; // rcx
  const CHAR *v12; // rax
  __int16 v14; // [rsp+20h] [rbp-40h] BYREF
  int v15; // [rsp+22h] [rbp-3Eh]
  __int16 v16; // [rsp+26h] [rbp-3Ah]
  __int64 v17; // [rsp+28h] [rbp-38h]
  int v18; // [rsp+30h] [rbp-30h]
  int v19; // [rsp+34h] [rbp-2Ch]
  __int64 v20; // [rsp+38h] [rbp-28h]
  struct tagSTGMEDIUM hMem; // [rsp+40h] [rbp-20h] BYREF

  v19 = -1;
  hMem.pUnkForRelease = 0LL;
  v3 = 0;
  *a3 = 0LL;
  v5 = *((_QWORD *)this + 8);
  v14 = word_18075D70A;
  v17 = 0LL;
  v15 = 0;
  v16 = 0;
  v18 = 1;
  v20 = 1LL;
  *(_OWORD *)&hMem.tymed = 0LL;
  if ( !(*(unsigned int (__fastcall **)(__int64, __int16 *, struct tagSTGMEDIUM *))(*(_QWORD *)v5 + 24LL))(
          v5,
          &v14,
          &hMem) )
  {
    v8 = (const WCHAR *)GlobalLock(hMem.hBitmap);
    v9 = RemapDestNamesW(a2, v8, a3);
LABEL_5:
    v3 = v9;
    ReleaseStgMediumHGLOBAL(v10, &hMem);
    return v3;
  }
  v11 = *((_QWORD *)this + 8);
  v14 = word_18075D70C;
  if ( !(*(unsigned int (__fastcall **)(__int64, __int16 *, struct tagSTGMEDIUM *))(*(_QWORD *)v11 + 24LL))(
          v11,
          &v14,
          &hMem) )
  {
    v12 = (const CHAR *)GlobalLock(hMem.hBitmap);
    v9 = RemapDestNamesA(a2, v12, a3);
    goto LABEL_5;
  }
  return v3;
}
