/*
 * XREFs of ?EofException@InputBuffer@bond@@IEBAXI@Z
 * Callers:
 *     ??$Deserialize@UBuiltInProtocols@bond@@H@?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z
 *     ??$Read@G@InputBuffer@bond@@QEAAXAEAG@Z
 *     ??$Read@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?Read@InputBuffer@bond@@QEAAXAEAE@Z
 *     ?Skip@InputBuffer@bond@@QEAAXI@Z
 * Callees:
 *     ??$?6I@?$basic_string_stream@$0EAA@V?$allocator@D@std@@@detail@bond@@QEAAAEAV012@AEBI@Z
 *     ??0?$basic_string_stream@$0EAA@V?$allocator@D@std@@@detail@bond@@QEAA@XZ
 *     ??0Exception@bond@@IEAA@PEBD@Z
 *     ??6?$basic_string_stream@$0EAA@V?$allocator@D@std@@@detail@bond@@QEAAAEAV012@PEBD@Z
 *     _CxxThrowException_0
 */

// Hidden C++ exception states: #wind=1
void __fastcall __noreturn bond::InputBuffer::EofException(bond::InputBuffer *this, unsigned int a2)
{
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  const char **v9; // rax
  unsigned int v10; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v11[24]; // [rsp+28h] [rbp-60h] BYREF
  _QWORD pExceptionObject[9]; // [rsp+40h] [rbp-48h] BYREF

  v10 = a2;
  v3 = bond::detail::basic_string_stream<1024,std::allocator<char>>::basic_string_stream<1024,std::allocator<char>>((__int64)v11);
  v4 = bond::detail::basic_string_stream<1024,std::allocator<char>>::operator<<(v3, "Read or skip out of bounds: ");
  v5 = bond::detail::basic_string_stream<1024,std::allocator<char>>::operator<<<unsigned int>(v4, &v10);
  v6 = bond::detail::basic_string_stream<1024,std::allocator<char>>::operator<<(v5, " bytes requested, offset: ");
  v7 = bond::detail::basic_string_stream<1024,std::allocator<char>>::operator<<<unsigned int>(
         v6,
         (unsigned int *)this + 6);
  v8 = bond::detail::basic_string_stream<1024,std::allocator<char>>::operator<<(v7, ", length: ");
  v10 = *((_DWORD *)this + 4);
  v9 = (const char **)bond::detail::basic_string_stream<1024,std::allocator<char>>::operator<<<unsigned int>(v8, &v10);
  bond::Exception::Exception((bond::Exception *)pExceptionObject, *v9);
  pExceptionObject[0] = &bond::StreamException::`vftable';
  throw (bond::StreamException *)pExceptionObject;
}
