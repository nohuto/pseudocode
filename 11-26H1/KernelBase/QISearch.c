/*
 * XREFs of QISearch @ 0x18008FDB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __stdcall QISearch(void *that, LPCQITAB pqit, const IID *const riid, void **ppv)
{
  const QITAB *v5; // r10
  unsigned int Data1; // r9d
  const IID *piid; // rax
  char *v8; // rbx

  v5 = pqit;
  if ( !ppv )
    return -2147467261;
  Data1 = riid->Data1;
  while ( 1 )
  {
    piid = pqit->piid;
    if ( !pqit->piid )
      break;
    if ( Data1 == piid->Data1
      && *(_DWORD *)&riid->Data2 == *(_DWORD *)&piid->Data2
      && *(_DWORD *)riid->Data4 == *(_DWORD *)piid->Data4
      && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&piid->Data4[4] )
    {
      goto LABEL_8;
    }
    ++pqit;
  }
  if ( !Data1 && !*(_DWORD *)&riid->Data2 && *(_DWORD *)riid->Data4 == 192 && *(_DWORD *)&riid->Data4[4] == 1174405120 )
  {
    pqit = v5;
LABEL_8:
    v8 = (char *)that + pqit->dwOffset;
    (*(void (__fastcall **)(char *))(*(_QWORD *)v8 + 8LL))(v8);
    *ppv = v8;
    return 0;
  }
  *ppv = 0LL;
  return -2147467262;
}
