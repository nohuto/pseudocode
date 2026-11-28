/*
 * XREFs of ?WriteExponent@internal@rapidjson@@YAPEADHPEAD@Z @ 0x180178538
 * Callers:
 *     ?Prettify@internal@rapidjson@@YAPEADPEADHHH@Z @ 0x180177504 (-Prettify@internal@rapidjson@@YAPEADPEADHHH@Z.c)
 * Callees:
 *     <none>
 */

char *__fastcall rapidjson::internal::WriteExponent(rapidjson::internal *this, _BYTE *a2, char *a3)
{
  _BYTE *v3; // r8
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rcx

  v3 = a2;
  v4 = 1LL;
  if ( (int)this < 0 )
  {
    v3 = a2 + 1;
    *a2 = 45;
    LODWORD(this) = -(int)this;
  }
  if ( (int)this < 100 )
  {
    if ( (int)this < 10 )
    {
      *v3 = (_BYTE)this + 48;
    }
    else
    {
      v6 = 2 * (int)this;
      *v3 = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v6];
      v3[1] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v6 + 1];
      v4 = 2LL;
    }
  }
  else
  {
    *v3 = (int)this / 100 + 48;
    v5 = 2 * ((int)this % 100);
    v3[1] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v5];
    v3[2] = `rapidjson::internal::GetDigitsLut'::`2'::cDigitsLut[v5 + 1];
    v4 = 3LL;
  }
  return &v3[v4];
}
