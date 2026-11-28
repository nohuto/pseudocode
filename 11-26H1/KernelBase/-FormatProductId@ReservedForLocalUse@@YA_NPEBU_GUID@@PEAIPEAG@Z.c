/*
 * XREFs of ?FormatProductId@ReservedForLocalUse@@YA_NPEBU_GUID@@PEAIPEAG@Z @ 0x18012D3F4
 * Callers:
 *     ?FormatPackageId@ReservedForLocalUse@@YAJPEBU_GUID@@_KPEAIPEAE@Z @ 0x18014CAEC (-FormatPackageId@ReservedForLocalUse@@YAJPEBU_GUID@@_KPEAIPEAE@Z.c)
 *     ?PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z @ 0x18014CD00 (-PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800EA070 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?InsertGuid@StringBuilder@Common@@QEAAJKPEBU_GUID@@@Z @ 0x18012D4D4 (-InsertGuid@StringBuilder@Common@@QEAAJKPEBU_GUID@@@Z.c)
 */

char __fastcall ReservedForLocalUse::FormatProductId(
        const struct _GUID *this,
        const struct _GUID *a2,
        unsigned int *a3,
        unsigned __int16 *a4)
{
  int inserted; // eax
  char v8; // di
  int *v9; // rcx
  __int64 v10; // rax
  int v11[4]; // [rsp+20h] [rbp-38h] BYREF
  int v12; // [rsp+30h] [rbp-28h]
  void **v13; // [rsp+38h] [rbp-20h] BYREF
  int *v14; // [rsp+40h] [rbp-18h]
  int *v15; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( a2->Data1 >= 0x25 )
  {
    v12 = 0;
    v14 = v11;
    v13 = &Common::StringBufferBuilder::`vftable';
    v15 = v11;
    *(_OWORD *)v11 = 0LL;
    inserted = Common::StringBuilder::InsertGuid((Common::StringBuilder *)&v13, (unsigned int)a2, this);
    if ( inserted >= 0 )
    {
      v9 = v14;
      v10 = *((_QWORD *)v14 + 1);
      *(_OWORD *)a3 = *(_OWORD *)v10;
      *((_OWORD *)a3 + 1) = *(_OWORD *)(v10 + 16);
      *((_OWORD *)a3 + 2) = *(_OWORD *)(v10 + 32);
      *((_OWORD *)a3 + 3) = *(_OWORD *)(v10 + 48);
      *((_QWORD *)a3 + 8) = *(_QWORD *)(v10 + 64);
      *((_WORD *)a3 + 36) = 0;
      v8 = 1;
      a2->Data1 = *v9 + 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x37,
        (int)"onecore\\base\\appmodel\\runtime\\src\\productidinternal.cpp",
        (const char *)(unsigned int)inserted);
      v8 = 0;
    }
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v11);
    return v8;
  }
  else
  {
    a2->Data1 = 37;
    return 0;
  }
}
