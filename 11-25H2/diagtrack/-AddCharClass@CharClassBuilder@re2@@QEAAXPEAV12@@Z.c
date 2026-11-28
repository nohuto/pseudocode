/*
 * XREFs of ?AddCharClass@CharClassBuilder@re2@@QEAAXPEAV12@@Z @ 0x1801B3B40
 * Callers:
 *     re2::AddUGroup @ 0x1801B8630 (re2--AddUGroup.c)
 * Callees:
 *     ?AddRange@CharClassBuilder@re2@@QEAA_NHH@Z @ 0x1801B3BE0 (-AddRange@CharClassBuilder@re2@@QEAA_NHH@Z.c)
 */

void __fastcall re2::CharClassBuilder::AddCharClass(re2::CharClassBuilder *this, struct re2::CharClassBuilder *a2)
{
  _QWORD *v2; // rax
  _QWORD *j; // rbx
  __int64 **v6; // rax
  __int64 i; // rax
  __int64 *v8; // rcx

  v2 = (_QWORD *)*((_QWORD *)a2 + 2);
  j = (_QWORD *)*v2;
  if ( (_QWORD *)*v2 != v2 )
  {
    do
    {
      re2::CharClassBuilder::AddRange(this, *((_DWORD *)j + 7), *((_DWORD *)j + 8));
      v6 = (__int64 **)j[2];
      if ( *((_BYTE *)v6 + 25) )
      {
        for ( i = j[1]; !*(_BYTE *)(i + 25); i = *(_QWORD *)(i + 8) )
        {
          if ( j != *(_QWORD **)(i + 16) )
            break;
          j = (_QWORD *)i;
        }
        j = (_QWORD *)i;
      }
      else
      {
        v8 = *v6;
        for ( j = (_QWORD *)j[2]; !*((_BYTE *)v8 + 25); v8 = (__int64 *)*v8 )
          j = v8;
      }
    }
    while ( j != *((_QWORD **)a2 + 2) );
  }
}
