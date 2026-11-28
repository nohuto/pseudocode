/*
 * XREFs of ?GetCommandString@CPinnedList@@UEAAJ_KIPEAIPEADI@Z @ 0x180187980
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?v_GetVerb@CTaskbandPin@@MEAAPEBGI@Z @ 0x180187AA0 (-v_GetVerb@CTaskbandPin@@MEAAPEBGI@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPinnedList::GetCommandString(
        CPinnedList *this,
        unsigned __int64 a2,
        int a3,
        unsigned int *a4,
        PSTR pszDst,
        unsigned int cchBuf)
{
  char *v6; // rbx
  char v7; // si
  CTaskbandPin *v8; // rcx
  const unsigned __int16 *(__fastcall *v9)(CTaskbandPin *__hidden, unsigned int); // rax
  const unsigned __int16 *Verb; // rax
  __int64 result; // rax
  _BYTE v12[528]; // [rsp+30h] [rbp-228h] BYREF

  v6 = 0LL;
  v7 = a3;
  if ( (a3 & 0xFFFFFFFB) == 0 )
  {
    if ( a2 < 2 )
    {
      v8 = (CPinnedList *)((char *)this - 8);
      v9 = *(const unsigned __int16 *(__fastcall **)(CTaskbandPin *__hidden, unsigned int))(*(_QWORD *)v8 + 152LL);
      if ( v9 == CTaskbandPin::v_GetVerb )
        Verb = CTaskbandPin::v_GetVerb(v8, a2);
      else
        Verb = (const unsigned __int16 *)((__int64 (__fastcall *)(CTaskbandPin *, unsigned __int64, const unsigned __int16 *(__fastcall *)(CTaskbandPin *__hidden, unsigned int), unsigned int *))v9)(
                                           v8,
                                           a2,
                                           CTaskbandPin::v_GetVerb,
                                           a4);
      v6 = (char *)Verb;
    }
LABEL_6:
    result = 2147500033LL;
    if ( !v6 )
      return result;
    goto LABEL_7;
  }
  if ( (a3 & 0xFFFFFFFB) != 1
    || a2 >= 2
    || (*(int (__fastcall **)(char *, unsigned __int64, _BYTE *, __int64))(*((_QWORD *)this - 1) + 136LL))(
         (char *)this - 8,
         a2,
         v12,
         260LL) < 0 )
  {
    goto LABEL_6;
  }
  v6 = v12;
LABEL_7:
  if ( (v7 & 4) != 0 )
    return StringCchCopyW(pszDst, cchBuf, v6);
  else
    return SHUnicodeToAnsi((PCWSTR)v6, pszDst, cchBuf) == 0 ? 0x80004005 : 0;
}
