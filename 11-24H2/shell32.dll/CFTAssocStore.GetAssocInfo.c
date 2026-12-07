/*
 * XREFs of ?GetAssocInfo@CFTAssocStore@@UEAAJPEBGKPEAPEAUIAssocInfo@@@Z
 * Callers:
 *     ?_EnumKCRSkip@CFTEnumAssocInfo@@IEAAHKPEBG@Z
 *     ?GetBOOL@CFTAssocInfo@@UEAAJKPEAH@Z
 *     ?GetDWORD@CFTAssocInfo@@UEAAJKPEAK@Z
 *     ?GetString@CFTAssocInfo@@UEAAJKPEAGPEAK@Z
 * Callees:
 *     ??0CFTAssocInfo@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CFTAssocStore::GetAssocInfo(
        CFTAssocStore *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        struct IAssocInfo **a4)
{
  CFTAssocInfo *v7; // rax
  struct IAssocInfo *v8; // rax
  int v9; // edi

  v7 = (CFTAssocInfo *)operator new(0x660uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v7 )
  {
    *a4 = 0LL;
    return (unsigned int)-2147024882;
  }
  v8 = CFTAssocInfo::CFTAssocInfo(v7);
  *a4 = v8;
  if ( !v8 )
  {
    return (unsigned int)-2147024882;
  }
  v9 = (*(__int64 (__fastcall **)(struct IAssocInfo *, _QWORD, const unsigned __int16 *))(*(_QWORD *)v8 + 24LL))(
         v8,
         a3,
         a2);
  if ( v9 < 0 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 16LL))(*a4);
    *a4 = 0LL;
  }
  return (unsigned int)v9;
}
