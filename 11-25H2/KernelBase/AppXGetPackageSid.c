/*
 * XREFs of AppXGetPackageSid @ 0x180077460
 * Callers:
 *     <none>
 * Callees:
 *     CopySid @ 0x180076C90 (CopySid.c)
 *     ?reset@?$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEAAXPEAUSRCacheManager@@@Z @ 0x180077A7C (-reset@-$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEA.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180077BD8 (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180079C30 (-Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234.c)
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x18007D2C0 (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PE.c)
 *     ?Open@PackageFamily_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow@34@AEA_N@Z @ 0x18007D90C (-Open@PackageFamily_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContex.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCD0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetHeap@ReservedForLocalUse@@YAPEAXXZ @ 0x180081F8C (-GetHeap@ReservedForLocalUse@@YAPEAXXZ.c)
 *     GetLengthSid @ 0x180082C70 (GetLengthSid.c)
 *     ?ContextToObject@PackageFamily_NoThrow@Entity@Cache@StateRepository@@CAJAEAVContext_NoThrow@34@AEAV1234@W4CacheFlags@1234@_J@Z @ 0x180084DDC (-ContextToObject@PackageFamily_NoThrow@Entity@Cache@StateRepository@@CAJAEAVContext_NoThrow@34@A.c)
 *     ??1PackageFamily_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180103758 (--1PackageFamily_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall AppXGetPackageSid(unsigned __int16 *a1, _QWORD *a2)
{
  unsigned int v4; // ebx
  bool v5; // di
  int v6; // eax
  __int64 v7; // rsi
  int v8; // eax
  bool v9; // di
  __int64 v10; // rcx
  PSID v11; // rbx
  ReservedForLocalUse *v12; // rcx
  void *Heap; // rax
  SIZE_T v14; // r8
  PVOID v15; // rdi
  DWORD LengthSid; // eax
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rcx
  bool *v23; // [rsp+20h] [rbp-E0h]
  int v24; // [rsp+20h] [rbp-E0h]
  bool v25; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v26; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v27; // [rsp+40h] [rbp-C0h] BYREF
  __int64 *v28; // [rsp+48h] [rbp-B8h]
  __int64 v29; // [rsp+50h] [rbp-B0h] BYREF
  char v30; // [rsp+58h] [rbp-A8h]
  __int128 v31; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v32; // [rsp+70h] [rbp-90h]
  __int128 v33; // [rsp+78h] [rbp-88h]
  __int64 v34; // [rsp+88h] [rbp-78h]
  __int64 v35; // [rsp+90h] [rbp-70h]
  __int64 v36; // [rsp+98h] [rbp-68h]
  __int128 v37; // [rsp+A0h] [rbp-60h]
  int v38; // [rsp+B0h] [rbp-50h]
  __int64 v39; // [rsp+B8h] [rbp-48h]
  __int64 v40; // [rsp+C0h] [rbp-40h]
  __int64 v41; // [rsp+C8h] [rbp-38h]
  __int128 v42; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v43[72]; // [rsp+E0h] [rbp-20h] BYREF
  PSID pSid; // [rsp+128h] [rbp+28h]
  __int64 v45; // [rsp+130h] [rbp+30h]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  if ( a2 && a1 )
  {
    v27 = 0LL;
    v28 = &v27;
    v29 = 0LL;
    v30 = 1;
    v4 = SRCacheManager_Open(0LL, &v29);
    if ( v30 )
      wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(v28, v29);
    if ( (v4 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA5,
        (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-manager.hpp",
        (const char *)v4,
        (int)v23);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC8,
        (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
        (const char *)v4,
        v24);
      goto LABEL_17;
    }
    v32 = 0LL;
    v31 = 0LL;
    v37 = 0LL;
    v34 = 0LL;
    v35 = 0LL;
    v33 = 0LL;
    v36 = 0LL;
    v5 = 0;
    v38 = 0;
    v39 = 0LL;
    v40 = 0LL;
    v41 = 0LL;
    v25 = 0;
    v26 = 0LL;
    v6 = StateRepository::Cache::Entity::Package_NoThrow::GetByPackageFullName(
           (struct StateRepository::Cache::Manager_NoThrow *)&v27,
           a1,
           &v26);
    v4 = v6;
    if ( v6 < 0 )
    {
      v19 = 1175LL;
    }
    else
    {
      if ( !v26 )
      {
LABEL_7:
        if ( v5 )
        {
          v42 = 0LL;
          memset_0(v43, 0, 0x44uLL);
          v7 = v32;
          pSid = 0LL;
          v45 = 0LL;
          v25 = 0;
          if ( v32 )
          {
            v26 = 0LL;
            v8 = StateRepository::Cache::Entity::PackageFamily_NoThrow::Open(
                   (struct StateRepository::Cache::Manager_NoThrow *)&v27,
                   v32,
                   (struct StateRepository::Cache::Context_NoThrow *)&v26,
                   &v25);
            v4 = v8;
            if ( v8 < 0 )
            {
              v21 = 175LL;
            }
            else
            {
              v9 = v25;
              if ( !v25
                || (v8 = StateRepository::Cache::Entity::PackageFamily_NoThrow::ContextToObject(
                           &v26,
                           &v42,
                           2LL,
                           v7,
                           v23),
                    v4 = v8,
                    v8 >= 0) )
              {
                v10 = v26;
                v26 = 0LL;
                if ( v10 )
                  SRCacheContext_Close(v10);
                if ( v9 )
                {
                  v11 = pSid;
                  GetLengthSid(pSid);
                  Heap = ReservedForLocalUse::GetHeap(v12);
                  v15 = RtlAllocateHeap(Heap, 0, v14);
                  if ( v15 )
                  {
                    LengthSid = GetLengthSid(v11);
                    CopySid(LengthSid, v15, v11);
                    *a2 = v15;
                    Common::GlobalHeap::Free(0LL);
                    StateRepository::Cache::Entity::PackageFamily_NoThrow::~PackageFamily_NoThrow((StateRepository::Cache::Entity::PackageFamily_NoThrow *)&v42);
                    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v31);
                    v4 = 0;
LABEL_17:
                    wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v27, 0LL);
                    return v4;
                  }
                  v4 = -2147024882;
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0xE0,
                    (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
                    (const char *)0x8007000ELL,
                    (int)v23);
                  Common::GlobalHeap::Free(0LL);
                  goto LABEL_26;
                }
                v4 = -2147024894;
                v18 = 220LL;
LABEL_25:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)v18,
                  (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
                  (const char *)v4,
                  (int)v23);
LABEL_26:
                StateRepository::Cache::Entity::PackageFamily_NoThrow::~PackageFamily_NoThrow((StateRepository::Cache::Entity::PackageFamily_NoThrow *)&v42);
LABEL_27:
                StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v31);
                goto LABEL_17;
              }
              v21 = 180LL;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v21,
              (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageFamily.hpp",
              (const char *)(unsigned int)v8,
              (int)v23);
            v22 = v26;
            v26 = 0LL;
            if ( v22 )
              SRCacheContext_Close(v22);
          }
          else
          {
            v4 = -2147024809;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xAC,
              (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageFamily.hpp",
              (const char *)0x80070057LL,
              (int)v23);
          }
          v18 = 219LL;
          goto LABEL_25;
        }
        v4 = -2147024894;
        v20 = 210LL;
LABEL_32:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v20,
          (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
          (const char *)v4,
          (int)v23);
        goto LABEL_27;
      }
      v23 = &v25;
      v6 = StateRepository::Cache::Entity::Package_NoThrow::Get(&v27, v26, 2LL, &v31);
      v4 = v6;
      if ( v6 >= 0 )
      {
        v5 = v25;
        goto LABEL_7;
      }
      v19 = 1178LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
      (const char *)(unsigned int)v6,
      (int)v23);
    v20 = 209LL;
    goto LABEL_32;
  }
  v4 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xC5,
    (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
    (const char *)0x80070057LL,
    (int)v23);
  return v4;
}
