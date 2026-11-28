/*
 * XREFs of ?AddCharClass@CharClassBuilder@re2@@QEAAXPEAV12@@Z @ 0x180217580
 * Callers:
 *     re2::AddUGroup @ 0x18021C520 (re2--AddUGroup.c)
 * Callees:
 *     ?AddRange@CharClassBuilder@re2@@QEAA_NHH@Z @ 0x180217620 (-AddRange@CharClassBuilder@re2@@QEAA_NHH@Z.c)
 */

void __fastcall re2::CharClassBuilder::AddCharClass(re2::CharClassBuilder *this, struct re2::CharClassBuilder *a2)
{
  _QWORD *v2; // rax
  _QWORD *v5; // rbx
  __int64 **v6; // rcx
  __int64 i; // rax
  __int64 *j; // rcx

  v2 = (_QWORD *)*((_QWORD *)a2 + 2);
  v5 = (_QWORD *)*v2;
  if ( (_QWORD *)*v2 != v2 )
  {
    do
    {
      re2::CharClassBuilder::AddRange(this, *((_DWORD *)v5 + 7), *((_DWORD *)v5 + 8));
      v6 = (__int64 **)v5[2];
      if ( *((_BYTE *)v6 + 25) )
      {
        for ( i = v5[1]; !*(_BYTE *)(i + 25); i = *(_QWORD *)(i + 8) )
        {
          if ( v5 != *(_QWORD **)(i + 16) )
            break;
          v5 = (_QWORD *)i;
        }
        v5 = (_QWORD *)i;
      }
      else
      {
        v5 = (_QWORD *)v5[2];
        for ( j = *v6; !*((_BYTE *)j + 25); j = (__int64 *)*j )
          v5 = j;
      }
    }
    while ( v5 != *((_QWORD **)a2 + 2) );
  }
}
