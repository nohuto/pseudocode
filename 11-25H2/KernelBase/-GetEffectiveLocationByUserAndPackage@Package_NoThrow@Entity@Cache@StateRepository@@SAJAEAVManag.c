/*
 * XREFs of ?GetEffectiveLocationByUserAndPackage@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEAV?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@wistd@@@wistd@@@Z @ 0x180080770
 * Callers:
 *     ?GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z @ 0x1800B25C0 (-GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z.c)
 * Callees:
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180077BD8 (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180079C30 (-Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCD0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetByUserAndPackage@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEA_J@Z @ 0x18007FBC4 (-GetByUserAndPackage@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@_ea_18007FBC4.c)
 *     ?reset@?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@wistd@@@wistd@@QEAAX$$T@Z @ 0x180080B44 (-reset@-$unique_ptr@$$BY0A@GU-$default_delete@$$BY0A@G@wistd@@@wistd@@QEAAX$$T@Z.c)
 *     ?GetHeap@ReservedForLocalUse@@YAPEAXXZ @ 0x180081F8C (-GetHeap@ReservedForLocalUse@@YAPEAXXZ.c)
 *     ?Get@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18008685C (-Get@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::Package_NoThrow::GetEffectiveLocationByUserAndPackage(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        void **a4)
{
  __int16 *v8; // rdi
  char v9; // si
  int v10; // eax
  ReservedForLocalUse *v11; // rcx
  __int64 v12; // r8
  unsigned int v13; // r14d
  char v14; // si
  int v15; // eax
  __int64 v16; // r8
  int v17; // eax
  unsigned int v18; // ebx
  unsigned __int64 v19; // rbx
  __int16 *i; // rax
  unsigned __int64 v21; // rbx
  SIZE_T v22; // rsi
  void *Heap; // rax
  _WORD *v24; // rax
  _WORD *v25; // r14
  _WORD *v26; // rcx
  __int16 v27; // ax
  void *v28; // rcx
  __int64 v29; // rcx
  __int64 v31; // rdx
  __int64 v32; // r9
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // r9
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // [rsp+30h] [rbp-69h] BYREF
  __int128 v40; // [rsp+38h] [rbp-61h] BYREF
  __int128 v41; // [rsp+48h] [rbp-51h]
  __int128 v42; // [rsp+60h] [rbp-39h] BYREF
  __int64 v43; // [rsp+70h] [rbp-29h]
  __int64 v44; // [rsp+78h] [rbp-21h]
  __int64 v45; // [rsp+80h] [rbp-19h]
  __int64 v46; // [rsp+88h] [rbp-11h]
  __int64 v47; // [rsp+90h] [rbp-9h]
  __int16 *v48; // [rsp+98h] [rbp-1h]
  __int128 v49; // [rsp+A0h] [rbp+7h]
  int v50; // [rsp+B0h] [rbp+17h]
  __int64 v51; // [rsp+B8h] [rbp+1Fh]
  __int64 v52; // [rsp+C0h] [rbp+27h]
  __int64 v53; // [rsp+C8h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]
  int v55; // [rsp+108h] [rbp+6Fh] BYREF

  wistd::unique_ptr<unsigned short [0],wistd::default_delete<unsigned short [0]>>::reset(a4);
  v8 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  if ( !a2 )
    goto LABEL_7;
  v9 = 0;
  LOBYTE(v55) = 0;
  if ( !a3 )
  {
    v13 = -2147024809;
    v31 = 225LL;
    v32 = 2147942487LL;
    goto LABEL_33;
  }
  v39 = 0LL;
  v10 = StateRepository::Cache::Entity::PackageExternalLocation_NoThrow::GetByUserAndPackage(a1, a2, a3, &v39);
  v13 = v10;
  if ( v10 < 0 )
  {
    v31 = 228LL;
LABEL_32:
    v32 = (unsigned int)v10;
LABEL_33:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v31,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
      (const char *)v32);
    v33 = 2312LL;
    goto LABEL_34;
  }
  if ( v39 )
  {
    v10 = StateRepository::Cache::Entity::PackageExternalLocation_NoThrow::Get(a1, v39, v12, &v40, &v55);
    v13 = v10;
    if ( v10 >= 0 )
    {
      v9 = v55;
      goto LABEL_5;
    }
    v31 = 231LL;
    goto LABEL_32;
  }
LABEL_5:
  if ( !v9 || (v8 = (__int16 *)*((_QWORD *)&v41 + 1)) == 0LL )
  {
LABEL_7:
    v14 = 0;
    LOBYTE(v55) = 0;
    if ( a3 )
    {
      v39 = 0LL;
      v15 = StateRepository::Cache::Entity::PackageExternalLocation_NoThrow::GetByUserAndPackage(a1, 0LL, a3, &v39);
      v13 = v15;
      if ( v15 < 0 )
      {
        v35 = 228LL;
      }
      else
      {
        if ( !v39 )
          goto LABEL_10;
        v15 = StateRepository::Cache::Entity::PackageExternalLocation_NoThrow::Get(a1, v39, v16, &v40, &v55);
        v13 = v15;
        if ( v15 >= 0 )
        {
          v14 = v55;
LABEL_10:
          if ( v14 )
            v8 = (__int16 *)*((_QWORD *)&v41 + 1);
          goto LABEL_12;
        }
        v35 = 231LL;
      }
      v36 = (unsigned int)v15;
    }
    else
    {
      v13 = -2147024809;
      v35 = 225LL;
      v36 = 2147942487LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v35,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
      (const char *)v36);
    v33 = 2325LL;
LABEL_34:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v33,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
      (const char *)v13);
    v34 = *((_QWORD *)&v41 + 1);
    *((_QWORD *)&v41 + 1) = 0LL;
    if ( v34 )
      SRCache_Free();
    return v13;
  }
LABEL_12:
  v43 = 0LL;
  v42 = 0LL;
  v49 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v50 = 0;
  v51 = 0LL;
  v52 = 0LL;
  v53 = 0LL;
  if ( !v8 )
  {
    LOBYTE(v55) = 0;
    v17 = StateRepository::Cache::Entity::Package_NoThrow::Get((__int64 *)a1, a3, 768LL, (__int64)&v42, (bool *)&v55);
    v18 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x923,
        (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
        (const char *)(unsigned int)v17);
      StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v42);
      v37 = *((_QWORD *)&v41 + 1);
      *((_QWORD *)&v41 + 1) = 0LL;
      if ( v37 )
        SRCache_Free();
      return v18;
    }
    if ( !(_BYTE)v55 || (v8 = (__int16 *)v49) == 0LL && (v8 = v48) == 0LL )
    {
LABEL_28:
      StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v42);
      v29 = *((_QWORD *)&v41 + 1);
      *((_QWORD *)&v41 + 1) = 0LL;
      if ( v29 )
        SRCache_Free();
      return 0LL;
    }
  }
  v19 = 0LL;
  for ( i = v8; *i; ++v19 )
  {
    if ( v19 >= 0x7FFFFFFF )
      break;
    ++i;
  }
  v21 = v19 + 1;
  v22 = 2 * v21;
  if ( !is_mul_ok(v21, 2uLL) )
    v22 = -1LL;
  Heap = ReservedForLocalUse::GetHeap(v11);
  v24 = RtlAllocateHeap(Heap, 0, v22);
  v25 = v24;
  if ( v24 )
  {
    memset_0(v24, 0, v22);
    if ( v21 )
    {
      v26 = v25;
      do
      {
        v27 = *v8++;
        *v26++ = v27;
        --v21;
      }
      while ( v21 );
    }
    v28 = *a4;
    *a4 = v25;
    if ( v28 )
      Common::GlobalHeap::Free(v28);
    goto LABEL_28;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x938,
    (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
    (const char *)0x8007000ELL);
  StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v42);
  v38 = *((_QWORD *)&v41 + 1);
  *((_QWORD *)&v41 + 1) = 0LL;
  if ( v38 )
    SRCache_Free();
  return 2147942414LL;
}
