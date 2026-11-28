/*
 * XREFs of AppXGetPackageSid @ 0x1800C7390
 * Callers:
 *     <none>
 * Callees:
 *     ?GetHeap@ReservedForLocalUse@@YAPEAXXZ @ 0x180042220 (-GetHeap@ReservedForLocalUse@@YAPEAXXZ.c)
 *     GetLengthSid @ 0x1800423C0 (GetLengthSid.c)
 *     ?reset@?$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEAAXPEAUSRCacheManager@@@Z @ 0x180043668 (-reset@-$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEA.c)
 *     ?Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180044E40 (-Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180046728 (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?ContextToObject@PackageFamily_NoThrow@Entity@Cache@StateRepository@@CAJAEAVContext_NoThrow@34@AEAV1234@W4CacheFlags@1234@_J@Z @ 0x180051024 (-ContextToObject@PackageFamily_NoThrow@Entity@Cache@StateRepository@@CAJAEAVContext_NoThrow@34@A.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Open@PackageFamily_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow@34@AEA_N@Z @ 0x18005463C (-Open@PackageFamily_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContex.c)
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x180057ED0 (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager__ea_180057ED0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1PackageFamily_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x1800C778C (--1PackageFamily_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     CopySid @ 0x1800C77E0 (CopySid.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall AppXGetPackageSid(unsigned __int16 *a1, _QWORD *a2)
{
  unsigned int v4; // ebx
  bool v5; // di
  __int64 v6; // rsi
  int v7; // eax
  bool v8; // di
  __int64 v9; // rcx
  PSID v10; // rbx
  ReservedForLocalUse *v11; // rcx
  PVOID Heap; // rax
  SIZE_T v13; // r8
  PVOID v14; // rdi
  DWORD LengthSid; // eax
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rcx
  bool v23; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v24; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v25; // [rsp+40h] [rbp-C0h] BYREF
  __int64 *v26; // [rsp+48h] [rbp-B8h]
  __int64 v27; // [rsp+50h] [rbp-B0h] BYREF
  char v28; // [rsp+58h] [rbp-A8h]
  __int128 v29; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v30; // [rsp+70h] [rbp-90h]
  __int128 v31; // [rsp+78h] [rbp-88h]
  __int64 v32; // [rsp+88h] [rbp-78h]
  __int64 v33; // [rsp+90h] [rbp-70h]
  __int64 v34; // [rsp+98h] [rbp-68h]
  __int128 v35; // [rsp+A0h] [rbp-60h]
  int v36; // [rsp+B0h] [rbp-50h]
  __int64 v37; // [rsp+B8h] [rbp-48h]
  __int64 v38; // [rsp+C0h] [rbp-40h]
  __int128 v39; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v40[72]; // [rsp+E0h] [rbp-20h] BYREF
  PSID pSid; // [rsp+128h] [rbp+28h]
  __int64 v42; // [rsp+130h] [rbp+30h]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  if ( a2 && a1 )
  {
    v25 = 0LL;
    v26 = &v25;
    v27 = 0LL;
    v28 = 1;
    v4 = SRCacheManager_Open(0LL, &v27);
    if ( v28 )
      wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(v26, v27);
    if ( (v4 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA5,
        (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-manager.hpp",
        (const char *)v4);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC8,
        (int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
        (const char *)v4);
      goto LABEL_17;
    }
    v30 = 0LL;
    v29 = 0LL;
    v35 = 0LL;
    v32 = 0LL;
    v33 = 0LL;
    v31 = 0LL;
    v34 = 0LL;
    v5 = 0;
    v36 = 0;
    v37 = 0LL;
    v38 = 0LL;
    v23 = 0;
    v24 = 0LL;
    v4 = StateRepository::Cache::Entity::Package_NoThrow::GetByPackageFullName(
           (struct StateRepository::Cache::Manager_NoThrow *)&v25,
           a1,
           &v24);
    if ( (v4 & 0x80000000) != 0 )
    {
      v18 = 1165LL;
    }
    else
    {
      if ( !v24 )
      {
LABEL_7:
        if ( v5 )
        {
          v39 = 0LL;
          memset_0(v40, 0, 0x44uLL);
          v6 = v30;
          pSid = 0LL;
          v42 = 0LL;
          v23 = 0;
          if ( v30 )
          {
            v24 = 0LL;
            v7 = StateRepository::Cache::Entity::PackageFamily_NoThrow::Open(
                   (struct StateRepository::Cache::Manager_NoThrow *)&v25,
                   v30,
                   (struct StateRepository::Cache::Context_NoThrow *)&v24,
                   &v23);
            v4 = v7;
            if ( v7 < 0 )
            {
              v20 = 175LL;
            }
            else
            {
              v8 = v23;
              if ( !v23 )
              {
                v22 = v24;
                v24 = 0LL;
                if ( v22 )
                  SRCacheContext_Close(v22);
LABEL_24:
                v4 = -2147024894;
                v17 = 220LL;
LABEL_25:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)v17,
                  (int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
                  (const char *)v4);
LABEL_26:
                StateRepository::Cache::Entity::PackageFamily_NoThrow::~PackageFamily_NoThrow((StateRepository::Cache::Entity::PackageFamily_NoThrow *)&v39);
LABEL_27:
                StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v29);
                goto LABEL_17;
              }
              v7 = StateRepository::Cache::Entity::PackageFamily_NoThrow::ContextToObject(
                     (StateRepository::Cache::Context_NoThrow *)&v24,
                     (__int64)&v39,
                     2LL,
                     v6);
              v4 = v7;
              if ( v7 >= 0 )
              {
                v9 = v24;
                v24 = 0LL;
                if ( v9 )
                  SRCacheContext_Close(v9);
                if ( v8 )
                {
                  v10 = pSid;
                  GetLengthSid(pSid);
                  Heap = ReservedForLocalUse::GetHeap(v11);
                  v14 = RtlAllocateHeap(Heap, 0, v13);
                  if ( v14 )
                  {
                    LengthSid = GetLengthSid(v10);
                    CopySid(LengthSid, v14, v10);
                    *a2 = v14;
                    Common::GlobalHeap::Free(0LL);
                    StateRepository::Cache::Entity::PackageFamily_NoThrow::~PackageFamily_NoThrow((StateRepository::Cache::Entity::PackageFamily_NoThrow *)&v39);
                    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v29);
                    v4 = 0;
LABEL_17:
                    wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v25, 0LL);
                    return v4;
                  }
                  v4 = -2147024882;
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0xE0,
                    (int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
                    (const char *)0x8007000ELL);
                  Common::GlobalHeap::Free(0LL);
                  goto LABEL_26;
                }
                goto LABEL_24;
              }
              v20 = 180LL;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v20,
              (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageFamily.hpp",
              (const char *)(unsigned int)v7);
            v21 = v24;
            v24 = 0LL;
            if ( v21 )
              SRCacheContext_Close(v21);
          }
          else
          {
            v4 = -2147024809;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xAC,
              (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageFamily.hpp",
              (const char *)0x80070057LL);
          }
          v17 = 219LL;
          goto LABEL_25;
        }
        v4 = -2147024894;
        v19 = 210LL;
LABEL_32:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v19,
          (int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
          (const char *)v4);
        goto LABEL_27;
      }
      v4 = StateRepository::Cache::Entity::Package_NoThrow::Get(&v25, v24, 2LL, (__int64)&v29, &v23);
      if ( (v4 & 0x80000000) == 0 )
      {
        v5 = v23;
        goto LABEL_7;
      }
      v18 = 1168LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
      (const char *)v4);
    v19 = 209LL;
    goto LABEL_32;
  }
  v4 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xC5,
    (int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
    (const char *)0x80070057LL);
  return v4;
}
