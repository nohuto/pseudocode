/*
 * XREFs of ?wStringFromUUID@@YAJAEBU_GUID@@PEAG@Z @ 0x1800A5748
 * Callers:
 *     StringFromGUID2 @ 0x1800A56D4 (StringFromGUID2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wStringFromUUID(const struct _GUID *a1, unsigned __int16 *a2)
{
  unsigned int i; // r8d
  __int64 v3; // r9
  __int64 v4; // rax
  __int64 result; // rax

  for ( i = 0; i < 0x14; ++i )
  {
    v3 = (unsigned __int8)byte_1802E9C88[i];
    if ( (_BYTE)v3 == 45 )
    {
      *a2 = 45;
      v4 = 2LL;
    }
    else
    {
      *a2 = word_1802E9CB0[(unsigned __int64)*((unsigned __int8 *)&a1->Data1 + v3) >> 4];
      a2[1] = word_1802E9CB0[*((_BYTE *)&a1->Data1 + v3) & 0xF];
      v4 = 4LL;
    }
    a2 = (unsigned __int16 *)((char *)a2 + v4);
  }
  result = 0LL;
  *a2 = 0;
  return result;
}
