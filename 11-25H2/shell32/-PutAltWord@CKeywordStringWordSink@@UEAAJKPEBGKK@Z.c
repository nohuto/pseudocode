/*
 * XREFs of ?PutAltWord@CKeywordStringWordSink@@UEAAJKPEBGKK@Z @ 0x18032D180
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CKeywordStringWordSink::PutAltWord(
        CKeywordStringWordSink *this,
        __int64 a2,
        const unsigned __int16 *a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_BYTE *)this + 16) )
    return (*(__int64 (__fastcall **)(CKeywordStringWordSink *, __int64, const unsigned __int16 *))(*(_QWORD *)this
                                                                                                  + 24LL))(
             this,
             a2,
             a3);
  return result;
}
