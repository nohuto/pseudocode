/*
 * XREFs of ?GetByUserSidAsString@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x1800469B4
 * Callers:
 *     ?_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z @ 0x180044020 (-_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z.c)
 *     ?GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z @ 0x180046870 (-GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800467D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$reset@PEAG@?$unique_ptr@$$BY0A@GU?$function_deleter@P6AXPEAX@Z$1?SRCache_Free@@YAX0@Z@wil@@@wistd@@QEAAXPEAG@Z @ 0x1800A3474 (--$reset@PEAG@-$unique_ptr@$$BY0A@GU-$function_deleter@P6AXPEAX@Z$1-SRCache_Free@@YAX0@Z@wil@@@w.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::User_NoThrow::GetByUserSidAsString(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        unsigned __int16 *a2,
        __int64 *a3)
{
  __int64 v3; // rcx
  unsigned int v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rdx
  unsigned __int16 *v10; // rcx
  __int64 v11; // r9
  __int64 v12; // rdi
  __int64 v13; // rbx
  unsigned __int16 *i; // r8
  unsigned __int16 v15; // r10
  __int64 v16; // rax
  unsigned __int64 v17; // r14
  __int64 v18; // rdx
  unsigned __int16 *v19; // rcx
  __int64 v20; // rcx
  unsigned __int16 *v22; // rcx
  __int64 v23; // rcx
  int v24; // eax
  int v25; // eax
  __int64 v26; // rcx
  unsigned __int16 *v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rdx
  void *v32; // rax
  void *v33; // r15
  __int64 v34; // rdx
  unsigned __int16 v35; // ax
  int v36[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v37; // [rsp+28h] [rbp-D8h] BYREF
  int *v38; // [rsp+30h] [rbp-D0h]
  __int64 v39; // [rsp+38h] [rbp-C8h] BYREF
  char v40; // [rsp+40h] [rbp-C0h]
  unsigned __int16 *v41; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v42[256]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v43; // [rsp+258h] [rbp+158h]
  __int64 v44; // [rsp+260h] [rbp+160h]
  void *Src; // [rsp+268h] [rbp+168h]
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  v40 = 1;
  *a3 = 0LL;
  v3 = *(_QWORD *)a1;
  *(_QWORD *)v36 = 0LL;
  v38 = v36;
  v39 = 0LL;
  v6 = SRCacheContext_Open(v3, L"User\\Index\\UserSid", 0LL, &v39);
  if ( v40 )
  {
    v7 = *(_QWORD *)v38;
    *(_QWORD *)v38 = v39;
    if ( v7 )
      SRCacheContext_Close(v7);
  }
  if ( (v6 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19C,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)v6,
      v36[0]);
    v31 = 185LL;
LABEL_46:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v31,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp",
      (const char *)v6,
      v36[0]);
LABEL_20:
    v20 = *(_QWORD *)v36;
    *(_QWORD *)v36 = 0LL;
    if ( v20 )
      SRCacheContext_Close(v20);
    return v6;
  }
  v8 = *(_QWORD *)v36;
  if ( !*(_QWORD *)v36 )
  {
    v6 = -2140733422;
    v31 = 186LL;
    goto LABEL_46;
  }
  v41 = 0LL;
  memset_0(v42, 0, sizeof(v42));
  v43 = 0LL;
  v9 = 256LL;
  v44 = 256LL;
  v10 = v42;
  Src = v42;
  v11 = 0LL;
  if ( a2 )
  {
    v12 = 0LL;
    v13 = 0LL;
    for ( i = a2; ; ++i )
    {
      v15 = *i;
      if ( !*i )
        break;
      if ( (unsigned __int64)++v12 >= 0x7FFFFFFF )
      {
        v6 = -2147024809;
        v18 = 325LL;
        goto LABEL_17;
      }
      v16 = v13 + 1;
      if ( v15 != 94 )
        v16 = v13;
      v13 = v16;
    }
    v17 = v13 + v12 + 1;
    if ( v17 > 0x100 )
    {
      v32 = (void *)SRCache_AllocStringBuffer((unsigned int)v17);
      v33 = v32;
      if ( !v32 )
      {
        v6 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1B4,
          (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
          (const char *)0x8007000ELL,
          v36[0]);
        v18 = 326LL;
        goto LABEL_17;
      }
      memcpy_0(v32, Src, 2 * v44);
      wistd::unique_ptr<unsigned short [0],wil::function_deleter<void (*)(void *),&void SRCache_Free(void *)>>::reset<unsigned short *>(
        &v41,
        v33);
      v10 = v41;
      v9 = v13 + v12 + 1;
      v11 = v43;
      Src = v41;
      v44 = v9;
    }
    if ( v13 )
    {
      v22 = &v10[v11];
      if ( v12 )
      {
        v34 = v12;
        do
        {
          if ( *a2 == 94 )
            *v22++ = 94;
          v35 = *a2++;
          *v22++ = v35;
          --v34;
        }
        while ( v34 );
      }
      *v22 = 0;
    }
    else
    {
      v6 = StringCchCatW(v10, v9, a2);
      if ( (v6 & 0x80000000) != 0 )
      {
        v18 = 329LL;
LABEL_17:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v18,
          (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
          (const char *)v6,
          v36[0]);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xBD,
          (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp",
          (const char *)v6,
          v36[0]);
        goto LABEL_18;
      }
    }
    v43 += v12;
    v8 = *(_QWORD *)v36;
    v10 = (unsigned __int16 *)Src;
  }
  v37 = 0LL;
  v38 = (int *)&v37;
  v39 = 0LL;
  v40 = 1;
  v6 = SRCacheContext_OpenSubContext(v8, v10, 0LL, &v39);
  if ( v40 )
  {
    v23 = *(_QWORD *)v38;
    *(_QWORD *)v38 = v39;
    if ( v23 )
      SRCacheContext_Close(v23);
  }
  if ( (v6 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C0,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)v6,
      v36[0]);
    v29 = 193LL;
    goto LABEL_41;
  }
  if ( v37 )
  {
    v24 = SRCacheContext_EnumerateData(v37, 0LL, a3);
    v6 = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2C6,
        (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
        (const char *)(unsigned int)v24,
        v36[0]);
      v29 = 196LL;
      goto LABEL_41;
    }
  }
  v25 = SRCacheContext_AddToCache(*(_QWORD *)v36, L"User\\Index\\UserSid");
  v6 = v25;
  if ( v25 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B6,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)(unsigned int)v25,
      v36[0]);
    v29 = 199LL;
LABEL_41:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v29,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp",
      (const char *)v6,
      v36[0]);
    v30 = v37;
    v37 = 0LL;
    if ( v30 )
      SRCacheContext_Close(v30);
LABEL_18:
    v19 = v41;
    v41 = 0LL;
    if ( v19 )
      SRCache_Free();
    goto LABEL_20;
  }
  v26 = v37;
  v37 = 0LL;
  if ( v26 )
    SRCacheContext_Close(v26);
  v27 = v41;
  v41 = 0LL;
  if ( v27 )
    SRCache_Free();
  v28 = *(_QWORD *)v36;
  *(_QWORD *)v36 = 0LL;
  if ( v28 )
    SRCacheContext_Close(v28);
  return 0LL;
}
