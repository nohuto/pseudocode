/*
 * XREFs of bFixCosmeticStyle
 * Callers:
 *     ?bCaptureLINEATTRS@@YAHPEAPEAU_LINEATTRS@@PEAU1@@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall bFixCosmeticStyle(struct _LINEATTRS *a1)
{
  ULONG cstyle; // eax
  ULONG v3; // ecx
  unsigned int v4; // edi
  __int64 v5; // rdx
  PFLOAT_LONG pstyle; // r9
  int l; // eax
  int v9; // [rsp+20h] [rbp-20h] BYREF
  int v10; // [rsp+24h] [rbp-1Ch]
  ULONG v11; // [rsp+28h] [rbp-18h]

  if ( !a1->pstyle || (a1->fl & 3) != 0 )
  {
    return 1LL;
  }
  cstyle = a1->cstyle;
  if ( cstyle <= 0x10 )
  {
    v3 = 0;
    v4 = 0;
    v5 = 0LL;
    if ( !cstyle )
    {
      return 1LL;
    }
  }
  else
  {
    v9 = 63305580;
    v10 = 1;
    v11 = cstyle;
    RtlLogUnexpectedCodepath((__int64)&v9);
    v3 = 0;
    a1->cstyle = 16;
    v4 = 0;
    v5 = 0LL;
  }
  do
  {
    pstyle = a1->pstyle;
    l = pstyle[v5].l;
    if ( l > 0 )
    {
      if ( l > 0x3FFF )
      {
        v3 |= 4u;
        pstyle[v5].l = 0x3FFF;
      }
    }
    else
    {
      pstyle[v5].l = 1;
      v3 |= (l >> 31) + 2;
    }
    v4 += a1->pstyle[v5].l;
    v5 = (unsigned int)(v5 + 1);
  }
  while ( (unsigned int)v5 < a1->cstyle );
  if ( v3 )
  {
    v11 = v3;
    v9 = 63305580;
    v10 = 2;
    RtlLogUnexpectedCodepath((__int64)&v9);
  }
  if ( v4 > 0x3FFF )
  {
    v9 = 63305580;
    v10 = 3;
    v11 = v4;
    RtlLogUnexpectedCodepath((__int64)&v9);
    return 0LL;
  }
  return 1LL;
}
