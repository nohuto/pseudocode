/*
 * XREFs of WPP_SF_SlS @ 0x1400A1C9C
 * Callers:
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z @ 0x1400281C0 (-ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_SlS(__int64 a1, __int64 a2, __int64 a3, const char *a4, char a5, __int64 a6)
{
  __int64 v6; // rax
  __int64 v7; // rdx
  bool v8; // zf

  v6 = -1LL;
  if ( a6 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *(_WORD *)(a6 + 2 * v7) );
  }
  v8 = a4 == 0LL;
  if ( a4 )
  {
    do
      ++v6;
    while ( *(_WORD *)&a4[2 * v6] );
    v8 = a4 == 0LL;
  }
  if ( v8 )
    a4 = L"NULL";
  return EtwTraceMessage(a1, 43LL, &WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids, 62LL, a4);
}
