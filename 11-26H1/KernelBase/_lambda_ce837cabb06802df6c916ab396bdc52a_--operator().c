/*
 * XREFs of _lambda_ce837cabb06802df6c916ab396bdc52a_::operator() @ 0x180155628
 * Callers:
 *     RemoveExtensionProgIds @ 0x18011F000 (RemoveExtensionProgIds.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800093D8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180048E9C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z @ 0x18006C230 (-EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z.c)
 *     RegQueryInfoKeyW @ 0x18006DDF0 (RegQueryInfoKeyW.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800EA070 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x1800F3D50 (--1RegistryKey@Common@@QEAA@XZ.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x1800FDDFC (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     AppendStrings @ 0x180115248 (AppendStrings.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18011A4FC (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ??$AutoPtrDeallocate@VStringBuffer@Common@@@Common@@YAXPEAVStringBuffer@0@@Z @ 0x1801553C4 (--$AutoPtrDeallocate@VStringBuffer@Common@@@Common@@YAXPEAVStringBuffer@0@@Z.c)
 *     ??4?$AutoPtr@VStringBuffer@Common@@$1??$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@Common@@QEAAPEAVStringBuffer@1@PEAV21@@Z @ 0x180155454 (--4-$AutoPtr@VStringBuffer@Common@@$1--$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@.c)
 *     _lambda_f540edd2dd70269afca74515e0d510be_::operator() @ 0x180155980 (_lambda_f540edd2dd70269afca74515e0d510be_--operator().c)
 *     ?Add@?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAJPEAVStringBuffer@2@@Z @ 0x180155B6C (-Add@-$Array@VStringBuffer@Common@@V-$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@.c)
 *     ?DeleteRange@?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAJ_K0@Z @ 0x180155BDC (-DeleteRange@-$Array@VStringBuffer@Common@@V-$ContainerOperations@VStringBuffer@Common@@V12@@2@V.c)
 */

__int64 __fastcall lambda_ce837cabb06802df6c916ab396bdc52a_::operator()(__int64 a1)
{
  __int64 v1; // rdx
  HKEY *v3; // rcx
  const char ***v4; // r15
  int v5; // ebx
  struct _FILETIME *v6; // r9
  __int64 v7; // r14
  int v8; // r13d
  int v9; // eax
  _QWORD *v10; // r12
  int v11; // eax
  struct _FILETIME *v12; // r9
  int *v13; // rcx
  DWORD v14; // edx
  const char *v15; // r9
  int *v16; // rdx
  unsigned int InfoKeyW; // eax
  int v18; // eax
  Common::StringBuffer *v19; // rdx
  Common::StringBuffer *v20; // rbx
  int appended; // edi
  __int64 v22; // rdx
  __int128 v24; // [rsp+60h] [rbp-49h] BYREF
  int v25; // [rsp+70h] [rbp-39h]
  _QWORD v26[17]; // [rsp+78h] [rbp-31h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]
  unsigned int v28; // [rsp+110h] [rbp+67h] BYREF
  Common::StringBuffer *cSubKeys; // [rsp+118h] [rbp+6Fh] BYREF
  HKEY hKey; // [rsp+120h] [rbp+77h] BYREF
  void *v31; // [rsp+128h] [rbp+7Fh] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v3 = *(HKEY **)a1;
  hKey = 0LL;
  v4 = (const char ***)(a1 + 16);
  v5 = Common::RegistryKey::OpenSubKey(v3, *(const unsigned __int16 **)(v1 + 8), 0x20119u, &hKey);
  v7 = a1 + 24;
  if ( v5 >= 0 )
  {
    v28 = 0;
    v25 = 0;
    v24 = 0LL;
    v8 = 1;
    v9 = Common::RegistryKey::EnumKey(&hKey, 0, (struct Common::StringBuffer *)&v24, v6);
    v10 = (_QWORD *)(a1 + 56);
    while ( 1 )
    {
      **(_DWORD **)(a1 + 32) = v9;
      v15 = (const char *)**(unsigned int **)(a1 + 32);
      if ( (int)v15 < 0 )
        break;
      v26[0] = &hKey;
      v26[1] = &v24;
      v26[2] = *(_QWORD *)(a1 + 48);
      v26[3] = *v4;
      v26[4] = *(_QWORD *)v7;
      v26[5] = *(_QWORD *)(a1 + 8);
      v26[6] = *v10;
      v26[7] = &v28;
      v11 = lambda_f540edd2dd70269afca74515e0d510be_::operator()(v26);
      v13 = *(int **)(a1 + 40);
      if ( *v13 >= 0 )
        *v13 = v11;
      v14 = v8++;
      v9 = Common::RegistryKey::EnumKey(&hKey, v14, (struct Common::StringBuffer *)&v24, v12);
    }
    if ( (_DWORD)v15 != -2147024637 )
    {
      wil::details::in1diag3::Log_HrMsg(
        retaddr,
        (void *)0x147,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        v15,
        (unsigned __int64)"Failed to enumerate key %ls\\%ls\\%ls at index %u",
        **v4,
        *(_QWORD *)(*(_QWORD *)v7 + 8LL),
        *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
        v8 - 1);
      v16 = *(int **)(a1 + 40);
      if ( *v16 >= 0 )
        *v16 = **(_DWORD **)(a1 + 32);
    }
    LODWORD(cSubKeys) = 0;
    InfoKeyW = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, (LPDWORD)&cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    if ( InfoKeyW )
    {
      v5 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x14E,
             (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
             (const char *)InfoKeyW);
LABEL_13:
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v24);
      goto LABEL_30;
    }
    if ( (_DWORD)cSubKeys )
    {
      if ( (_DWORD)cSubKeys != v28 )
        goto LABEL_29;
      v18 = Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::DeleteRange(
              *(_QWORD *)(a1 + 56),
              *(_QWORD *)(*(_QWORD *)(a1 + 56) + 16LL) - v28);
      v5 = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x155,
          (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
          (const char *)(unsigned int)v18);
        goto LABEL_13;
      }
    }
    cSubKeys = 0LL;
    v31 = 0LL;
    Common::GlobalHeap::Alloc(0x18uLL, &v31);
    v19 = (Common::StringBuffer *)v31;
    if ( v31 )
    {
      *((_QWORD *)v31 + 2) = 0LL;
      *(_OWORD *)v19 = 0LL;
    }
    else
    {
      v19 = 0LL;
    }
    Common::AutoPtr<Common::StringBuffer,&void Common::AutoPtrDeallocate<Common::StringBuffer>(Common::StringBuffer *)>::operator=(
      &cSubKeys,
      v19);
    v20 = cSubKeys;
    if ( !cSubKeys )
    {
      v5 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x15B,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)0x8007000ELL);
      Common::AutoPtrDeallocate<Common::StringBuffer>(0LL);
      goto LABEL_13;
    }
    appended = AppendStrings(
                 *(unsigned __int16 **)(*(_QWORD *)v7 + 8LL),
                 *(unsigned __int16 **)(*(_QWORD *)(a1 + 8) + 8LL),
                 0LL,
                 (__int64 *)&cSubKeys);
    if ( appended < 0 )
    {
      v22 = 348LL;
LABEL_25:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v22,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)appended);
      Common::AutoPtrDeallocate<Common::StringBuffer>(v20);
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v24);
      v5 = appended;
      goto LABEL_30;
    }
    appended = Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::Add(
                 *v10,
                 v20);
    if ( appended < 0 )
    {
      v22 = 349LL;
      goto LABEL_25;
    }
    Common::AutoPtrDeallocate<Common::StringBuffer>(0LL);
LABEL_29:
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v24);
    v5 = 0;
    goto LABEL_30;
  }
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x11F,
    (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
    (const char *)(unsigned int)v5,
    (__int64)"Failed to open key %ls\\%ls\\%ls",
    **v4,
    *(_QWORD *)(*(_QWORD *)v7 + 8LL),
    *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL));
LABEL_30:
  Common::RegistryKey::~RegistryKey(&hKey);
  return (unsigned int)v5;
}
