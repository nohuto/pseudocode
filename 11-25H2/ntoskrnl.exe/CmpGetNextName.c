/*
 * XREFs of CmpGetNextName
 * Callers:
 *     CmpFindHiveSubKey
 *     CmpGetKnownHivePathNode
 *     CmpWalkUnicodeStringPath
 * Callees:
 *     <none>
 */

bool __fastcall CmpGetNextName(__int16 *a1, UNICODE_STRING *a2, bool *a3)
{
  wchar_t *v3; // rax
  __int16 v5; // r9
  __int16 v6; // dx
  bool result; // al
  unsigned __int16 v8; // cx

  v3 = (wchar_t *)*((_QWORD *)a1 + 1);
  if ( v3 && (v5 = *a1) != 0 && *v3 )
  {
    v6 = *a1;
    while ( *v3 == 92 )
    {
      a1[1] -= 2;
      v5 -= 2;
      ++v3;
      *a1 = v5;
      *((_QWORD *)a1 + 1) = v3;
      v6 = v5;
      if ( !v5 )
      {
        goto LABEL_7;
      }
    }
    a2->Buffer = v3;
    if ( v5 )
    {
      do
      {
        if ( *v3 == 92 )
        {
          break;
        }
        a1[1] -= 2;
        ++v3;
        v6 -= 2;
        *((_QWORD *)a1 + 1) = v3;
        *a1 = v6;
      }
      while ( v6 );
    }
    v8 = a1[4] - LOWORD(a2->Buffer);
    a2->Length = v8;
    a2->MaximumLength = v8;
    *a3 = v6 == 0;
    return v8 <= 0x200u;
  }
  else
  {
LABEL_7:
    *a3 = 1;
    result = 1;
    a2->Buffer = 0LL;
    a2->Length = 0;
  }
  return result;
}
