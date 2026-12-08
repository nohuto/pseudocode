/*
 * XREFs of ?GetTitle@CExplorerCommandBase@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HRESULTFromLastErrorError@@YAJXZ
 *     _ResourceStringAllocCopyExCoAlloc
 *     _ResourceStringAllocCopyExLocalAlloc
 *     memcpy_0
 */

__int64 __fastcall CExplorerCommandBase::GetTitle(
        CExplorerCommandBase *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  unsigned int v4; // ebx
  DWORD ErrorError; // ebx
  const void *v7; // rsi
  unsigned __int16 v8; // di
  HRSRC Resource; // rax
  HGLOBAL v10; // rax
  unsigned __int16 *v11; // rdx
  unsigned int v12; // ebx
  __int64 v13; // rax
  size_t v14; // rdi
  SIZE_T v15; // rdx
  int v16; // eax
  void *v17; // [rsp+40h] [rbp+8h] BYREF

  *a3 = 0LL;
  v4 = *((_DWORD *)this + 7);
  if ( !v4 )
  {
    return (DWORD)-2147467263;
  }
  v7 = 0LL;
  v8 = 0;
  Resource = FindResourceExW((HMODULE)&_ImageBase, (LPCWSTR)6, (LPCWSTR)(unsigned __int16)((v4 >> 4) + 1), 0);
  if ( !Resource || (v10 = LoadResource((HMODULE)&_ImageBase, Resource)) == 0LL )
  {
    ErrorError = HRESULTFromLastErrorError();
    goto LABEL_17;
  }
  v11 = (unsigned __int16 *)LockResource(v10);
  if ( !v11 )
  {
    ErrorError = -2147467259;
LABEL_17:
    if ( (ErrorError & 0x80000000) != 0 )
    {
      return ErrorError;
    }
    goto LABEL_11;
  }
  v12 = v4 & 0xF;
  if ( v12 )
  {
    v13 = v12;
    do
    {
      v11 += *v11 + 1;
      --v13;
    }
    while ( v13 );
  }
  v8 = *v11;
  v7 = (const void *)((unsigned __int64)(v11 + 1) & -(__int64)(*v11 != 0));
LABEL_11:
  v14 = 2LL * v8;
  v17 = 0LL;
  v15 = v14 + 2;
  if ( ResourceStringAllocCopyExCoAlloc == ResourceStringAllocCopyExLocalAlloc )
  {
    v16 = ResourceStringAllocCopyExLocalAlloc(0LL, v15, &v17);
  }
  else
  {
    v16 = ResourceStringAllocCopyExCoAlloc(0LL, v15, &v17);
  }
  ErrorError = v16;
  if ( v16 >= 0 )
  {
    memcpy_0(v17, v7, v14);
    *(_WORD *)((char *)v17 + v14) = 0;
    *a3 = (unsigned __int16 *)v17;
  }
  return ErrorError;
}
