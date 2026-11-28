/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@43@Z @ 0x180065F88
 * Callers:
 *     _lambda_0b2c40933f802670b5633eb19ad28cc9_::operator() @ 0x18015BDDC (_lambda_0b2c40933f802670b5633eb19ad28cc9_--operator().c)
 *     _lambda_120bcca6d141331816a2f921ec7885da_::operator() @ 0x18015BE4C (_lambda_120bcca6d141331816a2f921ec7885da_--operator().c)
 *     _lambda_2c555f67b35a0321c4dde4c05a171693_::operator() @ 0x18015BEBC (_lambda_2c555f67b35a0321c4dde4c05a171693_--operator().c)
 *     _lambda_349542e4110294cf23c7cfc0dc2826fb_::operator() @ 0x18015BF2C (_lambda_349542e4110294cf23c7cfc0dc2826fb_--operator().c)
 *     _lambda_5daaee1bf2a8c1d8e46eb1bbf8bac307_::operator() @ 0x18015BF9C (_lambda_5daaee1bf2a8c1d8e46eb1bbf8bac307_--operator().c)
 *     _lambda_6681e5bf6a01793d4979610c79c7843d_::operator() @ 0x18015C00C (_lambda_6681e5bf6a01793d4979610c79c7843d_--operator().c)
 *     _lambda_78a108696515e53b0f2602c5c93a5ace_::operator() @ 0x18015C07C (_lambda_78a108696515e53b0f2602c5c93a5ace_--operator().c)
 *     _lambda_96644efa6dfc71f0d52161c93ee425fc_::operator() @ 0x18015C0EC (_lambda_96644efa6dfc71f0d52161c93ee425fc_--operator().c)
 *     _lambda_b4fe8c3f041ef704305c8b82ba7af9fb_::operator() @ 0x18015C15C (_lambda_b4fe8c3f041ef704305c8b82ba7af9fb_--operator().c)
 *     _lambda_c2bfac048f38f734398233ac42c3cb40_::operator() @ 0x18015C1CC (_lambda_c2bfac048f38f734398233ac42c3cb40_--operator().c)
 *     _lambda_e1a3e8daa6d6ed307549aecd7b7d7ee8_::operator() @ 0x18015C23C (_lambda_e1a3e8daa6d6ed307549aecd7b7d7ee8_--operator().c)
 *     _lambda_eb183cddec20567388a4a08f11ea14c6_::operator() @ 0x18015C2AC (_lambda_eb183cddec20567388a4a08f11ea14c6_--operator().c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180066214 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        const CHAR **a6,
        const CHAR **a7,
        __int64 a8)
{
  __int64 v9; // rcx
  int v11; // r8d
  const CHAR *v12; // rdx
  __int64 v13; // rax
  int v14; // eax
  const CHAR *v15; // rdx
  _BYTE v17[32]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v18; // [rsp+50h] [rbp-19h]
  __int64 v19; // [rsp+58h] [rbp-11h]
  const CHAR *v20; // [rsp+60h] [rbp-9h]
  int v21; // [rsp+68h] [rbp-1h]
  int v22; // [rsp+6Ch] [rbp+3h]
  const CHAR *v23; // [rsp+70h] [rbp+7h]
  int v24; // [rsp+78h] [rbp+Fh]
  int v25; // [rsp+7Ch] [rbp+13h]
  __int64 v26; // [rsp+80h] [rbp+17h]
  __int64 v27; // [rsp+88h] [rbp+1Fh]

  v26 = a8;
  v9 = -1LL;
  v27 = 4LL;
  v11 = 1;
  v12 = *a7;
  if ( *a7 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( v12[v13] );
    v14 = v13 + 1;
  }
  else
  {
    v12 = pszBase;
    v14 = 1;
  }
  v24 = v14;
  v23 = v12;
  v25 = 0;
  v15 = *a6;
  if ( *a6 )
  {
    do
      ++v9;
    while ( v15[v9] );
    v11 = v9 + 1;
  }
  else
  {
    v15 = pszBase;
  }
  v18 = a5;
  v20 = v15;
  v21 = v11;
  v22 = 0;
  v19 = 4LL;
  return tlgWriteTransfer_EventWriteTransfer(&dword_1803ADE10, a2, a3, 0LL, 6, v17);
}
