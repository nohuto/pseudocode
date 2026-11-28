/*
 * XREFs of ?OpenByUserAndDependentPackageAndDependencyType@DependencyGraphIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@_J1W4DependencyGraphType@34@@Z @ 0x1801155B4
 * Callers:
 *     ?GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContext@@@Z @ 0x18000541C (-GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContex.c)
 * Callees:
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJ_K@Z @ 0x180046410 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJ_K@Z.c)
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJG@Z @ 0x180046648 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJG@Z.c)
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z @ 0x180058540 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OpenSubContext@Context_NoThrow@Cache@StateRepository@@QEAAJAEAV123@PEBGW4SRCacheFlags@@AEA_N@Z @ 0x1800A34A0 (-OpenSubContext@Context_NoThrow@Cache@StateRepository@@QEAAJAEAV123@PEBGW4SRCacheFlags@@AEA_N@Z.c)
 *     ?Open@Context_NoThrow@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@23@PEBGW4SRCacheFlags@@AEA_N@Z @ 0x1800D13A0 (-Open@Context_NoThrow@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@23@PEBGW4SRCacheFlags@@AEA.c)
 *     ?AddToCache@Context_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z @ 0x1800E66EC (-AddToCache@Context_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::DependencyGraphIndexIterator_NoThrow::OpenByUserAndDependentPackageAndDependencyType(
        __int64 a1,
        _QWORD *a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  __int64 v8; // rdx
  int v9; // ebx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r9
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v20; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v21; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v22[512]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v23; // [rsp+248h] [rbp+148h]
  __int64 v24; // [rsp+250h] [rbp+150h]
  _BYTE *v25; // [rsp+258h] [rbp+158h]
  wchar_t Buffer[12]; // [rsp+260h] [rbp+160h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  if ( !a3 )
  {
    v8 = 441LL;
LABEL_3:
    v9 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-DependencyGraph.hpp",
      (const char *)0x80070057LL);
    return (unsigned int)v9;
  }
  if ( !a4 )
  {
    v8 = 442LL;
    goto LABEL_3;
  }
  v11 = *(_QWORD *)a1;
  *(_QWORD *)a1 = 0LL;
  if ( v11 )
    SRCacheContext_Close(v11);
  *(_DWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 16) = 0LL;
  v20 = 0LL;
  LOBYTE(v19) = 0;
  v9 = StateRepository::Cache::Context_NoThrow::Open(
         &v20,
         a2,
         (__int64)L"DependencyGraph\\Index\\UserAndDependentPackageAndDependencyType",
         a4,
         (bool *)&v19);
  if ( v9 < 0 )
  {
    v12 = 448LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-DependencyGraph.hpp",
      (const char *)(unsigned int)v9);
LABEL_12:
    v13 = v20;
    v20 = 0LL;
    if ( v13 )
      SRCacheContext_Close(v13);
    return (unsigned int)v9;
  }
  if ( !(_BYTE)v19 )
  {
    v9 = -2140733422;
    v12 = 449LL;
    goto LABEL_11;
  }
  v21 = 0LL;
  memset_0(v22, 0, sizeof(v22));
  v23 = 0LL;
  v25 = v22;
  v24 = 256LL;
  v9 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v21, a3);
  if ( v9 < 0 )
  {
    v14 = 452LL;
    goto LABEL_18;
  }
  v9 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v21);
  if ( v9 < 0 )
  {
    v14 = 453LL;
    goto LABEL_18;
  }
  v9 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v21, a4);
  if ( v9 < 0 )
  {
    v14 = 454LL;
    goto LABEL_18;
  }
  v9 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v21);
  if ( v9 < 0 )
  {
    v14 = 455LL;
    goto LABEL_18;
  }
  if ( _itow_s(4, Buffer, 9uLL, 16) )
  {
    v9 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x168,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      (const char *)0x8000FFFFLL);
LABEL_29:
    v14 = 456LL;
    goto LABEL_18;
  }
  v9 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v21, Buffer);
  if ( v9 < 0 )
    goto LABEL_29;
  LOBYTE(v19) = 0;
  v9 = StateRepository::Cache::Context_NoThrow::OpenSubContext((__int64 *)a1, &v20, (__int64)v25, v16, (bool *)&v19);
  if ( v9 < 0 )
  {
    v14 = 459LL;
    goto LABEL_18;
  }
  if ( (_BYTE)v19 )
    *(_QWORD *)(a1 + 16) = a2;
  v9 = StateRepository::Cache::Context_NoThrow::AddToCache(
         (StateRepository::Cache::Context_NoThrow *)&v20,
         L"DependencyGraph\\Index\\UserAndDependentPackageAndDependencyType");
  if ( v9 < 0 )
  {
    v14 = 465LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-DependencyGraph.hpp",
      (const char *)(unsigned int)v9);
    v15 = v21;
    v21 = 0LL;
    if ( v15 )
      SRCache_Free(v15);
    goto LABEL_12;
  }
  v17 = v21;
  v21 = 0LL;
  if ( v17 )
    SRCache_Free(v17);
  v18 = v20;
  v20 = 0LL;
  if ( v18 )
    SRCacheContext_Close(v18);
  return 0LL;
}
