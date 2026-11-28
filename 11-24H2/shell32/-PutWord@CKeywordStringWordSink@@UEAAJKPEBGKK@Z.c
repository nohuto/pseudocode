/*
 * XREFs of ?PutWord@CKeywordStringWordSink@@UEAAJKPEBGKK@Z @ 0x180325C20
 * Callers:
 *     <none>
 * Callees:
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x18003BDD8 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18011A764 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 */

__int64 __fastcall CKeywordStringWordSink::PutWord(
        CKeywordStringWordSink *this,
        unsigned int a2,
        const unsigned __int16 *a3)
{
  char *v3; // rbx
  __int64 result; // rax

  v3 = (char *)this + 24;
  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
             (_QWORD *)this + 3,
             (__int64)a3,
             a2);
  if ( (int)result >= 0 )
    return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
             (__int64)v3,
             (__int64)L" ");
  return result;
}
