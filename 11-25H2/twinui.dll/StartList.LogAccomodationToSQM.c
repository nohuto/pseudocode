/*
 * XREFs of ?LogAccomodationToSQM@StartList@@AEAAXPEAVAccommodation@@@Z
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z
 * Callees:
 *     <none>
 */

void __fastcall StartList::LogAccomodationToSQM(StartList *this, struct Accommodation *a2)
{
  const wchar_t *v3; // rbx
  wchar_t *v4; // rax
  const wchar_t *v5; // rcx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  const wchar_t *v7; // [rsp+28h] [rbp-10h]

  if ( (unsigned int)WinSqmIsOptedIn(this) )
  {
    v3 = (const wchar_t *)*((_QWORD *)a2 + 3);
    if ( v3 )
    {
      v4 = wcsrchr(v3, 0x5Cu);
      HIDWORD(v6) = 0;
      v5 = v4 + 1;
      if ( !v4 )
      {
        v5 = v3;
      }
      if ( v5 && *v5 )
      {
        v7 = v5;
      }
      else
      {
        v7 = L"(null)";
      }
      LODWORD(v6) = 2;
      WinSqmAddToStream(0LL, 4221LL, 1LL, (__int64)&v6, v6);
    }
  }
}
