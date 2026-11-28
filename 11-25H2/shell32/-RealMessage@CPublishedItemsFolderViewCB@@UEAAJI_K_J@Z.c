/*
 * XREFs of ?RealMessage@CPublishedItemsFolderViewCB@@UEAAJI_K_J@Z @ 0x180457D40
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     LegacyEnumSpecialTasksByType @ 0x1801901B0 (LegacyEnumSpecialTasksByType.c)
 *     EnumCommonTasks @ 0x180229C80 (EnumCommonTasks.c)
 */

__int64 __fastcall CPublishedItemsFolderViewCB::RealMessage(
        CPublishedItemsFolderViewCB *this,
        int a2,
        __int64 a3,
        __int64 a4)
{
  int v6; // edi

  if ( !*((_BYTE *)this + 88) )
    return 2147500037LL;
  if ( a2 == 63 )
    return StringCchCopyW(
             (char *)(a4 + 520),
             260LL,
             (char *)L"mshelp://windows/?id=b8f62a7d-381a-4253-a52e-04883e076bbe");
  if ( a2 != 84 )
    return 2147500037LL;
  *(_OWORD *)a4 = 0LL;
  *(_QWORD *)(a4 + 16) = 0LL;
  v6 = LegacyEnumSpecialTasksByType(5, (void **)a4);
  if ( v6 >= 0 )
  {
    v6 = EnumCommonTasks(*((struct IUnknown **)this + 6), (void **)(a4 + 8));
    if ( v6 < 0 )
      SafeRelease<IViewSettings>((__int64 *)a4);
  }
  return (unsigned int)v6;
}
