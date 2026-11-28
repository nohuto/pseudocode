/*
 * XREFs of ?OpenByPackage@ApplicationIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@_J@Z @ 0x180159144
 * Callers:
 *     ?FindByPackage@Application_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JAEAVApplicationIndexIterator_NoThrow@234@@Z @ 0x1801575A0 (-FindByPackage@Application_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JAEA.c)
 * Callees:
 *     ?AddToCache@Context_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z @ 0x18007E6CC (-AddToCache@Context_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJ_K@Z @ 0x180080060 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJ_K@Z.c)
 *     ?OpenSubContext@Context_NoThrow@Cache@StateRepository@@QEAAJAEAV123@PEBGW4SRCacheFlags@@AEA_N@Z @ 0x180086CC0 (-OpenSubContext@Context_NoThrow@Cache@StateRepository@@QEAAJAEAV123@PEBGW4SRCacheFlags@@AEA_N@Z.c)
 *     ?Open@Context_NoThrow@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@23@PEBGW4SRCacheFlags@@AEA_N@Z @ 0x1800DC8E0 (-Open@Context_NoThrow@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@23@PEBGW4SRCacheFlags@@AEA.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::ApplicationIndexIterator_NoThrow::OpenByPackage(
        StateRepository::Cache::Entity::ApplicationIndexIterator_NoThrow *this,
        struct StateRepository::Cache::Manager_NoThrow *a2,
        unsigned __int64 a3,
        __int64 a4)
{
  unsigned int v7; // ebx
  __int64 v9; // rcx
  int v10; // eax
  int v11; // edi
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  int v21; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v22; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v23; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v24[512]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+248h] [rbp+148h]
  __int64 v26; // [rsp+250h] [rbp+150h]
  _BYTE *v27; // [rsp+258h] [rbp+158h]
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  if ( !a3 )
  {
    v7 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x429,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Application.hpp",
      (const char *)0x80070057LL);
    return v7;
  }
  v9 = *(_QWORD *)this;
  *(_QWORD *)this = 0LL;
  if ( v9 )
    SRCacheContext_Close(v9);
  *((_DWORD *)this + 2) = 0;
  *((_QWORD *)this + 2) = 0LL;
  v22 = 0LL;
  LOBYTE(v21) = 0;
  v10 = StateRepository::Cache::Context_NoThrow::Open(
          &v22,
          a2,
          (__int64)L"Application\\Index\\Package",
          a4,
          (bool *)&v21);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x42F,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Application.hpp",
      (const char *)(unsigned int)v10);
LABEL_8:
    v12 = v22;
    v22 = 0LL;
    if ( v12 )
      SRCacheContext_Close(v12);
    return (unsigned int)v11;
  }
  if ( !(_BYTE)v21 )
  {
    v7 = -2140733422;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x430,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Application.hpp",
      (const char *)0x80670012LL);
LABEL_13:
    v13 = v22;
    v22 = 0LL;
    if ( v13 )
      SRCacheContext_Close(v13);
    return v7;
  }
  v23 = 0LL;
  memset_0(v24, 0, sizeof(v24));
  v25 = 0LL;
  v27 = v24;
  v26 = 256LL;
  v11 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v23, a3);
  if ( v11 < 0 )
  {
    v15 = 1075LL;
    goto LABEL_17;
  }
  LOBYTE(v21) = 0;
  v11 = StateRepository::Cache::Context_NoThrow::OpenSubContext((__int64 *)this, &v22, (__int64)v27, v14, (bool *)&v21);
  if ( v11 < 0 )
  {
    v15 = 1078LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Application.hpp",
      (const char *)(unsigned int)v11);
    v16 = v23;
    v23 = 0LL;
    if ( v16 )
      SRCache_Free(v16);
    goto LABEL_8;
  }
  if ( (_BYTE)v21 )
    *((_QWORD *)this + 2) = a2;
  v17 = StateRepository::Cache::Context_NoThrow::AddToCache(
          (StateRepository::Cache::Context_NoThrow *)&v22,
          L"Application\\Index\\Package");
  v7 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x43C,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Application.hpp",
      (const char *)(unsigned int)v17);
    v18 = v23;
    v23 = 0LL;
    if ( v18 )
      SRCache_Free(v18);
    goto LABEL_13;
  }
  v19 = v23;
  v23 = 0LL;
  if ( v19 )
    SRCache_Free(v19);
  v20 = v22;
  v22 = 0LL;
  if ( v20 )
    SRCacheContext_Close(v20);
  return 0LL;
}
