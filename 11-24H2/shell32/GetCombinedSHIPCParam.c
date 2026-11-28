/*
 * XREFs of GetCombinedSHIPCParam @ 0x18025F6B8
 * Callers:
 *     SHInvokePrinterCommandW @ 0x1802608C0 (SHInvokePrinterCommandW.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180020D90 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800F1E40 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 */

__int64 __fastcall GetCombinedSHIPCParam(unsigned __int16 *a1, WCHAR *a2, _QWORD *a3)
{
  WCHAR *v3; // rbp
  int v6; // ebx
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rsi
  int v10; // eax
  HLOCAL v11; // rbx
  int v12; // edi
  __int64 result; // rax
  HLOCAL hMem; // [rsp+48h] [rbp+10h] BYREF

  v3 = a2;
  if ( !a2 )
    v3 = (WCHAR *)&pszStart;
  v6 = lstrlenW(v3);
  v7 = lstrlenW(a1);
  hMem = 0LL;
  v8 = (unsigned int)(v6 + v7 + 1);
  v9 = (int)v8;
  v10 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v8, 64, (int)v8, &hMem);
  v11 = hMem;
  v12 = v10;
  if ( v10 < 0
    || (v12 = StringCchCopyW((char *)hMem, v9, (char *)a1), v12 < 0)
    || (v12 = StringCchCatW((unsigned __int16 *)v11, v9, (char *)v3), v12 < 0) )
  {
    LocalFree(v11);
    v11 = 0LL;
  }
  result = (unsigned int)v12;
  *a3 = v11;
  return result;
}
