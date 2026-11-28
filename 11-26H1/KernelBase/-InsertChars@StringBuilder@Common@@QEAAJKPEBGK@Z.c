/*
 * XREFs of ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x1800560E4
 * Callers:
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x1800553D0 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x18006830C (-OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?AppendPathSegment@PathHelpers@Common@@SAJPEAVStringBuffer@2@PEBG@Z @ 0x180074960 (-AppendPathSegment@PathHelpers@Common@@SAJPEAVStringBuffer@2@PEBG@Z.c)
 *     ?InsertGuid@StringBuilder@Common@@QEAAJKPEBU_GUID@@@Z @ 0x18012D4D4 (-InsertGuid@StringBuilder@Common@@QEAAJKPEBU_GUID@@@Z.c)
 *     ?InsertUInt32Hex@StringBuilder@Common@@QEAAJKK@Z @ 0x18015A170 (-InsertUInt32Hex@StringBuilder@Common@@QEAAJKK@Z.c)
 *     ?InsertUInt64@StringBuilder@Common@@QEAAJK_K@Z @ 0x18015A21C (-InsertUInt64@StringBuilder@Common@@QEAAJK_K@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     memmove_0 @ 0x1801981E5 (memmove_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Common::StringBuilder::InsertChars(
        Common::StringBuilder *this,
        unsigned int a2,
        const unsigned __int16 *a3,
        unsigned int a4)
{
  __int64 v5; // rbp
  __int64 v7; // rsi
  unsigned int v8; // edi
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // r9
  int v13; // eax
  int v14; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v5 = a4;
  v7 = a2;
  v8 = **((_DWORD **)this + 1);
  if ( a2 > v8 )
  {
    v9 = -2147024809;
    goto LABEL_5;
  }
  if ( v8 > ~a4 )
  {
    v9 = -2147024362;
    v10 = 263LL;
    v11 = 2147942934LL;
LABEL_4:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
      (const char *)v11,
      v14);
LABEL_5:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x79,
      (unsigned int)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
      (const char *)v9,
      v14);
    return v9;
  }
  if ( v8 + a4 > 0x3FFFFFFF )
  {
    v9 = -2147023613;
    goto LABEL_5;
  }
  v13 = (**(__int64 (__fastcall ***)(Common::StringBuilder *))this)(this);
  v9 = v13;
  if ( v13 < 0 )
  {
    v11 = (unsigned int)v13;
    v10 = 269LL;
    goto LABEL_4;
  }
  if ( (_DWORD)v7 != v8 )
    memmove_0(
      (void *)(*(_QWORD *)(*((_QWORD *)this + 1) + 8LL) + 2LL * (unsigned int)(v7 + v5)),
      (const void *)(*(_QWORD *)(*((_QWORD *)this + 1) + 8LL) + 2 * v7),
      2LL * (v8 - (unsigned int)v7));
  memcpy_0((void *)(*(_QWORD *)(*((_QWORD *)this + 1) + 8LL) + 2 * v7), a3, 2 * v5);
  return 0LL;
}
