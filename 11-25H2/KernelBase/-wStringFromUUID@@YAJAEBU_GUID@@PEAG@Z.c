/*
 * XREFs of ?wStringFromUUID@@YAJAEBU_GUID@@PEAG@Z @ 0x1800FB0B4
 * Callers:
 *     StringFromGUID2 @ 0x1800FB040 (StringFromGUID2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wStringFromUUID(const struct _GUID *a1, unsigned __int16 *a2)
{
  _BYTE *v2; // r8
  unsigned int i; // r9d
  __int64 v5; // rcx
  __int64 result; // rax

  v2 = &unk_1802ABAE0;
  for ( i = 0; i < 0x14; ++i )
  {
    if ( *v2 == 45 )
    {
      *a2++ = 45;
    }
    else
    {
      v5 = (unsigned __int8)*v2;
      *a2 = a0123456789abcd_0[(unsigned __int64)*((unsigned __int8 *)&a1->Data1 + v5) >> 4];
      a2[1] = a0123456789abcd_0[*((_BYTE *)&a1->Data1 + v5) & 0xF];
      a2 += 2;
    }
    ++v2;
  }
  result = 0LL;
  *a2 = 0;
  return result;
}
