/*
 * XREFs of ?Initialize@CComCatCacheTask@@QEAAJKPEBU_GUID@@K0HPEAX@Z @ 0x180224874
 * Callers:
 *     SHWriteClassesOfCategories @ 0x180193DC0 (SHWriteClassesOfCategories.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x1805FD9D4 (memcpy_0.c)
 */

__int64 __fastcall CComCatCacheTask::Initialize(
        CComCatCacheTask *this,
        unsigned int a2,
        const struct _GUID *a3,
        unsigned int a4,
        const struct _GUID *Src,
        int a6,
        HANDLE hSourceHandle)
{
  unsigned __int64 v7; // rdi
  __int64 v9; // rsi
  void *v12; // rax
  void *v13; // rax
  HANDLE CurrentProcess; // rax

  v7 = a4;
  v9 = a2;
  if ( !a2 )
  {
    if ( !a4 )
      return 2147942487LL;
LABEL_6:
    if ( !Src )
      return 2147942487LL;
    goto LABEL_7;
  }
  if ( !a3 )
    return 2147942487LL;
  if ( a4 )
    goto LABEL_6;
LABEL_7:
  if ( *((_QWORD *)this + 1) || *((_QWORD *)this + 2) )
    return 1LL;
  if ( a2 )
  {
    v12 = operator new(saturated_mul(a2, 0x10uLL));
    *((_QWORD *)this + 1) = v12;
    if ( !v12 )
      return 2147942414LL;
    memcpy_0(v12, a3, 16 * v9);
  }
  *(_DWORD *)this = v9;
  if ( (_DWORD)v7 )
  {
    v13 = operator new(saturated_mul(v7, 0x10uLL));
    *((_QWORD *)this + 2) = v13;
    if ( !v13 )
      return 2147942414LL;
    memcpy_0(v13, Src, 16 * v7);
  }
  *((_DWORD *)this + 1) = v7;
  *((_DWORD *)this + 6) = a6;
  if ( hSourceHandle )
  {
    CurrentProcess = GetCurrentProcess();
    DuplicateHandle(CurrentProcess, hSourceHandle, CurrentProcess, (LPHANDLE)this + 4, 0, 0, 2u);
  }
  return 0LL;
}
