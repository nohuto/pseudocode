/*
 * XREFs of CDynamicStorageEnum_CreateInstance @ 0x1803F8474
 * Callers:
 *     ?EnumElements@CDynamicStorage@@UEAAJKPEAXKPEAPEAUIEnumSTATSTG@@@Z @ 0x1803F7720 (-EnumElements@CDynamicStorage@@UEAAJKPEAXKPEAPEAUIEnumSTATSTG@@@Z.c)
 *     ?EnumItems@CDynamicStorage@@UEAAJPEAPEAUIEnumShellItems@@@Z @ 0x1803F7760 (-EnumItems@CDynamicStorage@@UEAAJPEAPEAUIEnumShellItems@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0CDynamicStorageEnum@@QEAA@PEAVCDynamicStorage@@@Z @ 0x1803F73B4 (--0CDynamicStorageEnum@@QEAA@PEAVCDynamicStorage@@@Z.c)
 *     ?Release@CDynamicStorageEnum@@UEAAKXZ @ 0x1803F7EE0 (-Release@CDynamicStorageEnum@@UEAAKXZ.c)
 */

__int64 __fastcall CDynamicStorageEnum_CreateInstance(struct CDynamicStorage *a1, __int64 a2, const IID *a3, void **a4)
{
  unsigned int v7; // ebx
  CDynamicStorageEnum *v8; // rax
  CDynamicStorageEnum *v9; // rax
  CDynamicStorageEnum *v10; // rdi

  *a4 = 0LL;
  v7 = -2147024882;
  v8 = (CDynamicStorageEnum *)operator new(0x20uLL);
  if ( v8 )
  {
    v9 = CDynamicStorageEnum::CDynamicStorageEnum(v8, a1);
    v10 = v9;
    if ( v9 )
    {
      v7 = QISearch(v9, &stru_180656FE0, a3, a4);
      CDynamicStorageEnum::Release(v10);
    }
  }
  return v7;
}
