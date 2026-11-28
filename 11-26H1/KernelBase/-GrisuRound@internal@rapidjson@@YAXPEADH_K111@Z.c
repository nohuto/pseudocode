/*
 * XREFs of ?GrisuRound@internal@rapidjson@@YAXPEADH_K111@Z @ 0x180129F6C
 * Callers:
 *     ?DigitGen@internal@rapidjson@@YAXAEBUDiyFp@12@0_KPEADPEAH3@Z @ 0x18010781C (-DigitGen@internal@rapidjson@@YAXAEBUDiyFp@12@0_KPEADPEAH3@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall rapidjson::internal::GrisuRound(
        rapidjson::internal *this,
        char *a2,
        __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6)
{
  __int64 v6; // rdi
  unsigned __int64 v7; // rdx

  v6 = (int)a2;
  if ( a4 < a6 )
  {
    do
    {
      if ( a3 - a4 < a5 )
        break;
      v7 = a4 + a5;
      if ( a4 + a5 >= a6 && a6 - a4 <= a5 + a4 - a6 )
        break;
      --*((_BYTE *)this + v6 - 1);
      a4 += a5;
    }
    while ( v7 < a6 );
  }
}
