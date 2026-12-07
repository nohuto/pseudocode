/*
 * XREFs of DisplayFilter
 * Callers:
 *     <none>
 * Callees:
 *     DisplayBootBitmap
 */

int __fastcall DisplayFilter(unsigned __int8 **a1)
{
  int v1; // edx
  __int64 *v2; // rax

  if ( byte_140E0F4A0 )
  {
    goto LABEL_6;
  }
  v1 = **a1 - 46;
  if ( **a1 == 46 )
  {
    v1 = (*a1)[1];
  }
  if ( v1 )
  {
LABEL_6:
    LOBYTE(a1) = 1;
    byte_140E0F4A0 = 1;
    qword_140E65F18 = 0LL;
    LODWORD(v2) = DisplayBootBitmap((__int64)a1);
  }
  else
  {
    v2 = &qword_1400209F8;
    *a1 = (unsigned __int8 *)&qword_1400209F8;
  }
  return (int)v2;
}
