/*
 * XREFs of BindCtx_RegisterFolderEnumMode_0 @ 0x180541D74
 * Callers:
 *     SimpleToRealIDListWithContext @ 0x180542170 (SimpleToRealIDListWithContext.c)
 * Callees:
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x1801188F0 (-Release@CDummyUnknown@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CDummyUnknown@@QEAA@W4FOLDER_ENUM_MODE@@@Z @ 0x1803A2DB0 (--0CDummyUnknown@@QEAA@W4FOLDER_ENUM_MODE@@@Z.c)
 *     BindCtx_RegisterObjectParam_6 @ 0x180541DF0 (BindCtx_RegisterObjectParam_6.c)
 */

__int64 __fastcall BindCtx_RegisterFolderEnumMode_0(__int64 a1, enum FOLDER_ENUM_MODE a2, _QWORD *a3)
{
  CDummyUnknown *v6; // rax
  CDummyUnknown *v7; // rax
  __int64 v8; // rdx
  CDummyUnknown *v9; // rdi
  unsigned int v10; // ebx

  *a3 = 0LL;
  v6 = (CDummyUnknown *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 && (v7 = CDummyUnknown::CDummyUnknown(v6, a2), (v9 = v7) != 0LL) )
  {
    v10 = BindCtx_RegisterObjectParam_6(a1, v8, v7, a3);
    CDummyUnknown::Release(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v10;
}
