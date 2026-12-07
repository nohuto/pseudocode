/*
 * XREFs of BindCtx_RegisterFolderEnumMode
 * Callers:
 *     SimpleToRealIDListWithContext
 * Callees:
 *     ??0CDummyUnknown@@QEAA@W4FOLDER_ENUM_MODE@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@CDummyUnknown@@UEAAKXZ
 *     BindCtx_RegisterObjectParam
 */

__int64 __fastcall BindCtx_RegisterFolderEnumMode(IBindCtx *a1, __int64 a2, LPBC *a3)
{
  CDummyUnknown *v5; // rax
  enum FOLDER_ENUM_MODE v6; // edx
  CDummyUnknown *v7; // rax
  CDummyUnknown *v8; // rdx
  CDummyUnknown *v9; // rdi
  unsigned int v10; // ebx

  *a3 = 0LL;
  v5 = (CDummyUnknown *)operator new(64LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 && (v7 = CDummyUnknown::CDummyUnknown(v5, v6), (v9 = v7) != 0LL) )
  {
    v10 = BindCtx_RegisterObjectParam(a1, v8, v7, a3);
    CDummyUnknown::Release(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v10;
}
