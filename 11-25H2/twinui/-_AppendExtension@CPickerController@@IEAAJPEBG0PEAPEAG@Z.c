/*
 * XREFs of ?_AppendExtension@CPickerController@@IEAAJPEBG0PEAPEAG@Z @ 0x1802AFD7C
 * Callers:
 *     ?CacheCurrentFileName@CFilePickerController@@IEAAJXZ @ 0x18005A0A0 (-CacheCurrentFileName@CFilePickerController@@IEAAJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007DD0C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A4FE8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800C9790 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPickerController::_AppendExtension(
        CPickerController *this,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  __int64 v6; // rcx
  __int64 v7; // rax
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rdi
  int v10; // ebx
  __int64 v11; // rdx
  unsigned __int16 *v12; // rdi
  __int64 v14; // [rsp+20h] [rbp-28h]
  unsigned __int16 *v15; // [rsp+50h] [rbp+8h] BYREF

  v15 = (unsigned __int16 *)this;
  *a4 = 0LL;
  v6 = -1LL;
  v7 = -1LL;
  do
    ++v7;
  while ( a2[v7] );
  v8 = v7 + 1;
  if ( !v8 )
    return (unsigned int)-2147024362;
  do
    ++v6;
  while ( a3[v6] );
  v9 = v8 + v6;
  if ( v8 + v6 >= v8 )
  {
    v15 = 0LL;
    v10 = _AllocStringWorker<CTCoAllocPolicy>(v6, (__int64)a2, a2, v9, v14, &v15);
    if ( v10 >= 0 )
    {
      v11 = v9;
      v12 = v15;
      v10 = StringCchCatW(v15, v11, a3);
      if ( v10 >= 0 )
      {
        v15 = 0LL;
        *a4 = v12;
      }
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v15);
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v10;
}
