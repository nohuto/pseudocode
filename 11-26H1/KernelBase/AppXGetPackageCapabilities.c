/*
 * XREFs of AppXGetPackageCapabilities @ 0x1800EC230
 * Callers:
 *     <none>
 * Callees:
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     ?ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K_N@Z @ 0x180042C3C (-ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K_N@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z @ 0x1800EC47C (-FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z.c)
 *     ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z @ 0x1800EC4C0 (-InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z.c)
 */

__int64 __fastcall AppXGetPackageCapabilities(unsigned __int16 *a1, BOOL *a2, _QWORD *a3, unsigned int *a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  unsigned int v10; // edi
  BOOL v12; // r14d
  __int64 v13; // rax
  unsigned int v14; // ecx
  PSID *v15; // rbx
  PSID *v16; // rdi
  PSID *v17; // rsi
  unsigned int v18; // r8d
  int v19; // r9d
  unsigned int v20; // r8d
  int v21; // r9d
  unsigned int v22; // r8d
  int v23; // r9d
  void **v24; // [rsp+20h] [rbp-79h]
  void **v25; // [rsp+30h] [rbp-69h]
  void **v26; // [rsp+60h] [rbp-39h] BYREF
  bool v27[4]; // [rsp+68h] [rbp-31h]
  HLOCAL hMem; // [rsp+70h] [rbp-29h]
  HLOCAL v29; // [rsp+78h] [rbp-21h] BYREF
  HLOCAL v30; // [rsp+80h] [rbp-19h] BYREF
  void **v31; // [rsp+88h] [rbp-11h]
  unsigned int v32; // [rsp+90h] [rbp-9h]
  _BYTE v33[80]; // [rsp+94h] [rbp-5h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]
  void **v35; // [rsp+110h] [rbp+77h] BYREF

  if ( !a3 || !a1 || !a4 || !a2 )
    return 2147942487LL;
  *(_OWORD *)&v33[4] = 0LL;
  v7 = Common::String::InitializeCommonString(a1, (struct Common::COMMON_STRING *)&v33[4]);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xFB,
      (int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
  v25 = (void **)((char *)&v26 + 4);
  v24 = (void **)&v26;
  v30 = 0LL;
  LODWORD(v35) = 0;
  v29 = 0LL;
  v26 = 0LL;
  hMem = 0LL;
  *(_DWORD *)v27 = 0;
  v9 = QueryApplicationCapabilitiesEx(*(_QWORD *)&v33[12], &v30, &v35, &v29);
  v8 = -2147024444;
  v10 = v9;
  if ( v9 == -2147024444 )
  {
LABEL_10:
    LocalFree(hMem);
    LocalFree(v29);
    LocalFree(v30);
    return v8;
  }
  if ( v9 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x117,
      (int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)(unsigned int)v9);
    v8 = v10;
    goto LABEL_10;
  }
  v12 = *(_DWORD *)v27 == 2;
  v31 = (void **)__PAIR64__((unsigned int)v26, HIDWORD(v26));
  v13 = 0LL;
  v14 = (_DWORD)v35 + (_DWORD)v26 + HIDWORD(v26);
  *(_DWORD *)&v33[8] = 0;
  *(_QWORD *)v33 = v14;
  v32 = (unsigned int)v35;
  if ( v14 )
  {
    v15 = (PSID *)hMem;
    v16 = (PSID *)v29;
    v17 = (PSID *)v30;
    Common::GlobalHeap::Free(0LL);
    LODWORD(v24) = HIDWORD(v31);
    LODWORD(v25) = (_DWORD)v31;
    v8 = ReservedForLocalUse::ReallocateCapabilityArray(
           (ReservedForLocalUse *)&v33[4],
           v17,
           (void **)v32,
           v16,
           v24,
           v15,
           v25,
           0);
    ReservedForLocalUse::FreeSidsInSidArray((ReservedForLocalUse *)v30, (void **)(unsigned int)v35, v18, v19);
    ReservedForLocalUse::FreeSidsInSidArray((ReservedForLocalUse *)v29, (void **)(unsigned int)v26, v20, v21);
    ReservedForLocalUse::FreeSidsInSidArray((ReservedForLocalUse *)hMem, (void **)HIDWORD(v26), v22, v23);
    if ( (v8 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x13A,
        (int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
        (const char *)v8);
      Common::GlobalHeap::Free(*(void **)&v33[4]);
      goto LABEL_10;
    }
    v13 = *(_QWORD *)&v33[4];
    v14 = *(_DWORD *)v33;
  }
  *a2 = v12;
  *a3 = v13;
  *a4 = v14;
  Common::GlobalHeap::Free(0LL);
  LocalFree(hMem);
  LocalFree(v29);
  LocalFree(v30);
  return 0LL;
}
