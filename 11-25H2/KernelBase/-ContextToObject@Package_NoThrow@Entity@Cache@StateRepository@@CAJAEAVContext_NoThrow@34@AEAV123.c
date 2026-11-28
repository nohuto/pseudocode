/*
 * XREFs of ?ContextToObject@Package_NoThrow@Entity@Cache@StateRepository@@CAJAEAVContext_NoThrow@34@AEAV1234@W4CacheFlags@1234@_J@Z @ 0x18007A150
 * Callers:
 *     ?Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180079C30 (-Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::Package_NoThrow::ContextToObject(
        _QWORD *a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v8; // rcx
  int Field_String; // eax
  int v10; // edi
  __int64 v11; // rcx
  int Field_UInt32; // eax
  unsigned int v14; // edi
  int v15; // eax
  unsigned int v16; // edi
  int v17; // eax
  unsigned int v18; // edi
  int v19; // eax
  unsigned int v20; // edi
  int v21; // eax
  unsigned int v22; // edi
  int v23; // eax
  unsigned int v24; // edi
  int Field_UInt64; // eax
  unsigned int v26; // edi
  __int64 v27; // rcx
  int v28; // eax
  int v29; // edi
  __int64 v30; // rcx
  __int64 v31; // rcx
  int v32; // eax
  int v33; // edi
  __int64 v34; // rcx
  __int64 v35; // rcx
  int v36; // eax
  int v37; // edi
  __int64 v38; // rcx
  int v39; // eax
  unsigned int v40; // edi
  __int64 v41; // rcx
  int v42; // eax
  int v43; // edi
  __int64 v44; // rcx
  int v45; // eax
  unsigned int v46; // edi
  int v47; // eax
  unsigned int v48; // ebx
  __int64 *v49; // [rsp+20h] [rbp-20h]
  int v50; // [rsp+20h] [rbp-20h]
  int v51; // [rsp+20h] [rbp-20h]
  int v52; // [rsp+20h] [rbp-20h]
  int v53; // [rsp+20h] [rbp-20h]
  int v54; // [rsp+20h] [rbp-20h]
  int v55; // [rsp+20h] [rbp-20h]
  int v56; // [rsp+20h] [rbp-20h]
  int v57; // [rsp+20h] [rbp-20h]
  int v58; // [rsp+20h] [rbp-20h]
  int v59; // [rsp+20h] [rbp-20h]
  __int64 v60; // [rsp+28h] [rbp-18h] BYREF
  char v61; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  if ( a3 && (a3 & 1) == 0 )
    goto LABEL_12;
  v8 = *a1;
  v49 = a2 + 1;
  v60 = 0LL;
  v61 = 1;
  Field_String = SRCacheContext_GetField_String(v8, L"PackageFullName", &v60);
  v10 = Field_String;
  if ( Field_String >= 0 )
    v10 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25E,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)(unsigned int)Field_String,
      (int)v49);
  if ( v61 )
  {
    v11 = *v49;
    *v49 = v60;
    if ( v11 )
      SRCache_Free();
  }
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x836,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
      (const char *)(unsigned int)v10,
      (int)v49);
    return (unsigned int)v10;
  }
  if ( a3 )
  {
LABEL_12:
    if ( (a3 & 2) == 0 )
      goto LABEL_16;
  }
  Field_UInt32 = SRCacheContext_GetField_UInt32(*a1, L"PackageFamily", a2 + 2);
  v14 = Field_UInt32;
  if ( Field_UInt32 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x231,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)(unsigned int)Field_UInt32,
      (int)v49);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x83A,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
      (const char *)v14,
      v50);
    return v14;
  }
  if ( a3 )
  {
LABEL_16:
    if ( (a3 & 4) == 0 )
      goto LABEL_20;
  }
  v15 = SRCacheContext_GetField_UInt32(*a1, L"PackageType", a2 + 3);
  v16 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x231,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)(unsigned int)v15,
      (int)v49);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x83E,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
      (const char *)v16,
      v51);
    return v16;
  }
  if ( a3 )
  {
LABEL_20:
    if ( (a3 & 8) == 0 )
      goto LABEL_24;
  }
  v17 = SRCacheContext_GetField_UInt32(*a1, L"Flags", (char *)a2 + 28);
  v18 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x231,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)(unsigned int)v17,
      (int)v49);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x842,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
      (const char *)v18,
      v52);
    return v18;
  }
  if ( a3 )
  {
LABEL_24:
    if ( (a3 & 0x10) == 0 )
      goto LABEL_28;
  }
  v19 = SRCacheContext_GetField_UInt32(*a1, L"Flags2", a2 + 4);
  v20 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x231,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)(unsigned int)v19,
      (int)v49);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x846,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
      (const char *)v20,
      v53);
    return v20;
  }
  if ( a3 )
  {
LABEL_28:
    if ( (a3 & 0x20) == 0 )
      goto LABEL_32;
  }
  v21 = SRCacheContext_GetField_UInt32(*a1, L"PackageOrigin", (char *)a2 + 36);
  v22 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x231,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)(unsigned int)v21,
      (int)v49);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x84A,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
      (const char *)v22,
      v54);
    return v22;
  }
  if ( a3 )
  {
LABEL_32:
    if ( (a3 & 0x40) == 0 )
      goto LABEL_36;
  }
  v23 = SRCacheContext_GetField_UInt32(*a1, L"Volume", a2 + 5);
  v24 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x231,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)(unsigned int)v23,
      (int)v49);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x84E,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
      (const char *)v24,
      v55);
    return v24;
  }
  if ( a3 )
  {
LABEL_36:
    if ( (a3 & 0x80u) == 0LL )
      goto LABEL_40;
  }
  Field_UInt64 = SRCacheContext_GetField_UInt64(*a1, L"OSMaxVersionTested", a2 + 6);
  v26 = Field_UInt64;
  if ( Field_UInt64 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x240,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)(unsigned int)Field_UInt64,
      (int)v49);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x852,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
      (const char *)v26,
      v56);
    return v26;
  }
  if ( a3 )
  {
LABEL_40:
    if ( (a3 & 0x100) == 0 )
      goto LABEL_50;
  }
  v27 = *a1;
  v49 = a2 + 7;
  v60 = 0LL;
  v61 = 1;
  v28 = SRCacheContext_GetField_String(v27, L"InstalledLocation", &v60);
  v29 = v28;
  if ( v28 >= 0 )
    v29 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25E,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)(unsigned int)v28,
      (int)v49);
  if ( v61 )
  {
    v30 = *v49;
    *v49 = v60;
    if ( v30 )
      SRCache_Free();
  }
  if ( v29 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x856,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
      (const char *)(unsigned int)v29,
      (int)v49);
    return (unsigned int)v29;
  }
  if ( a3 )
  {
LABEL_50:
    if ( (a3 & 0x200) == 0 )
      goto LABEL_60;
  }
  v31 = *a1;
  v49 = a2 + 8;
  v60 = 0LL;
  v61 = 1;
  v32 = SRCacheContext_GetField_String(v31, L"MutableLink", &v60);
  v33 = v32;
  if ( v32 >= 0 )
    v33 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25E,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)(unsigned int)v32,
      (int)v49);
  if ( v61 )
  {
    v34 = *v49;
    *v49 = v60;
    if ( v34 )
      SRCache_Free();
  }
  if ( v33 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x85A,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
      (const char *)(unsigned int)v33,
      (int)v49);
    return (unsigned int)v33;
  }
  if ( a3 )
  {
LABEL_60:
    if ( (a3 & 0x400) == 0 )
      goto LABEL_70;
  }
  v35 = *a1;
  v49 = a2 + 9;
  v60 = 0LL;
  v61 = 1;
  v36 = SRCacheContext_GetField_String(v35, L"MutableLocation", &v60);
  v37 = v36;
  if ( v36 >= 0 )
    v37 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25E,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)(unsigned int)v36,
      (int)v49);
  if ( v61 )
  {
    v38 = *v49;
    *v49 = v60;
    if ( v38 )
      SRCache_Free();
  }
  if ( v37 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x85E,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
      (const char *)(unsigned int)v37,
      (int)v49);
    return (unsigned int)v37;
  }
  if ( a3 )
  {
LABEL_70:
    if ( (a3 & 0x800) == 0 )
      goto LABEL_74;
  }
  v39 = SRCacheContext_GetField_UInt32(*a1, L"TargetDeviceFamilyName", a2 + 10);
  v40 = v39;
  if ( v39 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x231,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)(unsigned int)v39,
      (int)v49);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x862,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
      (const char *)v40,
      v57);
    return v40;
  }
  if ( a3 )
  {
LABEL_74:
    if ( (a3 & 0x1000) == 0 )
      goto LABEL_84;
  }
  v41 = *a1;
  v49 = a2 + 11;
  v60 = 0LL;
  v61 = 1;
  v42 = SRCacheContext_GetField_String(v41, L"DisplayName", &v60);
  v43 = v42;
  if ( v42 >= 0 )
    v43 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25E,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)(unsigned int)v42,
      (int)v49);
  if ( v61 )
  {
    v44 = *v49;
    *v49 = v60;
    if ( v44 )
      SRCache_Free();
  }
  if ( v43 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x866,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
      (const char *)(unsigned int)v43,
      (int)v49);
    return (unsigned int)v43;
  }
  if ( a3 )
  {
LABEL_84:
    if ( (a3 & 0x2000) == 0 )
      goto LABEL_88;
  }
  v45 = SRCacheContext_GetField_UInt32(*a1, L"SourceBundle", a2 + 12);
  v46 = v45;
  if ( v45 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x231,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)(unsigned int)v45,
      (int)v49);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x86A,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
      (const char *)v46,
      v58);
    return v46;
  }
  if ( a3 )
  {
LABEL_88:
    if ( (a3 & 0x4000) == 0 )
      goto LABEL_91;
  }
  v47 = SRCacheContext_GetField_UInt64(*a1, L"OSMinVersion", a2 + 13);
  v48 = v47;
  if ( v47 >= 0 )
  {
LABEL_91:
    *a2 = a4;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x240,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)(unsigned int)v47,
      (int)v49);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x86E,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
      (const char *)v48,
      v59);
    return v48;
  }
}
