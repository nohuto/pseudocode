/*
 * XREFs of ??$_Pop_heap_unchecked@PEAVString@Internal@Windows@@U?$less@X@std@@@std@@YAXPEAVString@Internal@Windows@@0U?$less@X@0@@Z
 * Callers:
 *     ??$_Sort_unchecked@PEAVString@Internal@Windows@@U?$less@X@std@@@std@@YAXPEAVString@Internal@Windows@@0_JU?$less@X@0@@Z
 * Callees:
 *     ??$_Pop_heap_hole_by_index@PEAVString@Internal@Windows@@V123@U?$less@X@std@@@std@@YAXPEAVString@Internal@Windows@@_J1$$QEAV123@U?$less@X@0@@Z
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ?Release@String@Internal@Windows@@QEAAXXZ
 */

void __fastcall std::_Pop_heap_unchecked<Windows::Internal::String *,std::less<void>>(_QWORD *a1, __int64 a2, char a3)
{
  _QWORD *v5; // rdi
  HSTRING v6; // rax
  __int64 v7; // [rsp+20h] [rbp-18h]
  HSTRING v8; // [rsp+40h] [rbp+8h] BYREF

  if ( (__int64)((a2 - (_QWORD)a1) & 0xFFFFFFFFFFFFFFF8uLL) >= 16 )
  {
    v5 = (_QWORD *)(a2 - 8);
    v6 = *(HSTRING *)(a2 - 8);
    *v5 = 0LL;
    v8 = v6;
    Windows::Internal::String::Release((HSTRING *)(a2 - 8));
    *v5 = *a1;
    *a1 = 0LL;
    LOBYTE(v7) = a3;
    std::_Pop_heap_hole_by_index<Windows::Internal::String *,Windows::Internal::String,std::less<void>>(
      (__int64)a1,
      0LL,
      v5 - a1,
      &v8,
      v7);
    Windows::Internal::String::~String(&v8);
  }
}
