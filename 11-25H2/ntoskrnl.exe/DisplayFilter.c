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

  if ( byte_140E0F580 )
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
    byte_140E0F580 = 1;
    qword_140E66018 = 0LL;
    LODWORD(v2) = DisplayBootBitmap((__int64)a1);
  }
  else
  {
    v2 = &qword_140020BF8;
    *a1 = (unsigned __int8 *)&qword_140020BF8;
  }
  return (int)v2;
}
