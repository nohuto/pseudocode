/*
 * XREFs of ?OpenByPackageSIDAsString@PackageFamilyIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@PEBG@Z @ 0x1800A2454
 * Callers:
 *     ?OpenByPackageSID@PackageFamilyIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@PEAX@Z @ 0x1800A2398 (-OpenByPackageSID@PackageFamilyIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVMana.c)
 * Callees:
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z @ 0x180058540 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OpenSubContext@Context_NoThrow@Cache@StateRepository@@QEAAJAEAV123@PEBGW4SRCacheFlags@@AEA_N@Z @ 0x1800A34A0 (-OpenSubContext@Context_NoThrow@Cache@StateRepository@@QEAAJAEAV123@PEBGW4SRCacheFlags@@AEA_N@Z.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::PackageFamilyIndexIterator_NoThrow::OpenByPackageSIDAsString(
        StateRepository::Cache::Entity::PackageFamilyIndexIterator_NoThrow *this,
        struct StateRepository::Cache::Manager_NoThrow *a2,
        const unsigned __int16 *a3)
{
  __int64 v4; // rcx
  __int64 v7; // rcx
  int v8; // edi
  __int64 v9; // rcx
  __int64 v10; // rcx
  unsigned int v12; // ebx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // [rsp+38h] [rbp-C8h] BYREF
  __int64 *v21; // [rsp+40h] [rbp-C0h]
  __int64 v22; // [rsp+48h] [rbp-B8h] BYREF
  char v23; // [rsp+50h] [rbp-B0h]
  __int64 v24; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v25[512]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v26; // [rsp+268h] [rbp+168h]
  __int64 v27; // [rsp+270h] [rbp+170h]
  _BYTE *v28; // [rsp+278h] [rbp+178h]
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  v4 = *(_QWORD *)this;
  *(_QWORD *)this = 0LL;
  if ( v4 )
    SRCacheContext_Close(v4);
  *((_DWORD *)this + 2) = 0;
  *((_QWORD *)this + 2) = 0LL;
  v7 = *(_QWORD *)a2;
  v21 = &v20;
  v20 = 0LL;
  v22 = 0LL;
  v23 = 1;
  v8 = SRCacheContext_Open(v7, L"PackageFamily\\Index\\PackageSID", 0LL, &v22);
  if ( v23 )
  {
    v9 = *v21;
    *v21 = v22;
    if ( v9 )
      SRCacheContext_Close(v9);
  }
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19C,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)(unsigned int)v8);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x29A,
      (int)"onecore\\private\\base\\inc\\appmodel\\StateRepository\\cache\\SRCache-Entity-PackageFamily.hpp",
      (const char *)(unsigned int)v8);
LABEL_8:
    v10 = v20;
    v20 = 0LL;
    if ( v10 )
      SRCacheContext_Close(v10);
    return (unsigned int)v8;
  }
  if ( !v20 )
  {
    v12 = -2140733422;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x29B,
      (int)"onecore\\private\\base\\inc\\appmodel\\StateRepository\\cache\\SRCache-Entity-PackageFamily.hpp",
      (const char *)0x80670012LL);
LABEL_13:
    v13 = v20;
    v20 = 0LL;
    if ( v13 )
      SRCacheContext_Close(v13);
    return v12;
  }
  v24 = 0LL;
  memset_0(v25, 0, sizeof(v25));
  v26 = 0LL;
  v28 = v25;
  v27 = 256LL;
  v8 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v24, a3);
  if ( v8 < 0 )
  {
    v14 = 670LL;
    goto LABEL_18;
  }
  v8 = StateRepository::Cache::Context_NoThrow::OpenSubContext(this, &v20, v28);
  if ( v8 < 0 )
  {
    v14 = 673LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (int)"onecore\\private\\base\\inc\\appmodel\\StateRepository\\cache\\SRCache-Entity-PackageFamily.hpp",
      (const char *)(unsigned int)v8);
    v15 = v24;
    v24 = 0LL;
    if ( v15 )
      SRCache_Free(v15);
    goto LABEL_8;
  }
  v16 = SRCacheContext_AddToCache(v20, L"PackageFamily\\Index\\PackageSID");
  v12 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B6,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)(unsigned int)v16);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2A7,
      (int)"onecore\\private\\base\\inc\\appmodel\\StateRepository\\cache\\SRCache-Entity-PackageFamily.hpp",
      (const char *)v12);
    v17 = v24;
    v24 = 0LL;
    if ( v17 )
      SRCache_Free(v17);
    goto LABEL_13;
  }
  v18 = v24;
  v24 = 0LL;
  if ( v18 )
    SRCache_Free(v18);
  v19 = v20;
  v20 = 0LL;
  if ( v19 )
    SRCacheContext_Close(v19);
  return 0LL;
}
