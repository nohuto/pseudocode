/*
 * XREFs of RtlStringCchCatNW @ 0x1800F726C
 * Callers:
 *     GetTempPath2W @ 0x18011E090 (GetTempPath2W.c)
 * Callees:
 *     RtlStringCopyWorkerW @ 0x1800F72EC (RtlStringCopyWorkerW.c)
 */

__int64 __fastcall RtlStringCchCatNW(_WORD *a1, __int64 a2)
{
  __int64 v2; // r9
  _WORD *v3; // rax
  __int64 v4; // r8
  __int64 v5; // r10

  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
  {
    LODWORD(v4) = -1073741811;
  }
  else
  {
    v2 = a2;
    v3 = a1;
    do
    {
      if ( !*v3 )
        break;
      ++v3;
      --v2;
    }
    while ( v2 );
    v4 = v2 == 0 ? 0xC000000D : 0;
    if ( v2 )
    {
      v5 = (a2 - v2) & -(__int64)(v2 != 0);
      LODWORD(v4) = RtlStringCopyWorkerW(&a1[v5], a2 - v5, v4);
    }
  }
  return (unsigned int)v4;
}
