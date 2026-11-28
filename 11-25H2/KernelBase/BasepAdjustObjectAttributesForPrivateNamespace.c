/*
 * XREFs of BasepAdjustObjectAttributesForPrivateNamespace @ 0x1800BA7D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall BasepAdjustObjectAttributesForPrivateNamespace(__int64 a1)
{
  unsigned __int16 *v2; // rcx
  unsigned __int64 v3; // rax
  _WORD *v4; // rcx
  unsigned __int64 i; // rax
  const UNICODE_STRING *j; // rbx
  __int64 v7; // rdx

  if ( BaseUsePrivateNamespaces )
  {
    v2 = *(unsigned __int16 **)(a1 + 16);
    if ( v2 )
    {
      if ( *(_QWORD *)(a1 + 8) )
      {
        v3 = *v2;
        v4 = (_WORD *)*((_QWORD *)v2 + 1);
        for ( i = v3 >> 1; i; --i )
        {
          if ( *v4 == 92 )
          {
            RtlAcquireSRWLockShared(&BasePrivatenamespaceLock);
            if ( BasePrefixLastHint
              && RtlPrefixUnicodeString((PCUNICODE_STRING)(BasePrefixLastHint + 16), *(PCUNICODE_STRING *)(a1 + 16), 1u)
              && (j = (const UNICODE_STRING *)BasePrefixLastHint) != 0LL )
            {
LABEL_17:
              v7 = *(_QWORD *)(a1 + 16);
              *(_QWORD *)(a1 + 8) = *(_QWORD *)&j[2].Length;
              *(_QWORD *)(v7 + 8) += 2 * ((unsigned __int64)j[1].Length >> 1);
              **(_WORD **)(a1 + 16) -= j[1].Length;
              *(_WORD *)(*(_QWORD *)(a1 + 16) + 2LL) -= j[1].Length;
            }
            else
            {
              for ( j = (const UNICODE_STRING *)BasePrefixList;
                    j != (const UNICODE_STRING *)&BasePrefixList;
                    j = *(const UNICODE_STRING **)&j->Length )
              {
                if ( RtlPrefixUnicodeString(j + 1, *(PCUNICODE_STRING *)(a1 + 16), 1u) )
                {
                  BasePrefixLastHint = (__int64)j;
                  if ( !j )
                    break;
                  goto LABEL_17;
                }
              }
            }
            RtlReleaseSRWLockShared(&BasePrivatenamespaceLock);
            return;
          }
          ++v4;
        }
      }
    }
  }
}
