/*
 * XREFs of AppContainerLookupDisplayNameMrtReference @ 0x18010A040
 * Callers:
 *     AppXLookupDisplayName @ 0x180159EC0 (AppXLookupDisplayName.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x18006DB40 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800EA070 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?LookupDisplayName@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z @ 0x18010A144 (-LookupDisplayName@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z.c)
 */

__int64 __fastcall AppContainerLookupDisplayNameMrtReference(void *a1, _QWORD *a2)
{
  unsigned int v3; // ebx
  int v5; // eax
  void *v6; // rax
  int v7; // eax
  void *v8[2]; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !a1 || !a2 )
  {
    v3 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7A,
      (int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)0x80070057LL);
    return v3;
  }
  v9 = 0;
  *(_OWORD *)v8 = 0LL;
  v5 = AppContainerRegistration::LookupDisplayName(a1, (struct Common::StringBuffer *)v8);
  v3 = v5;
  if ( v5 >= 0 )
  {
    v6 = v8[1];
    if ( v8[1] )
    {
LABEL_10:
      *a2 = v6;
      return 0LL;
    }
    v7 = Common::StringBuffer::SetLength((Common::StringBuffer *)v8, 1u);
    v3 = v7;
    if ( v7 >= 0 )
    {
      *(_WORD *)v8[1] = 0;
      v6 = v8[1];
      goto LABEL_10;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x87,
      (int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)(unsigned int)v7);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v8);
    return v3;
  }
  if ( v5 != -2147024894 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7D,
      (int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)(unsigned int)v5);
    if ( v8[1] )
      Common::GlobalHeap::Free(v8[1]);
    return v3;
  }
  if ( v8[1] )
    Common::GlobalHeap::Free(v8[1]);
  return 2147942402LL;
}
