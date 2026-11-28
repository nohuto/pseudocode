/*
 * XREFs of ?GetEffectiveLocationByUserAndPackage@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEAV?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@wistd@@@wistd@@@Z @ 0x180045BC0
 * Callers:
 *     ?GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z @ 0x180066490 (-GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z.c)
 * Callees:
 *     ?GetHeap@ReservedForLocalUse@@YAPEAXXZ @ 0x180042220 (-GetHeap@ReservedForLocalUse@@YAPEAXXZ.c)
 *     ?Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180044E40 (-Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234.c)
 *     ?GetByUserAndPackage@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEA_J@Z @ 0x18004602C (-GetByUserAndPackage@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@_ea_18004602C.c)
 *     ?reset@?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@wistd@@@wistd@@QEAAX$$T@Z @ 0x1800466F4 (-reset@-$unique_ptr@$$BY0A@GU-$default_delete@$$BY0A@G@wistd@@@wistd@@QEAAX$$T@Z.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180046728 (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Get@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x1800A304C (-Get@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::Package_NoThrow::GetEffectiveLocationByUserAndPackage(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        __int64 a2,
        unsigned __int64 a3,
        void **a4)
{
  ReservedForLocalUse *v8; // rbx
  char v9; // si
  __int64 v10; // r8
  int v11; // r14d
  char v12; // si
  __int64 v13; // r8
  int v14; // eax
  unsigned int v15; // ebx
  unsigned __int64 v16; // rax
  ReservedForLocalUse *i; // rcx
  unsigned __int64 v18; // rdi
  SIZE_T v19; // rsi
  PVOID Heap; // rax
  _WORD *v21; // rax
  _WORD *v22; // r14
  _WORD *j; // rcx
  __int16 v24; // ax
  void *v25; // rcx
  __int64 v26; // rcx
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rcx
  int *v34; // [rsp+20h] [rbp-99h]
  int v35; // [rsp+20h] [rbp-99h]
  __int64 v36; // [rsp+30h] [rbp-89h] BYREF
  __int128 v37; // [rsp+38h] [rbp-81h] BYREF
  __int128 v38; // [rsp+48h] [rbp-71h]
  __int128 v39; // [rsp+60h] [rbp-59h] BYREF
  __int64 v40; // [rsp+70h] [rbp-49h]
  __int64 v41; // [rsp+78h] [rbp-41h]
  __int64 v42; // [rsp+80h] [rbp-39h]
  __int64 v43; // [rsp+88h] [rbp-31h]
  __int64 v44; // [rsp+90h] [rbp-29h]
  ReservedForLocalUse *v45; // [rsp+98h] [rbp-21h]
  __int128 v46; // [rsp+A0h] [rbp-19h]
  int v47; // [rsp+B0h] [rbp-9h]
  __int64 v48; // [rsp+B8h] [rbp-1h]
  __int64 v49; // [rsp+C0h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]
  int v51; // [rsp+128h] [rbp+6Fh] BYREF

  wistd::unique_ptr<unsigned short [0],wistd::default_delete<unsigned short [0]>>::reset(a4);
  v8 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  if ( !a2 )
    goto LABEL_7;
  v9 = 0;
  LOBYTE(v51) = 0;
  if ( !a3 )
  {
    v11 = -2147024809;
    v28 = 225LL;
    goto LABEL_31;
  }
  v36 = 0LL;
  v11 = StateRepository::Cache::Entity::PackageExternalLocation_NoThrow::GetByUserAndPackage(a1, a2, a3, &v36);
  if ( v11 < 0 )
  {
    v28 = 228LL;
    goto LABEL_31;
  }
  if ( v36 )
  {
    v34 = &v51;
    v11 = StateRepository::Cache::Entity::PackageExternalLocation_NoThrow::Get(a1, v36, v10, &v37);
    if ( v11 >= 0 )
    {
      v9 = v51;
      goto LABEL_5;
    }
    v28 = 231LL;
LABEL_31:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
      (const char *)(unsigned int)v11,
      (int)v34);
    v29 = 2297LL;
    goto LABEL_32;
  }
LABEL_5:
  if ( !v9 || (v8 = (ReservedForLocalUse *)*((_QWORD *)&v38 + 1)) == 0LL )
  {
LABEL_7:
    v12 = 0;
    LOBYTE(v51) = 0;
    if ( a3 )
    {
      v36 = 0LL;
      v11 = StateRepository::Cache::Entity::PackageExternalLocation_NoThrow::GetByUserAndPackage(a1, 0LL, a3, &v36);
      if ( v11 < 0 )
      {
        v31 = 228LL;
      }
      else
      {
        if ( !v36 )
          goto LABEL_10;
        v34 = &v51;
        v11 = StateRepository::Cache::Entity::PackageExternalLocation_NoThrow::Get(a1, v36, v13, &v37);
        if ( v11 >= 0 )
        {
          v12 = v51;
LABEL_10:
          if ( v12 )
            v8 = (ReservedForLocalUse *)*((_QWORD *)&v38 + 1);
          goto LABEL_12;
        }
        v31 = 231LL;
      }
    }
    else
    {
      v11 = -2147024809;
      v31 = 225LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v31,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
      (const char *)(unsigned int)v11,
      (int)v34);
    v29 = 2310LL;
LABEL_32:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v29,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
      (const char *)(unsigned int)v11,
      v35);
    v30 = *((_QWORD *)&v38 + 1);
    *((_QWORD *)&v38 + 1) = 0LL;
    if ( v30 )
      SRCache_Free();
    return (unsigned int)v11;
  }
LABEL_12:
  v40 = 0LL;
  v39 = 0LL;
  v46 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v47 = 0;
  v48 = 0LL;
  v49 = 0LL;
  if ( !v8 )
  {
    LOBYTE(v51) = 0;
    v14 = StateRepository::Cache::Entity::Package_NoThrow::Get((__int64 *)a1, a3, 768LL, (__int64)&v39, (bool *)&v51);
    v15 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x914,
        (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
        (const char *)(unsigned int)v14,
        (int)v34);
      StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v39);
      v32 = *((_QWORD *)&v38 + 1);
      *((_QWORD *)&v38 + 1) = 0LL;
      if ( v32 )
        SRCache_Free();
      return v15;
    }
    if ( !(_BYTE)v51 || (v8 = (ReservedForLocalUse *)v46) == 0LL && (v8 = v45) == 0LL )
    {
LABEL_27:
      StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v39);
      v26 = *((_QWORD *)&v38 + 1);
      *((_QWORD *)&v38 + 1) = 0LL;
      if ( v26 )
        SRCache_Free();
      return 0LL;
    }
  }
  v16 = 0LL;
  for ( i = v8; *(_WORD *)i; ++v16 )
  {
    if ( v16 >= 0x7FFFFFFF )
      break;
    i = (ReservedForLocalUse *)((char *)i + 2);
  }
  v18 = v16 + 1;
  v19 = 2 * (v16 + 1);
  if ( !is_mul_ok(v16 + 1, 2uLL) )
    v19 = -1LL;
  Heap = ReservedForLocalUse::GetHeap(i);
  v21 = RtlAllocateHeap(Heap, 0, v19);
  v22 = v21;
  if ( v21 )
  {
    memset_0(v21, 0, v19);
    for ( j = v22; v18; --v18 )
    {
      v24 = *(_WORD *)v8;
      v8 = (ReservedForLocalUse *)((char *)v8 + 2);
      *j++ = v24;
    }
    v25 = *a4;
    *a4 = v22;
    if ( v25 )
      Common::GlobalHeap::Free(v25);
    goto LABEL_27;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x929,
    (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
    (const char *)0x8007000ELL,
    (int)v34);
  StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v39);
  v33 = *((_QWORD *)&v38 + 1);
  *((_QWORD *)&v38 + 1) = 0LL;
  if ( v33 )
    SRCache_Free();
  return 2147942414LL;
}
