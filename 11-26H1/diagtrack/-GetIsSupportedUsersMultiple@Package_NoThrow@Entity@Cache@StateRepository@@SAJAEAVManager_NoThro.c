/*
 * XREFs of ?GetIsSupportedUsersMultiple@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEB_WAEA_N2@Z @ 0x18028DD84
 * Callers:
 *     ?GetIsEffectiveSupportedUsersMultiple@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEB_WAEA_N@Z @ 0x18028DCCC (-GetIsEffectiveSupportedUsersMultiple@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManag.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x18027EE00 (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18028BC08 (-Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234.c)
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEB_WAEA_J@Z @ 0x18028CB28 (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PE.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::Package_NoThrow::GetIsSupportedUsersMultiple(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        const wchar_t *a2,
        bool *a3,
        bool *a4)
{
  int v7; // eax
  __int64 v8; // r8
  unsigned int v9; // ebx
  __int64 v10; // rdx
  unsigned __int64 v11; // r9
  __int128 v13; // [rsp+38h] [rbp-29h] BYREF
  __int64 v14; // [rsp+48h] [rbp-19h]
  __int64 v15; // [rsp+50h] [rbp-11h]
  __int64 v16; // [rsp+58h] [rbp-9h]
  __int64 v17; // [rsp+60h] [rbp-1h]
  __int64 v18; // [rsp+68h] [rbp+7h]
  __int64 v19; // [rsp+70h] [rbp+Fh]
  __int128 v20; // [rsp+78h] [rbp+17h]
  int v21; // [rsp+88h] [rbp+27h]
  __int64 v22; // [rsp+90h] [rbp+2Fh]
  __int64 v23; // [rsp+98h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]
  __int64 v25; // [rsp+D8h] [rbp+77h] BYREF

  *a3 = 0;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0;
  v22 = 0LL;
  v23 = 0LL;
  *a4 = 0;
  v25 = 0LL;
  v7 = StateRepository::Cache::Entity::Package_NoThrow::GetByPackageFullName(a1, a2, &v25);
  v9 = v7;
  if ( v7 < 0 )
  {
    v10 = 1165LL;
    v11 = (unsigned int)v7;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"OneCore\\private\\Base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
      (const char *)v11);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x55A,
      (int)"OneCore\\private\\Base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
      (const char *)v9);
    goto LABEL_10;
  }
  if ( v25 )
  {
    v9 = StateRepository::Cache::Entity::Package_NoThrow::Get(a1, v25, v8, (__int64)&v13, a4);
    v11 = v9;
    if ( (v9 & 0x80000000) != 0 )
    {
      v10 = 1168LL;
      goto LABEL_6;
    }
  }
  if ( *a4 )
    *a3 = HIBYTE(v15) & 1;
  v9 = 0;
LABEL_10:
  StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v13);
  return v9;
}
