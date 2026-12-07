/*
 * XREFs of WPP_SF_SlS
 * Callers:
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_SlS(__int64 a1, __int64 a2, __int64 a3, const char *a4, char a5, const char *a6)
{
  const char *v6; // r8
  __int64 v7; // rax
  __int64 v8; // r10
  __int64 v9; // rdx
  __int64 v10; // rdx
  bool v11; // zf

  v6 = a6;
  v7 = -1LL;
  v8 = 10LL;
  if ( a6 )
  {
    v9 = -1LL;
    do
    {
      ++v9;
    }
    while ( *(_WORD *)&a6[2 * v9] );
    v10 = 2 * v9 + 2;
  }
  else
  {
    v10 = 10LL;
  }
  if ( !a6 )
  {
    v6 = L"NULL";
  }
  v11 = a4 == 0LL;
  if ( a4 )
  {
    do
    {
      ++v7;
    }
    while ( *(_WORD *)&a4[2 * v7] );
    v8 = 2 * v7 + 2;
    v11 = a4 == 0LL;
  }
  if ( v11 )
  {
    a4 = L"NULL";
  }
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
           62LL,
           (__int64)a4,
           v8,
           (__int64)&a5,
           4LL,
           (__int64)v6,
           v10,
           0LL);
}
